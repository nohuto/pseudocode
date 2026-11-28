/*
 * XREFs of sub_1803EB1A0 @ 0x1803EB1A0
 * Callers:
 *     sub_1803ED1F0 @ 0x1803ED1F0 (sub_1803ED1F0.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 *     SHGetSetFolderCustomSettings @ 0x1801D6D30 (SHGetSetFolderCustomSettings.c)
 */

_BOOL8 __fastcall sub_1803EB1A0(PCWSTR pszPath)
{
  $EC893833BD5056AD53916225206BDC9F pfcs; // [rsp+20h] [rbp-78h] BYREF

  memset(&pfcs, 0, sizeof(pfcs));
  pfcs.dwSize = 104;
  pfcs.pclsid = (CLSID *)&CLSID_FolderShortcut;
  pfcs.dwFlags = 2;
  pfcs.dwMask = 72;
  return SHGetSetFolderCustomSettings(&pfcs, pszPath, 2u) >= 0;
}
