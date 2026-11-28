/*
 * XREFs of sub_180100E6C @ 0x180100E6C
 * Callers:
 *     sub_180100720 @ 0x180100720 (sub_180100720.c)
 *     sub_180100920 @ 0x180100920 (sub_180100920.c)
 * Callees:
 *     sub_180100EC0 @ 0x180100EC0 (sub_180100EC0.c)
 */

char __fastcall sub_180100E6C(DirectUI::Element *a1)
{
  WPARAM v2; // rax
  HWND v3; // rcx

  LOBYTE(v2) = DirectUI::Element::IsDestroyed(a1);
  if ( !(_BYTE)v2 )
  {
    v2 = sub_180100EC0(a1);
    v3 = (HWND)*((_QWORD *)a1 + 26);
    if ( v3 )
      LOBYTE(v2) = SendMessageW(v3, 0x30u, v2, 1LL);
  }
  return v2;
}
