/*
 * XREFs of sub_18005A880 @ 0x18005A880
 * Callers:
 *     sub_180125E60 @ 0x180125E60 (sub_180125E60.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_18005A880(void *a1, void *a2)
{
  signed int LastError; // eax
  unsigned int v3; // ebx
  __int64 result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( GetFileInformationByHandleEx(a1, FileRemoteProtocolInfo, a2, 0x74u) )
    return 0LL;
  LastError = GetLastError();
  v3 = LastError;
  if ( LastError > 0 )
    v3 = (unsigned __int16)LastError | 0x80070000;
  result = 2147942487LL;
  if ( v3 != -2147024809 )
  {
    if ( (v3 & 0x80000000) != 0 )
    {
      sub_1800D1940(retaddr, 929LL, "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/filesystem.h", v3);
      return v3;
    }
    return 0LL;
  }
  return result;
}
