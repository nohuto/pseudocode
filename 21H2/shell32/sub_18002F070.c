/*
 * XREFs of sub_18002F070 @ 0x18002F070
 * Callers:
 *     sub_18002EE58 @ 0x18002EE58 (sub_18002EE58.c)
 * Callees:
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18002F070(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v7; // rcx
  __int64 v8; // rcx

  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &off_1805C0F48;
  v7 = (_QWORD *)(a1 + 48);
  *v7 = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  sub_1800593E8(v7, a2);
  sub_1800593E8(a1 + 56, a3);
  v8 = *(_QWORD *)(a1 + 64);
  if ( v8 != a4 )
  {
    if ( a4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
      v8 = *(_QWORD *)(a1 + 64);
    }
    *(_QWORD *)(a1 + 64) = a4;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return a1;
}
