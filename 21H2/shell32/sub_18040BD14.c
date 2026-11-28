/*
 * XREFs of sub_18040BD14 @ 0x18040BD14
 * Callers:
 *     sub_180410C20 @ 0x180410C20 (sub_180410C20.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18040BD14(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), _QWORD *a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = -2147467259;
  if ( a1 )
  {
    v5 = (**a1)(a1, &stru_180629FF0, &v7);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v7 + 32LL))(v7, *a2, 24LL, a3);
      if ( v5 < 0 )
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v7 + 32LL))(v7, *a2, 4LL, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v5;
}
