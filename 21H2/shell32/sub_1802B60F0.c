/*
 * XREFs of sub_1802B60F0 @ 0x1802B60F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802B60F0(__int64 a1, __int64 a2, CHAR *a3, int a4, __int64 a5, __int64 a6)
{
  unsigned int v8; // ebx
  WCHAR pwszSrc[264]; // [rsp+40h] [rbp-238h] BYREF

  v8 = (*(__int64 (__fastcall **)(__int64, __int64, WCHAR *, __int64, __int64, __int64))(*(_QWORD *)a1 + 40LL))(
         a1,
         a2,
         pwszSrc,
         260LL,
         a5,
         a6);
  if ( !v8 )
    SHUnicodeToAnsi(pwszSrc, a3, a4);
  return v8;
}
