/*
 * XREFs of sub_18045DF24 @ 0x18045DF24
 * Callers:
 *     sub_18046CCCC @ 0x18046CCCC (sub_18046CCCC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

bool __fastcall sub_18045DF24(__int64 *a1)
{
  __int64 v1; // rcx
  char v2; // bl
  int KeyInfo; // eax
  bool v4; // sf
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v1 = *a1;
  v2 = 0;
  v7 = 0LL;
  KeyInfo = EfsClientGetKeyInfo(v1, 2LL, &v7);
  v4 = KeyInfo < 0;
  if ( KeyInfo > 0 )
    v4 = 1;
  if ( !v4 )
  {
    v5 = **(_DWORD **)(v7 + 8);
    EfsClientFreeKeyInfo(v7);
    return v5 == 5;
  }
  return v2;
}
