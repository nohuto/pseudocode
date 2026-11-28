/*
 * XREFs of sub_18014A950 @ 0x18014A950
 * Callers:
 *     sub_18014AD24 @ 0x18014AD24 (sub_18014AD24.c)
 *     sub_18014B380 @ 0x18014B380 (sub_18014B380.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18014F8B4 @ 0x18014F8B4 (sub_18014F8B4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_18014A950(void (__fastcall ****a1)(_QWORD, __int64 *, __int64 *), _QWORD *a2)
{
  void (__fastcall ***v2)(_QWORD, __int64 *, __int64 *); // rcx
  void (__fastcall **v5)(_QWORD, __int64 *, __int64 *); // rax
  void (__fastcall ***v6)(_QWORD, __int64 *, __int64 *); // rcx
  __int64 v7; // rbx
  __int64 v8; // rax
  void (__fastcall **v9)(_QWORD, __int64 *, __int64 *); // rax
  bool v10; // di
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h] BYREF
  __int64 v13; // [rsp+30h] [rbp-18h] BYREF

  v2 = *a1;
  if ( v2 == (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))*a2 )
    return 1;
  if ( !v2 || !*a2 )
    return 0;
  v5 = *v2;
  v13 = 0LL;
  (*v5)(v2, &qword_18064ED58, &v13);
  v6 = (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))*a2;
  v7 = v13;
  v11 = v13;
  if ( v6 )
  {
    v9 = *v6;
    v12 = 0LL;
    (*v9)(v6, &qword_18064ED58, &v12);
    v8 = v12;
  }
  else
  {
    v8 = 0LL;
  }
  v12 = v8;
  v10 = v7 == v8;
  if ( v8 )
    sub_18014F8B4(&v12);
  if ( v7 )
    sub_18014F8B4(&v11);
  return v10;
}
