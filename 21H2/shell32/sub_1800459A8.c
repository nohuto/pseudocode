/*
 * XREFs of sub_1800459A8 @ 0x1800459A8
 * Callers:
 *     sub_18004586C @ 0x18004586C (sub_18004586C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800459A8(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v7; // rcx

  v5 = *(_QWORD *)(a1 + 200);
  if ( v5 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v5 = *(_QWORD *)(a1 + 200);
    }
    *(_QWORD *)(a1 + 200) = a2;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v7 = *(_QWORD *)(a1 + 208);
  if ( v7 != a3 )
  {
    if ( a3 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
      v7 = *(_QWORD *)(a1 + 208);
    }
    *(_QWORD *)(a1 + 208) = a3;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return 0LL;
}
