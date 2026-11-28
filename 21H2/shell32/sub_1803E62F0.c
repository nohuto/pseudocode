/*
 * XREFs of sub_1803E62F0 @ 0x1803E62F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     SHELL32_898 @ 0x180250CA0 (SHELL32_898.c)
 *     sub_1803E603C @ 0x1803E603C (sub_1803E603C.c)
 *     sub_1803E62C0 @ 0x1803E62C0 (sub_1803E62C0.c)
 */

__int64 __fastcall sub_1803E62F0(__int64 a1, __int64 a2)
{
  WCHAR pszStr1[64]; // [rsp+40h] [rbp-98h] BYREF

  if ( (int)sub_1803E603C(*(__int64 **)(a1 + 80), a2, pszStr1, 0x40u) < 0 || StrCmpICW(pszStr1, L"link") )
    return sub_1803E62C0(a1);
  else
    return SHELL32_898(*(_QWORD *)(a2 + 8), 0LL, 0LL, *(_QWORD *)(a1 + 136), 7u, 0LL, 0);
}
