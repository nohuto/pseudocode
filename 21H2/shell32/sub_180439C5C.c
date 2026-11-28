/*
 * XREFs of sub_180439C5C @ 0x180439C5C
 * Callers:
 *     sub_1800FFFD0 @ 0x1800FFFD0 (sub_1800FFFD0.c)
 * Callees:
 *     sub_1800D36A0 @ 0x1800D36A0 (sub_1800D36A0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180439E10 @ 0x180439E10 (sub_180439E10.c)
 */

__int64 __fastcall sub_180439C5C(__int64 a1, HWND *a2)
{
  unsigned int v3; // ebx
  HWND v4; // rcx
  __int64 KeyFocusedElement; // rax
  SHORT KeyState; // ax
  int v8; // ecx
  DirectUI::Element *v9; // rcx
  _BYTE v11[8]; // [rsp+20h] [rbp-48h] BYREF
  DirectUI::Element *v12; // [rsp+28h] [rbp-40h] BYREF
  _QWORD v13[4]; // [rsp+30h] [rbp-38h] BYREF
  int v14; // [rsp+50h] [rbp-18h]
  char v15; // [rsp+54h] [rbp-14h]

  v3 = 0;
  v4 = *(HWND *)(a1 + 200);
  if ( v4 == *a2 || IsChild(v4, *a2) )
  {
    *(_DWORD *)(a1 + 256) = 0;
    KeyFocusedElement = sub_180439E10(a1, a1, *a2);
    if ( !KeyFocusedElement )
      KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
    v12 = (DirectUI::Element *)KeyFocusedElement;
    if ( !KeyFocusedElement )
      sub_1800D36A0(a1, (void (__fastcall *)(__int64, __int64))sub_18043A110, (__int64)&v12);
    v13[1] = *(_QWORD *)DirectUI::Element::KeyboardNavigate(v11);
    KeyState = GetKeyState(16);
    v8 = 9;
    v15 = 1;
    v13[0] = 0LL;
    if ( KeyState >= 0 )
      v8 = 11;
    v14 = v8;
    v9 = v12;
    if ( !v12 )
      v9 = (DirectUI::Element *)a1;
    DirectUI::Element::FireEvent(v9, (struct DirectUI::Event *)v13, 1, 0);
  }
  LOBYTE(v3) = *(_DWORD *)(a1 + 256) == 0;
  return v3;
}
