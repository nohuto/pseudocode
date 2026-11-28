/*
 * XREFs of sub_18014E510 @ 0x18014E510
 * Callers:
 *     <none>
 * Callees:
 *     sub_18013527C @ 0x18013527C (sub_18013527C.c)
 *     sub_180212BEC @ 0x180212BEC (sub_180212BEC.c)
 */

__int64 __fastcall sub_18014E510(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  sub_18013527C(*(_QWORD *)(a2 + 72), 126, (int)"shell\\shell32\\unicpp\\wallpaper2.cpp", a4);
  *(_DWORD *)(a2 + 32) = sub_180212BEC();
  return 0LL;
}
