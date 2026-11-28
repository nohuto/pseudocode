/*
 * XREFs of sub_18051A270 @ 0x18051A270
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18051A270(_DWORD *a1, int a2, __int64 a3, __int64 a4, int a5, int a6, __int64 a7)
{
  unsigned int v7; // ebx

  v7 = 0;
  if ( a7 )
  {
    *(_OWORD *)a7 = 0LL;
    *(_QWORD *)(a7 + 16) = 0LL;
  }
  if ( a2 == 210 )
  {
    if ( !a1[7] )
    {
      a1[6] = 1;
      a1[9] = 1;
      (*(void (__fastcall **)(_DWORD *))(*((_QWORD *)a1 - 2) + 48LL))(a1 - 4);
    }
    if ( a7 )
    {
      *(_WORD *)a7 = 11;
      *(_WORD *)(a7 + 8) = -1;
    }
  }
  else
  {
    return (unsigned int)-2147352573;
  }
  return v7;
}
