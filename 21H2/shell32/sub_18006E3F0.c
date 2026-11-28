/*
 * XREFs of sub_18006E3F0 @ 0x18006E3F0
 * Callers:
 *     sub_18006E1E0 @ 0x18006E1E0 (sub_18006E1E0.c)
 * Callees:
 *     sub_18006E48C @ 0x18006E48C (sub_18006E48C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006E3F0(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  if ( (int)sub_18006E48C(*(_QWORD *)(a1 + 8), a2, &v5) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v3 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  CoTaskMemFree(*(LPVOID *)a1);
  return 1LL;
}
