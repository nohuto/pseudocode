/*
 * XREFs of sub_1800E9EFC @ 0x1800E9EFC
 * Callers:
 *     sub_1800E979C @ 0x1800E979C (sub_1800E979C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800E9EFC(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  __int64 result; // rax
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  result = (**a2)(a2, &stru_18061CBB8, &v4);
  if ( (int)result >= 0 )
  {
    if ( *(_QWORD *)(a1 + 632) )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 184LL))(v4, 0LL);
    if ( *(_DWORD *)(a1 + 648) )
      (*(void (__fastcall **)(__int64, __int64 *, __int64))(*(_QWORD *)v4 + 136LL))(v4, &qword_180677CD8, 1LL);
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return result;
}
