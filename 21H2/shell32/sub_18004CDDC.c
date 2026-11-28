/*
 * XREFs of sub_18004CDDC @ 0x18004CDDC
 * Callers:
 *     sub_18000E55C @ 0x18000E55C (sub_18000E55C.c)
 *     sub_180086FEC @ 0x180086FEC (sub_180086FEC.c)
 *     sub_1800A0610 @ 0x1800A0610 (sub_1800A0610.c)
 *     sub_18045CCD0 @ 0x18045CCD0 (sub_18045CCD0.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1801DF678 @ 0x1801DF678 (sub_1801DF678.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18004CDDC(void **a1)
{
  void *v2; // rcx
  void *v3; // rbx
  void *v4; // rcx
  unsigned int v5; // edi
  DWORD TokenInformationLength; // [rsp+30h] [rbp-28h] BYREF
  void *v8; // [rsp+38h] [rbp-20h]
  void *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *a1;
  *a1 = 0LL;
  if ( v2 )
    sub_18011498C(v2);
  TokenInformationLength = 0;
  if ( GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenUser, 0LL, 0, &TokenInformationLength)
    || GetLastError() != 122 )
  {
    return sub_1801DF678(retaddr, 169LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\token_helpers.h");
  }
  v3 = (void *)sub_180114470(TokenInformationLength, &unk_180704D38);
  v8 = v3;
  if ( v3 )
  {
    if ( !GetTokenInformation(
            (HANDLE)0xFFFFFFFFFFFFFFFALL,
            TokenUser,
            v3,
            TokenInformationLength,
            &TokenInformationLength) )
    {
      v5 = sub_1801DF678(retaddr, 173LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\token_helpers.h");
      goto LABEL_11;
    }
    v4 = *a1;
    *a1 = v3;
    if ( v4 )
      sub_18011498C(v4);
    v5 = 0;
  }
  else
  {
    v5 = -2147024882;
    sub_1800D1940(retaddr, 172LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\token_helpers.h", 2147942414LL);
  }
  v3 = 0LL;
LABEL_11:
  if ( v3 )
    sub_18011498C(v3);
  return v5;
}
