/*
 * XREFs of sub_180484C40 @ 0x180484C40
 * Callers:
 *     sub_180484AEC @ 0x180484AEC (sub_180484AEC.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 */

__int64 __fastcall sub_180484C40(unsigned int **a1, IUnknown *a2)
{
  int i; // ebx
  unsigned int *v5; // rcx
  __int64 result; // rax
  __int64 v7; // rax
  __int64 v8; // rbp

  for ( i = 0; ; ++i )
  {
    v5 = *a1;
    result = *a1 ? *v5 : 0LL;
    if ( i >= (int)result )
      break;
    v7 = sub_180040E20((__int64)v5, i);
    v8 = v7;
    if ( v7 )
    {
      IUnknown_SetSite(*(IUnknown **)(v7 + 144), a2);
      IUnknown_SetSite(*(IUnknown **)(v8 + 176), a2);
    }
  }
  a1[2] = (unsigned int *)a2;
  return result;
}
