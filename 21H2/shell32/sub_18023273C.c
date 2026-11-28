/*
 * XREFs of sub_18023273C @ 0x18023273C
 * Callers:
 *     sub_1804A1FD8 @ 0x1804A1FD8 (sub_1804A1FD8.c)
 *     sub_1804C58D4 @ 0x1804C58D4 (sub_1804C58D4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

LPVOID __fastcall sub_18023273C(UINT uID)
{
  LPVOID ppv; // [rsp+30h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-228h] BYREF

  ppv = 0LL;
  if ( CoCreateInstance(&stru_18061FC68, 0LL, 1u, &stru_180634A58, &ppv) >= 0
    && LoadStringW(hInstance, uID, Buffer, 260) )
  {
    (*(void (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv + 40LL))(ppv, Buffer);
  }
  return ppv;
}
