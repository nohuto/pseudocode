/*
 * XREFs of sub_1804915D8 @ 0x1804915D8
 * Callers:
 *     ??$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z @ 0x1804918F4 (--$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z.c)
 * Callees:
 *     sub_180492278 @ 0x180492278 (sub_180492278.c)
 */

__int64 __fastcall sub_1804915D8(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  unsigned int v4; // eax
  bool v7; // cf
  int v9; // edx

  v4 = *(_DWORD *)(a1 + 420);
  *a4 = 0LL;
  v7 = v4 < a3;
  LOBYTE(a3) = 1;
  if ( v7 )
  {
    v9 = sub_180492278(a1, a2, a3, *(_QWORD *)(a1 + 344), 1);
    if ( v9 >= 0 )
    {
      *a4 = *(_QWORD *)(a1 + 344);
      *(_QWORD *)(a1 + 344) = a2;
      *(_DWORD *)(a1 + 428) = 1;
    }
  }
  else
  {
    v9 = sub_180492278(a1, a2, a3, *(_QWORD *)(a1 + 360), 1);
    if ( v9 >= 0 )
    {
      *a4 = *(_QWORD *)(a1 + 360);
      *(_QWORD *)(a1 + 360) = a2;
      *(_DWORD *)(a1 + 428) = 2;
    }
  }
  return (unsigned int)v9;
}
