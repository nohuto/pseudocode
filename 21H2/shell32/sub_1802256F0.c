/*
 * XREFs of sub_1802256F0 @ 0x1802256F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180226DE4 @ 0x180226DE4 (sub_180226DE4.c)
 */

__int64 __fastcall sub_1802256F0(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // r8
  _BYTE v6[16]; // [rsp+30h] [rbp-28h] BYREF

  v1 = (__int64 *)(a1 + 48);
  if ( *(_QWORD *)(a1 + 48) )
  {
    if ( !*(_DWORD *)(a1 + 124)
      && ((unsigned int)sub_180226DE4(a1 - 8) || *(_DWORD *)(a1 + 160) || *(_DWORD *)(a1 + 156)) )
    {
      if ( (qword_180705B40 & 1) != 0 )
        sub_180085790(v3, &stru_180649F50, v4, 1u, (PEVENT_DATA_DESCRIPTOR)v6);
      (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)*v1 + 32LL))(
        *v1,
        *(unsigned int *)(a1 + 36),
        a1 + 104,
        *(unsigned int *)(a1 + 160));
    }
    else
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v1 + 40LL))(*v1, *(unsigned int *)(a1 + 36));
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v1 + 56LL))(*v1, *(unsigned int *)(a1 + 36));
    sub_180034C40(v1);
  }
  return 0LL;
}
