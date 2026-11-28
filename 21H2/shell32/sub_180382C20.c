/*
 * XREFs of sub_180382C20 @ 0x180382C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180382C20(__int64 a1, unsigned int a2, unsigned int *a3)
{
  _DWORD *v3; // r9
  __int64 result; // rax

  v3 = *(_DWORD **)(a1 + 80);
  LODWORD(result) = 0;
  if ( a2 == -1 )
  {
    if ( v3 )
      LODWORD(result) = *v3;
    return (unsigned __int16)result;
  }
  else
  {
    if ( v3 )
      LODWORD(result) = *v3;
    if ( a2 >= (unsigned int)result )
    {
      return 2147942659LL;
    }
    else
    {
      *a3 = a2;
      return 0LL;
    }
  }
}
