/*
 * XREFs of sub_180035AEC @ 0x180035AEC
 * Callers:
 *     sub_180035A68 @ 0x180035A68 (sub_180035A68.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180035AEC(__int64 a1, int a2)
{
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-38h] BYREF
  __int128 v4; // [rsp+28h] [rbp-30h]
  __int64 v5; // [rsp+38h] [rbp-20h]

  if ( *(_QWORD *)(a1 + 256) )
  {
    v4 = 0LL;
    LODWORD(v4) = a2;
    v3 = 1;
    v5 = 1LL;
    DWORD2(v4) = 1;
    return ((__int64 (__fastcall *)(_QWORD, __int64, __int64, int *))WinSqmAddToStream)(0LL, 3482LL, 2LL, &v3);
  }
  return result;
}
