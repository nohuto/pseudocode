/*
 * XREFs of sub_1804B9820 @ 0x1804B9820
 * Callers:
 *     sub_1804B9EC0 @ 0x1804B9EC0 (sub_1804B9EC0.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

__int64 __fastcall sub_1804B9820(__int64 a1, _WORD *a2, unsigned int a3)
{
  __int64 result; // rax
  __int64 v5; // r8
  _WORD *v6; // r8

  result = 2147500037LL;
  *a2 = 0;
  v5 = *(_QWORD *)(a1 + 576);
  if ( !*(_DWORD *)(v5 + 180) )
  {
    v6 = *(_WORD **)(v5 + 160);
    if ( *v6 )
      return sub_180092E30(a2, a3, (__int64)v6);
  }
  return result;
}
