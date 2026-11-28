/*
 * XREFs of sub_18033F5CC @ 0x18033F5CC
 * Callers:
 *     sub_180340344 @ 0x180340344 (sub_180340344.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18033F2F0 @ 0x18033F2F0 (sub_18033F2F0.c)
 *     sub_18033FD44 @ 0x18033FD44 (sub_18033FD44.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18033F5CC(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  void *v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rbx
  int v11; // edi

  *a5 = 0LL;
  v8 = sub_180114470(0x268uLL);
  v9 = (__int64)v8;
  if ( v8 )
  {
    memset(v8, 0, 0x268uLL);
    v10 = sub_18033F2F0(v9);
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = sub_18033FD44(v10, a1, a2, a3);
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(__int64, IID *, _QWORD *))v10)(v10, &stru_18061F7A8, a5);
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return (unsigned int)v11;
}
