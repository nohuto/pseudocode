/*
 * XREFs of sub_180491B48 @ 0x180491B48
 * Callers:
 *     ??$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z @ 0x1804918F4 (--$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z.c)
 * Callees:
 *     sub_18048C50C @ 0x18048C50C (sub_18048C50C.c)
 *     sub_180492278 @ 0x180492278 (sub_180492278.c)
 */

__int64 __fastcall sub_180491B48(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  if ( *(_DWORD *)(a1 + 428) == 1 )
  {
    result = sub_180492278(a1, a2, 0, *(_QWORD *)(a1 + 344), 1);
    if ( (int)result < 0 )
      return result;
    *a3 = *(_QWORD *)(a1 + 344);
    *(_QWORD *)(a1 + 344) = a2;
  }
  else
  {
    result = sub_180492278(a1, a2, 0, *(_QWORD *)(a1 + 360), 1);
    if ( (int)result < 0 )
      return result;
    *a3 = *(_QWORD *)(a1 + 360);
    *(_QWORD *)(a1 + 360) = a2;
  }
  *(_DWORD *)(a1 + 428) = 0;
  return sub_18048C50C(a2, -1, 0, 0);
}
