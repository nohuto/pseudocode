/*
 * XREFs of ?_GetVolumeLabel@CCDBurn@@CGXPBGHPAGI@Z @ 0x69A30B49
 * Callers:
 *     ?_CreateDefaultPropBag@CCDBurn@@AAEJABU_GUID@@PAPAX@Z @ 0x69A2D2D6 (-_CreateDefaultPropBag@CCDBurn@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?_WaitForMediaDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A34962 (-_WaitForMediaDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_OnDialogCreated@CPrepareDiscDialog@@AAEXPAUHWND__@@@Z @ 0x69C5B08C (-_OnDialogCreated@CPrepareDiscDialog@@AAEXPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetCachedMediaInfo@CCDBurn@@CGJPBG0PAXK@Z @ 0x69A2F742 (-_GetCachedMediaInfo@CCDBurn@@CGJPBG0PAXK@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z @ 0x69A300AD (-_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z.c)
 */

void __userpurge CCDBurn::_GetVolumeLabel(
        int a1@<edx>,
        _WORD *a2@<ecx>,
        WCHAR *lpVolumeNameBuffer,
        int a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  void *v8; // [esp+0h] [ebp-40h]
  void *v9; // [esp+0h] [ebp-40h]
  unsigned int v10; // [esp+4h] [ebp-3Ch]
  unsigned int v11; // [esp+4h] [ebp-3Ch]
  unsigned __int16 v12[2]; // [esp+Ch] [ebp-34h] BYREF
  WCHAR Buffer[18]; // [esp+10h] [ebp-30h] BYREF
  WCHAR pszRoot; // [esp+34h] [ebp-Ch] BYREF
  int v15; // [esp+38h] [ebp-8h] BYREF

  *lpVolumeNameBuffer = 0;
  if ( (CCDBurn::_GetCachedMediaInfo(L"Disc Label", lpVolumeNameBuffer, (const unsigned __int16 *)0x22, v8, v10) & 0x80000000) != 0 )
  {
    if ( (CCDBurn::_GetCachedMediaInfo(L"Blank Disc", v12, (const unsigned __int16 *)4, v9, v11) & 0x80000000) != 0
      || *(_DWORD *)v12 )
    {
      goto LABEL_13;
    }
    v15 = a1;
    if ( a1 == -1 )
    {
      CCDBurn::_GetDriveIndexForVolumeName(a2, &v15);
      a1 = v15;
    }
    if ( a1 < 0
      || (PathBuildRootW(&pszRoot, a1), !pszRoot)
      || !GetVolumeInformationW(&pszRoot, lpVolumeNameBuffer, 0x11u, 0, 0, 0, 0, 0) )
    {
LABEL_13:
      if ( LoadStringW(g_hinst, 0x3117u, Buffer, 17) )
        GetDateFormatW(0x400u, 0, 0, Buffer, lpVolumeNameBuffer, 17);
    }
  }
}
