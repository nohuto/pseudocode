/*
 * XREFs of sub_180555110 @ 0x180555110
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180555198 @ 0x180555198 (sub_180555198.c)
 */

__int64 __fastcall sub_180555110(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 result; // rax
  _DWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  result = 1LL;
  if ( *(_QWORD *)v3 )
  {
    v7[0] = sub_180555198(*(_QWORD *)(a1 + 8), 0LL, 0LL, a3);
    v7[1] = *(_DWORD *)(v3 + 8);
    result = sub_180555198(v3, v7, a2, a3);
    if ( (int)result >= 0 )
      return 0LL;
  }
  return result;
}
