/*
 * XREFs of sub_1803DD7E0 @ 0x1803DD7E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803DD7E0(__int64 a1, __int64 a2, CHAR *a3, int a4, __int64 a5, __int64 a6)
{
  int v8; // ebx
  WCHAR pwszSrc[264]; // [rsp+40h] [rbp-238h] BYREF

  v8 = (*(__int64 (__fastcall **)(__int64, __int64, WCHAR *, __int64, __int64, __int64))(*(_QWORD *)(a1 - 8) + 24LL))(
         a1 - 8,
         a2,
         pwszSrc,
         260LL,
         a5,
         a6);
  if ( v8 >= 0 )
    SHUnicodeToAnsi(pwszSrc, a3, a4);
  return (unsigned int)v8;
}
