/*
 * XREFs of RssQueryPortIndex @ 0x1C0235D28
 * Callers:
 *     RssControlAddInterface @ 0x1C0234390 (RssControlAddInterface.c)
 *     RssFindOrCreateAdapter @ 0x1C0235080 (RssFindOrCreateAdapter.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 */

__int64 __fastcall RssQueryPortIndex(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 result; // rax
  _DWORD v7[4]; // [rsp+40h] [rbp-108h] BYREF
  _DWORD v8[52]; // [rsp+50h] [rbp-F8h] BYREF

  if ( a2 )
  {
    v7[0] = 208;
    memset(v8, 0, sizeof(v8));
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _DWORD *, _DWORD *))(RssControl + 8))(
               a1,
               a2,
               7LL,
               4194369793LL,
               v8,
               v7);
    *a3 = v8[44];
  }
  else
  {
    *a3 = 0;
    v7[0] = 4;
    return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _DWORD *, _DWORD *))(RssControl + 8))(
             a1,
             0LL,
             14LL,
             1LL,
             a3,
             v7);
  }
  return result;
}
