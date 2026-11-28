/*
 * XREFs of _ImageList_GetImageCount@4 @ 0x698BDC22
 * Callers:
 *     ?HasVisibleContent@CIconListControl@@UAGJXZ @ 0x698BD2C0 (-HasVisibleContent@CIconListControl@@UAGJXZ.c)
 *     ?v_DrawContent@CIconListControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x698BD8B0 (-v_DrawContent@CIconListControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 *     ?_GetIconResourceString@CIconListControl@@AAEJPAUIPropertyDescription@@ABUtagPROPVARIANT@@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PAPAG@Z @ 0x698F7E8E (-_GetIconResourceString@CIconListControl@@AAEJPAUIPropertyDescription@@ABUtagPROPVARIANT@@AAV-$N.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IAEPAUHWND__@@PAU2@@Z @ 0x69C87651 (-_CreateListView@CDesktopIconPropSheetPage@@IAEPAUHWND__@@PAU2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

int __stdcall ImageList_GetImageCount(HIMAGELIST himl)
{
  int (__thiscall *v1)(_DWORD, HIMAGELIST); // esi

  v1 = (int (__thiscall *)(_DWORD, HIMAGELIST))dword_69D42D9C;
  if ( dword_69D42D9C == -1 )
  {
    _GetProcFromComCtl32(&dword_69D42D9C, "ImageList_GetImageCount");
    v1 = (int (__thiscall *)(_DWORD, HIMAGELIST))dword_69D42D9C;
  }
  if ( v1 )
    return v1(v1, himl);
  else
    return 0;
}
