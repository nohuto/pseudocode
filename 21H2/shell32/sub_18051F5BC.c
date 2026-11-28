/*
 * XREFs of sub_18051F5BC @ 0x18051F5BC
 * Callers:
 *     sub_180521468 @ 0x180521468 (sub_180521468.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18051F62C @ 0x18051F62C (sub_18051F62C.c)
 */

__int64 __fastcall sub_18051F5BC(__int64 a1)
{
  int v1; // ebx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = STORAGE_SHCreateShellItemArrayFromShellItem(a1, &stru_18061F048, &v3);
  if ( v1 >= 0 )
  {
    v1 = sub_18051F62C(v3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v1;
}
