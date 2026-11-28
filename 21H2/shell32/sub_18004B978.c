/*
 * XREFs of sub_18004B978 @ 0x18004B978
 * Callers:
 *     sub_18004B7C0 @ 0x18004B7C0 (sub_18004B7C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18004B978(__int64 a1, const WCHAR *a2, int a3, LPVOID *a4, unsigned int *puLen)
{
  const void *v6; // rcx
  unsigned int v7; // ebx

  v6 = *(const void **)(a1 + 40);
  v7 = -2147467259;
  if ( v6 )
  {
    if ( a3 )
      v6 = *(const void **)(a1 + 48);
    if ( VerQueryValueW(v6, a2, a4, puLen) )
      return 0;
  }
  return v7;
}
