/*
 * XREFs of sub_1801405F2 @ 0x1801405F2
 * Callers:
 *     <none>
 * Callees:
 *     sub_18013527C @ 0x18013527C (sub_18013527C.c)
 *     sub_180212BEC @ 0x180212BEC (sub_180212BEC.c)
 */

__int64 __fastcall sub_1801405F2(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  sub_18013527C(*(_QWORD *)(a2 + 152), 66, (int)"shell\\shell32\\unicpp\\DesktopSpotlightToastHelper.h", a4);
  *(_DWORD *)(a2 + 72) = sub_180212BEC();
  return 0LL;
}
