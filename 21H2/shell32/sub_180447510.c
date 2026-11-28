/*
 * XREFs of sub_180447510 @ 0x180447510
 * Callers:
 *     sub_180447288 @ 0x180447288 (sub_180447288.c)
 * Callees:
 *     sub_180447250 @ 0x180447250 (sub_180447250.c)
 *     sub_180447EF4 @ 0x180447EF4 (sub_180447EF4.c)
 */

__int64 __fastcall sub_180447510(__int64 a1)
{
  __int64 v2; // rcx
  HHOOK v3; // rcx
  HICON v4; // rax

  sub_180447EF4(a1 + 256);
  v2 = *(_QWORD *)(a1 + 720);
  if ( v2 )
    sub_180447250(v2);
  v3 = *(HHOOK *)(a1 + 712);
  if ( v3 )
  {
    UnhookWindowsHookEx(v3);
    *(_QWORD *)(a1 + 712) = 0LL;
    TlsSetValue(dword_180700770, 0LL);
  }
  v4 = (HICON)SendMessageW(*(HWND *)(a1 + 648), 0x7Fu, 0LL, 0LL);
  if ( v4 )
    DestroyIcon(v4);
  return 0LL;
}
