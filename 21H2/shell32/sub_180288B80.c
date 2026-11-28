/*
 * XREFs of sub_180288B80 @ 0x180288B80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180285230 @ 0x180285230 (sub_180285230.c)
 */

__int64 __fastcall sub_180288B80(__int64 a1, int a2, _DWORD *a3)
{
  __int64 result; // rax
  int v6; // ecx
  int v7; // ecx

  *a3 = 0;
  result = sub_180285230(a1, a2);
  if ( (int)result >= 0 )
  {
    v6 = *(_DWORD *)(a1 + 68);
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 == 1 )
          *a3 = 31491;
      }
      else
      {
        *a3 = 31493;
      }
    }
  }
  return result;
}
