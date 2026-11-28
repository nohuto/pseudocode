/*
 * XREFs of sub_1802A30E8 @ 0x1802A30E8
 * Callers:
 *     sub_180039080 @ 0x180039080 (sub_180039080.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802A30E8(__int64 a1)
{
  HRESULT v1; // ebx
  _QWORD *v2; // rdi
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  v2 = (_QWORD *)(a1 + 568);
  if ( !*(_QWORD *)(a1 + 568) )
  {
    v1 = SHCoCreateInstance_0(0LL, &stru_180618D10, 0LL, &stru_180618D20, &ppv);
    if ( v1 >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 5LL);
      if ( v1 >= 0 )
      {
        v1 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv)(ppv, &stru_180620928, v2);
        if ( v1 >= 0 )
          (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v2 + 48LL))(*v2, 1LL, 60000LL);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v1;
}
