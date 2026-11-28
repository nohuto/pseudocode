/*
 * XREFs of ImageList_GetImageCount @ 0x18001EDF8
 * Callers:
 *     ?HasVisibleContent@CIconListControl@@UEAAJXZ @ 0x18001EDC0 (-HasVisibleContent@CIconListControl@@UEAAJXZ.c)
 *     ?_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x18002EBFC (-_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEA.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804FE62C (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180040E34 (_GetProcFromComCtl32.c)
 */

int __stdcall ImageList_GetImageCount(HIMAGELIST himl)
{
  __int64 (__fastcall *v1)(HIMAGELIST); // rax

  v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_1806FFCC8;
  if ( qword_1806FFCC8 == -1 )
  {
    GetProcFromComCtl32(&qword_1806FFCC8, "ImageList_GetImageCount");
    v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_1806FFCC8;
  }
  if ( v1 )
    LODWORD(v1) = v1(himl);
  return (int)v1;
}
