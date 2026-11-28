/*
 * XREFs of sub_1803C000C @ 0x1803C000C
 * Callers:
 *     sub_1803754DC @ 0x1803754DC (sub_1803754DC.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801ECAA8 @ 0x1801ECAA8 (sub_1801ECAA8.c)
 *     sub_1803BFF40 @ 0x1803BFF40 (sub_1803BFF40.c)
 *     sub_1803C0160 @ 0x1803C0160 (sub_1803C0160.c)
 *     sub_1803C0880 @ 0x1803C0880 (sub_1803C0880.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803C000C(const WCHAR *a1, __int64 a2)
{
  LPWSTR ExtensionW; // rax
  HRESULT v5; // ebx
  void *v7; // [rsp+20h] [rbp-18h] BYREF

  LODWORD(v7) = 0;
  ExtensionW = PathFindExtensionW(a1);
  v5 = sub_1803C0880(ExtensionW, &v7);
  if ( v5 >= 0 )
  {
    if ( (unsigned __int8)sub_1803C0160((unsigned int)v7) )
    {
      v7 = 0LL;
      sub_18001757C((__int64 *)&v7);
      v5 = sub_1801ECAA8(a2, &stru_180637128, &stru_180635DA8, &v7);
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(void *, const WCHAR *))(*(_QWORD *)v7 + 40LL))(v7, a1);
      sub_18001757C((__int64 *)&v7);
    }
    else
    {
      return (unsigned int)sub_1803BFF40((__int64)a1, (unsigned int)v7);
    }
  }
  return (unsigned int)v5;
}
