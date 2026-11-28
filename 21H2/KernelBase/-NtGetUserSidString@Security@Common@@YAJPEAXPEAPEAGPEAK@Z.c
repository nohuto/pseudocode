/*
 * XREFs of ?NtGetUserSidString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z @ 0x180009E20
 * Callers:
 *     ?NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z @ 0x18000C8D8 (-NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z.c)
 * Callees:
 *     ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z @ 0x18000A7B8 (-NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z.c)
 *     ?NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z @ 0x18000C8D8 (-NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 */

__int64 __fastcall Common::Security::NtGetUserSidString(
        Common::Security *this,
        void *a2,
        unsigned __int16 **a3,
        unsigned int *a4)
{
  __int64 result; // rax
  unsigned int *v7; // r9
  int v8[4]; // [rsp+20h] [rbp-78h] BYREF
  unsigned int Sid[20]; // [rsp+30h] [rbp-68h] BYREF

  v8[0] = 68;
  result = Common::Security::NtGetUserSid(0LL, v8, Sid, a4);
  if ( (int)result >= 0 )
    return Common::Security::NtSidToString(Sid, a2, a3, v7);
  return result;
}
