/*
 * XREFs of sub_1804BD120 @ 0x1804BD120
 * Callers:
 *     sub_1804BB9A0 @ 0x1804BB9A0 (sub_1804BB9A0.c)
 *     sub_1804BBE70 @ 0x1804BBE70 (sub_1804BBE70.c)
 * Callees:
 *     SHELL32_850 @ 0x180080310 (SHELL32_850.c)
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     sub_1800C70F0 @ 0x1800C70F0 (sub_1800C70F0.c)
 *     sub_1804BBF0C @ 0x1804BBF0C (sub_1804BBF0C.c)
 */

__int64 __fastcall sub_1804BD120(__int64 a1, WCHAR *a2)
{
  int v4; // ebx

  v4 = sub_1800C70F0(a1);
  if ( v4 >= 0 )
  {
    if ( SHRestricted(REST_BITBUCKNUKEONDELETE) )
      return (unsigned int)-2144927690;
    sub_1804BBF0C(a1);
    if ( *(_DWORD *)(a1 + 80) || !*(_QWORD *)(a1 + 88) )
      return (unsigned int)-2144927690;
    if ( !a2 )
      return 0;
    if ( (SHELL32_850(*(WCHAR **)(a1 + 48), a2) & 0xA) != 0 || (SHELL32_850(a2, *(LPCWCH *)(a1 + 48)) & 0xA) != 0 )
      return (unsigned int)-2144927690;
  }
  return (unsigned int)v4;
}
