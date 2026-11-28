/*
 * XREFs of sub_1803282B8 @ 0x1803282B8
 * Callers:
 *     sub_180329BB0 @ 0x180329BB0 (sub_180329BB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_1803282B8(DirectUI::NativeHWNDHost *a1, int *a2)
{
  DirectUI::Element *v3; // rcx
  int v5; // ebp
  int v6; // esi
  int nHeight; // edi
  int v8; // ebx
  HWND HWND; // rax
  HWND v10; // rax
  DirectUI::Element *v11; // rcx
  unsigned int v12; // [rsp+30h] [rbp-28h] BYREF

  v12 = 0;
  v3 = (DirectUI::Element *)*((_QWORD *)a1 + 29);
  if ( v3 )
    DirectUI::Element::StartDefer(v3, &v12);
  v5 = a2[1];
  v6 = *a2;
  nHeight = a2[3] - v5;
  v8 = a2[2] - *a2;
  HWND = DirectUI::NativeHWNDHost::GetHWND(a1);
  MoveWindow(HWND, v6, v5, v8, nHeight, 1);
  v10 = DirectUI::NativeHWNDHost::GetHWND(a1);
  InvalidateRect(v10, 0LL, 1);
  v11 = (DirectUI::Element *)*((_QWORD *)a1 + 29);
  if ( v11 )
    DirectUI::Element::EndDefer(v11, v12);
}
