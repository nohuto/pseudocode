/*
 * XREFs of sub_180363778 @ 0x180363778
 * Callers:
 *     sub_1803669C0 @ 0x1803669C0 (sub_1803669C0.c)
 *     sub_1803B31C4 @ 0x1803B31C4 (sub_1803B31C4.c)
 *     sub_1803B5064 @ 0x1803B5064 (sub_1803B5064.c)
 *     sub_180586F64 @ 0x180586F64 (sub_180586F64.c)
 * Callees:
 *     sub_1803665E8 @ 0x1803665E8 (sub_1803665E8.c)
 */

__int64 __fastcall sub_180363778(_QWORD *a1)
{
  unsigned int v2; // ebx
  HLOCAL *v3; // rdi
  HLOCAL *v4; // rsi
  __int64 v5; // rbp
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = sub_1803665E8(1LL, &pv, &v7);
  if ( v2 )
  {
    if ( v2 == 1 )
      return (unsigned int)-2147023728;
  }
  else
  {
    v3 = (HLOCAL *)pv;
    *a1 = *(_QWORD *)pv;
    if ( v7 > 1 )
    {
      v4 = v3 + 1;
      v5 = v7 - 1;
      do
      {
        LocalFree(*v4++);
        --v5;
      }
      while ( v5 );
    }
    CoTaskMemFree(v3);
  }
  return v2;
}
