/*
 * XREFs of sub_18023E45C @ 0x18023E45C
 * Callers:
 *     sub_18023CB50 @ 0x18023CB50 (sub_18023CB50.c)
 *     sub_1803ED1F0 @ 0x1803ED1F0 (sub_1803ED1F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18023EB50 @ 0x18023EB50 (sub_18023EB50.c)
 */

LPWSTR __fastcall sub_18023E45C(const WCHAR *a1, char *a2)
{
  LPWSTR ExtensionW; // rax
  __int64 v4; // rdx
  LPWSTR v5; // rbx
  char *v6; // r8
  char v8; // [rsp+20h] [rbp-28h] BYREF

  ExtensionW = PathFindExtensionW(a1);
  v5 = ExtensionW;
  if ( !ExtensionW || *ExtensionW != 46 || ExtensionW[1] != 123 )
    return 0LL;
  v6 = &v8;
  if ( a2 )
    v6 = a2;
  if ( (int)sub_18023EB50(ExtensionW + 1, v4, v6) >= 0 )
    return v5;
  else
    return 0LL;
}
