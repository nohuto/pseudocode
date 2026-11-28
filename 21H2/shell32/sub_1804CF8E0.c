/*
 * XREFs of sub_1804CF8E0 @ 0x1804CF8E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804CF8E0(__int64 a1, _QWORD *a2, const IID *a3, void **a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rax

  v4 = -2147467263;
  v5 = 0x413ADEE710D3A76CLL - *a2;
  if ( *a2 == 0x413ADEE710D3A76CLL )
    v5 = 0xD1C71EB36CE55496uLL - a2[1];
  if ( v5 )
    *a4 = 0LL;
  else
    return (unsigned int)QISearch((void *)(a1 - 16), &stru_1805D2E30, a3, a4);
  return v4;
}
