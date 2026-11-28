/*
 * XREFs of sub_1803ECB70 @ 0x1803ECB70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803EDDBC @ 0x1803EDDBC (sub_1803EDDBC.c)
 */

__int64 __fastcall sub_1803ECB70(__int64 a1, __int64 a2)
{
  HRESULT v4; // ebx
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  sub_1803EDDBC(a1 - 56);
  v4 = SHCoCreateInstance_0(0LL, &stru_180625B80, 0LL, &stru_180623778, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 40LL))(ppv, a2);
    if ( v4 >= 0 )
      (**(void (__fastcall ***)(void *, const IID *, __int64))ppv)(ppv, &stru_180620D80, a1 + 120);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
