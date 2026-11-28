/*
 * XREFs of sub_18020DD60 @ 0x18020DD60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18020DD60(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 (__fastcall ***v5)(_QWORD, void *, __int64 *); // rcx
  int v6; // edi
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  *a3 = -1;
  v5 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 952);
  if ( v5 )
  {
    v8 = 0LL;
    v6 = (**v5)(v5, &unk_180631E08, &v8);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v8 + 24LL))(v8, a2, a3);
    sub_1800056F0(&v8);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v6;
}
