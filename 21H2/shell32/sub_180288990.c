/*
 * XREFs of sub_180288990 @ 0x180288990
 * Callers:
 *     <none>
 * Callees:
 *     sub_180285230 @ 0x180285230 (sub_180285230.c)
 */

__int64 __fastcall sub_180288990(__int64 a1, int a2, _DWORD *a3, _DWORD *a4)
{
  __int64 result; // rax
  int v7; // ecx
  int v8; // ecx

  *a3 = 0;
  *a4 = 0;
  result = sub_180285230(a1, a2);
  if ( (int)result >= 0 )
  {
    v7 = *(_DWORD *)(a1 + 68);
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 == 1 )
          *a3 = 16780;
      }
      else
      {
        *a3 = 16781;
      }
    }
  }
  return result;
}
