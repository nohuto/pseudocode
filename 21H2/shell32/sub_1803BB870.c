/*
 * XREFs of sub_1803BB870 @ 0x1803BB870
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803BB870(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // r8
  LPVOID ppv[2]; // [rsp+30h] [rbp-28h] BYREF

  v3 = a1;
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064BC00, a3, 1u, (PEVENT_DATA_DESCRIPTOR)ppv);
  if ( CoInitializeEx(0LL, 4u) >= 0 )
  {
    if ( CoCreateInstance(&stru_180625D80, 0LL, 1u, &stru_180661410, ppv) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv[0] + 32LL))(ppv[0], v3);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
    }
    CoUninitialize();
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v4, &stru_18064B290, v5, 1u, (PEVENT_DATA_DESCRIPTOR)ppv);
  return 0LL;
}
