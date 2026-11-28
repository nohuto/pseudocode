/*
 * XREFs of SHCreateLocalServerRunDll @ 0x1800209F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180037B74 @ 0x180037B74 (sub_180037B74.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall SHCreateLocalServerRunDll(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _BYTE v4[16]; // [rsp+20h] [rbp-28h] BYREF

  result = GUIDFromStringA(a3, v4);
  if ( (_DWORD)result )
    return sub_180037B74(v4, 1LL);
  return result;
}
