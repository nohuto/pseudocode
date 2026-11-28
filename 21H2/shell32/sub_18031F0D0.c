/*
 * XREFs of sub_18031F0D0 @ 0x18031F0D0
 * Callers:
 *     sub_18004B060 @ 0x18004B060 (sub_18004B060.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18031E628 @ 0x18031E628 (sub_18031E628.c)
 */

__int64 __fastcall sub_18031F0D0(__int64 *a1, __int64 a2)
{
  int v4; // edi
  signed int i; // ebx
  _DWORD *v6; // rax
  signed int v7; // r8d
  __int64 v8; // rax
  __int64 v9; // r14
  unsigned int v10; // r15d
  unsigned int v11; // ecx

  v4 = -2147023741;
  for ( i = 0; ; ++i )
  {
    v6 = (_DWORD *)a1[16];
    v7 = v6 ? *v6 : 0;
    if ( i >= v7 )
      break;
    sub_18031E628(a1, i);
    v8 = sub_180040E20(a1[16], i);
    v9 = *(_QWORD *)(v8 + 176);
    if ( v9 )
    {
      if ( *(_QWORD *)(a2 + 16) >= 0x10000uLL )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v9 + 32LL))(*(_QWORD *)(v8 + 176), a2);
        if ( v4 >= 0 )
          return (unsigned int)v4;
      }
      else
      {
        v10 = *(_DWORD *)(a2 + 16);
        v11 = *(_DWORD *)(sub_180040E20(a1[16], i) + 168);
        if ( v10 >= v11 && v10 < v11 + 16 )
        {
          *(_QWORD *)(a2 + 16) = (unsigned __int16)(v10 - v11);
          return (unsigned int)(*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 32LL))(v9, a2);
        }
      }
    }
  }
  return (unsigned int)v4;
}
