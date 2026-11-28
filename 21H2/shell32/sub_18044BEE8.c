/*
 * XREFs of sub_18044BEE8 @ 0x18044BEE8
 * Callers:
 *     sub_18044BBE0 @ 0x18044BBE0 (sub_18044BBE0.c)
 * Callees:
 *     sub_1800879A4 @ 0x1800879A4 (sub_1800879A4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18044BEE8(__int64 a1)
{
  int v1; // ebx
  _QWORD *v2; // rdi
  __int64 (__fastcall ***v4)(_QWORD, const IID *, __int64 *); // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  v2 = (_QWORD *)(a1 + 48);
  if ( !*(_QWORD *)(a1 + 48) )
  {
    v1 = -2147467259;
    if ( !*(_DWORD *)(a1 + 56) )
    {
      *(_DWORD *)(a1 + 56) = 1;
      v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const IID *, __int64 (__fastcall ****)(_QWORD, const IID *, __int64 *)))(**(_QWORD **)(a1 + 24) + 64LL))(
             *(_QWORD *)(a1 + 24),
             0LL,
             &stru_1806222C0,
             &v4);
      if ( v1 >= 0 )
      {
        v1 = sub_1800879A4(v4, (__int64)&IID_IShellFolderViewCB, (__int64)&stru_180634200, v2);
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v4)[2])(v4);
      }
    }
  }
  return (unsigned int)v1;
}
