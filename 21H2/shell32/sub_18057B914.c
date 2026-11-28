/*
 * XREFs of sub_18057B914 @ 0x18057B914
 * Callers:
 *     sub_18057B854 @ 0x18057B854 (sub_18057B854.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18057B914(const GUID *a1, __int64 a2, char *a3)
{
  unsigned int v5; // ebx
  OLECHAR sz[40]; // [rsp+30h] [rbp-78h] BYREF

  *(_WORD *)a3 = 0;
  v5 = -2147467259;
  if ( StringFromGUID2(a1, sz, 39) )
  {
    if ( a2 )
      return (unsigned int)sub_180093F10(
                             a3,
                             260LL,
                             (const char *)L"%s\\%s\\%s",
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\SharingPreferences",
                             sz,
                             a2);
    else
      return (unsigned int)sub_180093F10(
                             a3,
                             260LL,
                             (const char *)L"%s\\%s",
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\SharingPreferences",
                             sz);
  }
  return v5;
}
