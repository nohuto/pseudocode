/*
 * XREFs of sub_180548CD4 @ 0x180548CD4
 * Callers:
 *     sub_180548234 @ 0x180548234 (sub_180548234.c)
 * Callees:
 *     sub_1800C6D7C @ 0x1800C6D7C (sub_1800C6D7C.c)
 *     _o_bsearch @ 0x1801154A8 (_o_bsearch.c)
 */

__int64 __fastcall sub_180548CD4(__int64 a1, _WORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // r8
  __int64 v5; // rbx
  DWORD v6; // ecx

  if ( a2 && (v3 = (__int64 *)o_bsearch()) != 0LL )
  {
    v4 = *v3;
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)(v4 + 2 * v5) );
    if ( (int)sub_1800C6D7C(a2, 85LL, v4, v5 + 1) >= 0 )
      return (unsigned int)(v5 + 1);
    v6 = 122;
  }
  else
  {
    v6 = 87;
  }
  SetLastError(v6);
  return 0LL;
}
