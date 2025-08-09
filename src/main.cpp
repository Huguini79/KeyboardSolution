#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<windows.h>

#include "scancodes/scancodes.h"

void presionarTecla(WORD vk) {
	INPUT input = {};
	input.type = INPUT_KEYBOARD;
	input.ki.wVk = vk;
	input.ki.dwFlags = 0;
	SendInput(1, &input, sizeof(INPUT));
	
	input.ki.dwFlags = KEYEVENTF_KEYUP;
	SendInput(1, &input, sizeof(INPUT));
	
}

void presionarUnicode(wchar_t caracter) {
	INPUT input = {};
	input.type = INPUT_KEYBOARD;
	input.ki.wScan = caracter;
	input.ki.dwFlags = KEYEVENTF_UNICODE;
	SendInput(1, &input, sizeof(INPUT));
	
	input.ki.dwFlags = KEYEVENTF_UNICODE | KEYEVENTF_KEYUP;
	SendInput(1, &input, sizeof(INPUT));
	
}

int main() {
	system("start notepad");
	Sleep(2000);
	presionarTecla(tecla_c);
	Sleep(300);
	presionarTecla(tecla_o);
	Sleep(300);
	presionarTecla(tecla_p);
	Sleep(300);
	presionarTecla(tecla_i);
	Sleep(300);
	presionarTecla(tecla_a);
	Sleep(300);
	presionarTecla(tecla_espacio);
	Sleep(300);
	presionarTecla(tecla_l);
	Sleep(300);
	presionarTecla(tecla_a);
	Sleep(300);
	presionarTecla(tecla_espacio);
	Sleep(300);
	presionarTecla(tecla_t);
	Sleep(300);
	presionarTecla(tecla_e);
	Sleep(300);
	presionarTecla(tecla_c);
	Sleep(300);
	presionarTecla(tecla_l);
	Sleep(300);
	presionarTecla(tecla_a);
	Sleep(300);
	presionarTecla(tecla_espacio);
	Sleep(300);
	presionarTecla(tecla_q);
	Sleep(300);
	presionarTecla(tecla_u);
	Sleep(300);
	presionarTecla(tecla_e);
	Sleep(300);
	presionarTecla(tecla_espacio);
	Sleep(300);
	presionarTecla(tecla_n);
	Sleep(300);
	presionarTecla(tecla_e);
	Sleep(300);
	presionarTecla(tecla_c);
	Sleep(300);
	presionarTecla(tecla_e);
	Sleep(300);
	presionarTecla(tecla_s);
	Sleep(300);
	presionarTecla(tecla_i);
	Sleep(300);
	presionarTecla(tecla_t);
	Sleep(300);
	presionarTecla(tecla_e);
	Sleep(300);
	presionarTecla(tecla_s);
	Sleep(300);
	presionarTecla(tecla_espacio);
	Sleep(300);
	presionarTecla(tecla_espacio);
	Sleep(300);
	presionarTecla(tecla_espacio);
	Sleep(300);
	presionarTecla(tecla_espacio);
	Sleep(300);
	presionarTecla(tecla_espacio);
	Sleep(300);
	presionarTecla(tecla_espacio);
	Sleep(300);
	presionarTecla(tecla_a);
	Sleep(300);
	presionarTecla(tecla_b);
	Sleep(300);
	presionarTecla(tecla_c);
	Sleep(300);
	presionarTecla(tecla_d);
	Sleep(300);
	presionarTecla(tecla_e);
	Sleep(300);
	presionarTecla(tecla_f);
	Sleep(300);
	presionarTecla(tecla_g);
	Sleep(300);
	presionarTecla(tecla_h);
	Sleep(300);
	presionarTecla(tecla_i);
	Sleep(300);
	presionarTecla(tecla_j);
	Sleep(300);
	presionarTecla(tecla_k);
	Sleep(300);
	presionarTecla(tecla_l);
	Sleep(300);
	presionarTecla(tecla_m);
	Sleep(300);
	presionarTecla(tecla_n);
	Sleep(300);
	presionarUnicode(L'\u00F1');
	Sleep(300);
	presionarUnicode(L'\u00D1');
	Sleep(300);
	presionarTecla(tecla_o);
	Sleep(300);
	presionarTecla(tecla_p);
	Sleep(300);
	presionarTecla(tecla_q);
	Sleep(300);
	presionarTecla(tecla_r);
	Sleep(300);
	presionarTecla(tecla_s);
	Sleep(300);
	presionarTecla(tecla_t);
	Sleep(300);
	presionarTecla(tecla_u);
	Sleep(300);
	presionarTecla(tecla_v);
	Sleep(300);
	presionarTecla(tecla_w);
	Sleep(300);
	presionarTecla(tecla_x);
	Sleep(300);
	presionarTecla(tecla_y);
	Sleep(300);
	presionarTecla(tecla_z);
	return 0;
}