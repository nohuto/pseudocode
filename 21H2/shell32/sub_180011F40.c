/*
 * XREFs of sub_180011F40 @ 0x180011F40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180011FC0 @ 0x180011FC0 (sub_180011FC0.c)
 *     sub_180012070 @ 0x180012070 (sub_180012070.c)
 *     sub_180020160 @ 0x180020160 (sub_180020160.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_180011F40(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x1A0uLL);
  if ( v6 )
    v7 = sub_180012070(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = sub_180011FC0(v7, a2, a3);
    sub_180020160(v7);
  }
  return v5;
}
