/*
 * XREFs of sub_18006A130 @ 0x18006A130
 * Callers:
 *     sub_18000E1A4 @ 0x18000E1A4 (sub_18000E1A4.c)
 *     sub_180086C9C @ 0x180086C9C (sub_180086C9C.c)
 * Callees:
 *     sub_18003D200 @ 0x18003D200 (sub_18003D200.c)
 *     sub_18005AA0C @ 0x18005AA0C (sub_18005AA0C.c)
 *     sub_1800871F8 @ 0x1800871F8 (sub_1800871F8.c)
 *     sub_1800A0960 @ 0x1800A0960 (sub_1800A0960.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18045CCD0 @ 0x18045CCD0 (sub_18045CCD0.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_18006A130(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v6; // [rsp+28h] [rbp-30h]
  __int128 v7; // [rsp+30h] [rbp-28h]
  char v8; // [rsp+40h] [rbp-18h]

  v4 = 0LL;
  if ( !*(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 1;
    if ( lpCriticalSection )
      sub_1800A0960(a1, a2, a1, 0LL);
    v5 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0;
    if ( (int)sub_18045CCD0(a2, &v5) >= 0 && v6 )
    {
      do
        sub_18005AA0C((_QWORD *)a1, *(const WCHAR **)(v5 + 8 * v4++));
      while ( v4 < v6 );
    }
    sub_1800871F8(&v5);
    sub_18003D200((__int64)&v5);
  }
}
