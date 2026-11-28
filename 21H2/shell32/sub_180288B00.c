/*
 * XREFs of sub_180288B00 @ 0x180288B00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180285230 @ 0x180285230 (sub_180285230.c)
 */

__int64 __fastcall sub_180288B00(__int64 a1, int a2, int *a3, int *a4, int *a5, int *a6)
{
  int v9; // ebx
  int v10; // r10d
  int v11; // ecx
  int v12; // ecx
  __int64 result; // rax

  v9 = 0;
  v10 = sub_180285230(a1, a2);
  if ( v10 >= 0 )
  {
    v11 = *(_DWORD *)(a1 + 68);
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        if ( v12 == 1 )
          v9 = 31490;
      }
      else
      {
        v9 = 31492;
      }
    }
  }
  *a6 = v9;
  *a5 = v9;
  result = (unsigned int)v10;
  *a4 = v9;
  *a3 = v9;
  return result;
}
