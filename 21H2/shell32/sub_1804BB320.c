/*
 * XREFs of sub_1804BB320 @ 0x1804BB320
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

__int64 __fastcall sub_1804BB320(__int64 a1, _WORD *a2, unsigned int a3)
{
  __int64 result; // rax

  if ( !*(_DWORD *)(a1 + 56) )
    return 2147500037LL;
  result = 2147942487LL;
  if ( a2 )
    return sub_180092E30(a2, a3, *(_QWORD *)(a1 + 40));
  return result;
}
