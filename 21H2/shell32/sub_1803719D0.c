/*
 * XREFs of sub_1803719D0 @ 0x1803719D0
 * Callers:
 *     sub_180371070 @ 0x180371070 (sub_180371070.c)
 *     sub_180371210 @ 0x180371210 (sub_180371210.c)
 *     sub_180371280 @ 0x180371280 (sub_180371280.c)
 *     sub_1803712E0 @ 0x1803712E0 (sub_1803712E0.c)
 *     sub_180371330 @ 0x180371330 (sub_180371330.c)
 *     sub_1803713A0 @ 0x1803713A0 (sub_1803713A0.c)
 *     sub_1803715B0 @ 0x1803715B0 (sub_1803715B0.c)
 * Callees:
 *     sub_180371A24 @ 0x180371A24 (sub_180371A24.c)
 */

__int64 __fastcall sub_1803719D0(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 48) )
    return 0LL;
  result = sub_180371A24(a1);
  if ( (int)result >= 0 )
    return SHWeakQueryInterface(a1 + 8, *(_QWORD *)(a1 + 32), &stru_18061F098, a1 + 48);
  return result;
}
