/*
 * XREFs of sub_180235ED4 @ 0x180235ED4
 * Callers:
 *     sub_180236340 @ 0x180236340 (sub_180236340.c)
 * Callees:
 *     sub_180237884 @ 0x180237884 (sub_180237884.c)
 */

__int64 __fastcall sub_180235ED4(const CHAR *a1, unsigned __int64 a2, const CHAR **a3, unsigned __int64 *a4)
{
  unsigned __int64 v6; // rax
  __int64 result; // rax
  unsigned __int64 v8; // rbx
  const CHAR *v9; // rbp
  int v10; // r8d
  const CHAR *v11; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v6 = -1LL;
  do
    ++v6;
  while ( a1[v6] );
  if ( v6 >= a2 )
    return 2147942522LL;
  v8 = a2 - v6;
  v9 = &a1[v6];
  v11 = &a1[v6];
  v12 = a2 - v6;
  if ( !v6 || *CharPrevA(a1, &a1[v6]) == 92 )
  {
    result = 1LL;
  }
  else
  {
    result = sub_180237884((_DWORD)v9, v8, v10, (unsigned int)&v11, (__int64)&v12);
    v9 = v11;
    v8 = v12;
  }
  if ( (int)result >= 0 )
  {
    if ( a3 )
      *a3 = v9;
    if ( a4 )
      *a4 = v8;
  }
  return result;
}
