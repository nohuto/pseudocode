/*
 * XREFs of sub_18033227C @ 0x18033227C
 * Callers:
 *     sub_180327B50 @ 0x180327B50 (sub_180327B50.c)
 *     sub_180327C00 @ 0x180327C00 (sub_180327C00.c)
 * Callees:
 *     sub_18032F72C @ 0x18032F72C (sub_18032F72C.c)
 *     sub_180333E58 @ 0x180333E58 (sub_180333E58.c)
 */

void __fastcall sub_18033227C(DirectUI::NativeHWNDHost *a1)
{
  if ( (unsigned __int8)sub_180333E58() )
  {
    sub_18032F72C((__int64)a1);
    DirectUI::NativeHWNDHost::ShowWindow(a1, 0);
  }
}
