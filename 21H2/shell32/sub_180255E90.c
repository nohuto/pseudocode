/*
 * XREFs of sub_180255E90 @ 0x180255E90
 * Callers:
 *     sub_180003E30 @ 0x180003E30 (sub_180003E30.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180255E90(int *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v4; // ebx
  unsigned __int64 v8; // rbp
  unsigned int v9; // esi
  __int64 v10; // rax

  v4 = 0;
  *a4 = 0LL;
  v8 = *(_QWORD *)(a2 + 16);
  v9 = -2147467259;
  if ( *a1 > 0 )
  {
    while ( 1 )
    {
      v10 = sub_180040E20((__int64)a1, v4);
      if ( *(_QWORD *)(a2 + 16) < 0x10000uLL && v8 >= *(unsigned int *)(v10 + 8) && v8 < *(unsigned int *)(v10 + 12) )
        break;
      if ( ++v4 >= *a1 )
        return v9;
    }
    return (***(unsigned int (__fastcall ****)(_QWORD, void *, _QWORD *))v10)(*(_QWORD *)v10, &unk_18066CD20, a4);
  }
  return v9;
}
