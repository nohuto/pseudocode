/*
 * XREFs of sub_18020F1EC @ 0x18020F1EC
 * Callers:
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180208BFC @ 0x180208BFC (sub_180208BFC.c)
 *     sub_180220B24 @ 0x180220B24 (sub_180220B24.c)
 */

char sub_18020F1EC()
{
  char v0; // bl
  HANDLE v1; // rax
  HANDLE v2; // rcx
  HANDLE v3; // rdi
  BOOL pvParam; // [rsp+20h] [rbp-20h] BYREF
  __int64 (__fastcall **v6)(); // [rsp+28h] [rbp-18h] BYREF
  HANDLE v7; // [rsp+30h] [rbp-10h]
  void *retaddr; // [rsp+48h] [rbp+8h]

  v0 = 0;
  pvParam = 0;
  if ( !SystemParametersInfoW(0x46u, 0, &pvParam, 0) )
    sub_180220B24(retaddr, 76LL, "Shell\\inc\\AccessibilityHelpers.h");
  if ( pvParam )
    return 1;
  v7 = 0LL;
  v6 = off_1805AE3F8;
  v1 = OpenMutexW(0x100000u, 0, L"NarratorRunning");
  v2 = v7;
  v3 = v1;
  if ( v1 != v7 )
  {
    sub_180208BFC((__int64)&v6);
    v2 = v3;
    v7 = v3;
  }
  v6 = off_1805AE3F8;
  pvParam = v2 != 0LL;
  sub_180208BFC((__int64)&v6);
  if ( pvParam )
    return 1;
  return v0;
}
