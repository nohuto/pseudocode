/*
 * XREFs of ?_CreateDataObject@@YGJPAPAUIDataObject@@@Z @ 0x69A2D27F
 * Callers:
 *     ?_MusicDlgProc@CBurnAudioCDExtension@@AAEHPAUHWND__@@IIJ@Z @ 0x69A31C6B (-_MusicDlgProc@CBurnAudioCDExtension@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_PruneExts@CCDBurn@@AAEXXZ @ 0x69A32644 (-_PruneExts@CCDBurn@@AAEXXZ.c)
 * Callees:
 *     _SHGetUIObjectOf@16 @ 0x6997503E (_SHGetUIObjectOf@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall _CreateDataObject(_DWORD *this)
{
  HRESULT v2; // esi
  LPITEMIDLIST ppidl; // [esp+8h] [ebp-8h] BYREF

  v2 = SHGetKnownFolderIDList(&FOLDERID_CDBurning, 0, 0, &ppidl);
  if ( v2 >= 0 )
  {
    v2 = SHGetUIObjectOf(ppidl, (int)&_GUID_0000010e_0000_0000_c000_000000000046, this);
    CoTaskMemFree(ppidl);
  }
  return v2;
}
