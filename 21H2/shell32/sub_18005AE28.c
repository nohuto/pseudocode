/*
 * XREFs of sub_18005AE28 @ 0x18005AE28
 * Callers:
 *     SHELL32_200 @ 0x1800381D0 (SHELL32_200.c)
 *     sub_18003A35C @ 0x18003A35C (sub_18003A35C.c)
 *     sub_1800841DC @ 0x1800841DC (sub_1800841DC.c)
 *     sub_180087814 @ 0x180087814 (sub_180087814.c)
 *     sub_1801FDD04 @ 0x1801FDD04 (sub_1801FDD04.c)
 *     sub_180237408 @ 0x180237408 (sub_180237408.c)
 *     sub_180276AC0 @ 0x180276AC0 (sub_180276AC0.c)
 *     sub_180276B5C @ 0x180276B5C (sub_180276B5C.c)
 *     DllInstall @ 0x18027B8C0 (DllInstall.c)
 *     sub_1802BB250 @ 0x1802BB250 (sub_1802BB250.c)
 *     sub_1802C2B60 @ 0x1802C2B60 (sub_1802C2B60.c)
 *     sub_18033D34C @ 0x18033D34C (sub_18033D34C.c)
 *     sub_18034AF44 @ 0x18034AF44 (sub_18034AF44.c)
 *     sub_1803DEF6C @ 0x1803DEF6C (sub_1803DEF6C.c)
 *     sub_1803E8C60 @ 0x1803E8C60 (sub_1803E8C60.c)
 *     sub_1803E8ECC @ 0x1803E8ECC (sub_1803E8ECC.c)
 *     sub_1803E98C0 @ 0x1803E98C0 (sub_1803E98C0.c)
 *     sub_180439A74 @ 0x180439A74 (sub_180439A74.c)
 *     sub_1804D9708 @ 0x1804D9708 (sub_1804D9708.c)
 *     sub_1805668EC @ 0x1805668EC (sub_1805668EC.c)
 * Callees:
 *     sub_18005AE94 @ 0x18005AE94 (sub_18005AE94.c)
 */

__int64 sub_18005AE28()
{
  int v0; // eax
  unsigned int v1; // ebx
  int v3; // edi
  LANGID UserDefaultUILanguage; // ax

  v0 = dword_180700AE0;
  v1 = 0;
  if ( dword_180700AE0 == -1 )
  {
    v3 = 0;
    UserDefaultUILanguage = GetUserDefaultUILanguage();
    word_180701B64 = UserDefaultUILanguage;
    if ( UserDefaultUILanguage )
      v3 = sub_18005AE94(UserDefaultUILanguage);
    _InterlockedExchange(&dword_180700AE0, v3 != 0);
    v0 = dword_180700AE0;
  }
  LOBYTE(v1) = v0 == 1;
  return v1;
}
