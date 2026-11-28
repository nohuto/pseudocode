/*
 * XREFs of sub_1804E4EB4 @ 0x1804E4EB4
 * Callers:
 *     sub_1804E4D14 @ 0x1804E4D14 (sub_1804E4D14.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804E49BC @ 0x1804E49BC (sub_1804E49BC.c)
 */

__int64 __fastcall sub_1804E4EB4(__int64 a1)
{
  int v1; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  if ( *(_DWORD *)(a1 + 1116) )
  {
    v1 = sub_1804E49BC(*(_DWORD *)(a1 + 1100));
    if ( v1 >= 0 && CoCreateInstance(&stru_180625B40, 0LL, 4u, &stru_180634440, &ppv) >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 80LL))(ppv, *(unsigned int *)(a1 + 1100));
      if ( v1 >= 0 )
        *(_DWORD *)(a1 + 1116) = 0;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v1;
}
