/*
 * XREFs of sub_18029C440 @ 0x18029C440
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18029C440(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0;
  *a3 = 0;
  if ( (***(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 96))(*(_QWORD *)(a1 + 96), &stru_1806222A0, &v7) >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v7 + 24LL))(v7, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
