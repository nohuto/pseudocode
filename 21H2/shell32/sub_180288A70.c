/*
 * XREFs of sub_180288A70 @ 0x180288A70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180288234 @ 0x180288234 (sub_180288234.c)
 */

__int64 __fastcall sub_180288A70(__int64 a1, IUnknown *a2, __int64 a3, int a4, _DWORD *a5)
{
  int v6; // eax
  __int64 result; // rax

  *a5 = 2;
  v6 = *(_DWORD *)(a1 + 56);
  if ( v6 == -1 )
  {
    if ( a4 )
    {
      result = sub_180288234(a2, a5);
      if ( (int)result >= 0 )
        *(_DWORD *)(a1 + 56) = *a5;
    }
    else
    {
      return 2147483658LL;
    }
  }
  else
  {
    *a5 = v6;
    return 0LL;
  }
  return result;
}
