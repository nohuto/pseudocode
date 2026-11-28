/*
 * XREFs of sub_180081810 @ 0x180081810
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800810B0 @ 0x1800810B0 (sub_1800810B0.c)
 *     sub_180081910 @ 0x180081910 (sub_180081910.c)
 *     sub_180081984 @ 0x180081984 (sub_180081984.c)
 *     sub_180081B74 @ 0x180081B74 (sub_180081B74.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180081810(__int64 a1, __int64 a2, int a3)
{
  int v5; // r14d
  int (__fastcall ***v7)(_QWORD, void *, __int64 *); // rdi
  int (__fastcall *v8)(_QWORD, void *, __int64 *); // rbx
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  if ( !a3 )
  {
    if ( !(unsigned __int8)sub_180081910()
      || !sub_1800810B0(a1 - 336, a2)
      || (v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 80) + 88LL))(
                 *(_QWORD *)(a1 + 80),
                 a2,
                 2LL,
                 2LL),
          v5 >= 0) )
    {
      if ( (unsigned __int8)sub_180081B74(a2) )
      {
        v9 = 0LL;
        v7 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 80);
        v8 = **v7;
        sub_18001757C(&v9);
        if ( v8(v7, &unk_18061E748, &v9) >= 0 )
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v9 + 56LL))(v9, a2, *(unsigned int *)(a1 + 244));
        sub_18001757C(&v9);
      }
    }
    sub_180081984(a1 - 336, a2);
  }
  return (unsigned int)v5;
}
