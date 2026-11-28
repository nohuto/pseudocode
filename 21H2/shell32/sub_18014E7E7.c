/*
 * XREFs of sub_18014E7E7 @ 0x18014E7E7
 * Callers:
 *     <none>
 * Callees:
 *     sub_18013527C @ 0x18013527C (sub_18013527C.c)
 *     sub_180212BEC @ 0x180212BEC (sub_180212BEC.c)
 */

__int64 __fastcall sub_18014E7E7(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  sub_18013527C(*(_QWORD *)(a2 + 88), 109, (int)"shell\\shell32\\unicpp\\wallpaper2.cpp", a4);
  *(_DWORD *)(a2 + 56) = sub_180212BEC();
  return 0LL;
}
