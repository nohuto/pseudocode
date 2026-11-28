/*
 * XREFs of sub_180144B38 @ 0x180144B38
 * Callers:
 *     sub_180144CC4 @ 0x180144CC4 (sub_180144CC4.c)
 * Callees:
 *     sub_180113720 @ 0x180113720 (sub_180113720.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18014317C @ 0x18014317C (sub_18014317C.c)
 *     sub_180144D08 @ 0x180144D08 (sub_180144D08.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180144B38(__int64 a1, _BYTE *a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  std::_Ref_count_base *v7; // [rsp+38h] [rbp-20h]

  (*(void (__fastcall **)(_BYTE *, __int64 *))(*(_QWORD *)a2 + 16LL))(a2, &v6);
  if ( *(_DWORD *)(a1 + 8) != 4 || a2[32] )
  {
    sub_180144D08(v6, a2);
  }
  else
  {
    v5 = a1 + 16;
    if ( *(_QWORD *)(a1 + 16) )
    {
      LOBYTE(v4) = 1;
      LOBYTE(v5) = 1;
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 8LL))(v6, v5, v4);
    }
    else
    {
      LOBYTE(v5) = 1;
      sub_18014317C(v6, v5);
    }
    (**(void (__fastcall ***)(_BYTE *, __int64))a2)(a2, 1LL);
  }
  if ( v7 )
    sub_180113720(v7);
}
