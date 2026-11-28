/*
 * XREFs of _ImageList_GetIcon@12 @ 0x69CEE4C9
 * Callers:
 *     ?_ExtractW@CExtractIcon@@UAEJPBGIPAPAUHICON__@@1I@Z @ 0x6995F320 (-_ExtractW@CExtractIcon@@UAEJPBGIPAPAUHICON__@@1I@Z.c)
 *     ?GetIcon@CFileSystemDriveProps@@UAEJPAPAUHICON__@@@Z @ 0x69ADB360 (-GetIcon@CFileSystemDriveProps@@UAEJPAPAUHICON__@@@Z.c)
 *     ?GetIcon@CAutoplayDeviceHandler@@UAGJHPAPAUHICON__@@@Z @ 0x69B4ECB0 (-GetIcon@CAutoplayDeviceHandler@@UAGJHPAPAUHICON__@@@Z.c)
 *     ?SetSmallIcon@@YGHPAVCFilePropSheetPage@@PAUIAssocInfo@@H@Z @ 0x69C3F489 (-SetSmallIcon@@YGHPAVCFilePropSheetPage@@PAUIAssocInfo@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

HICON __stdcall ImageList_GetIcon(HIMAGELIST himl, int i, UINT flags)
{
  int (__thiscall *v3)(_DWORD, HIMAGELIST, int, UINT); // esi

  v3 = (int (__thiscall *)(_DWORD, HIMAGELIST, int, UINT))dword_69D42D8C;
  if ( dword_69D42D8C == -1 )
  {
    _GetProcFromComCtl32((HMODULE *)&dword_69D42D8C, "ImageList_GetIcon");
    v3 = (int (__thiscall *)(_DWORD, HIMAGELIST, int, UINT))dword_69D42D8C;
  }
  if ( v3 )
    return (HICON)v3(v3, himl, i, flags);
  else
    return 0;
}
