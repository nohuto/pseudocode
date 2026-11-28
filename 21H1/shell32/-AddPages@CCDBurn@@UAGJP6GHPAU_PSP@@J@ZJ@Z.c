/*
 * XREFs of ?AddPages@CCDBurn@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69A281F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CCDBurn@@UAGKXZ @ 0x6996DD20 (-Release@CCDBurn@@UAGKXZ.c)
 *     ?_GetCachedDriveInfo@CCDBurn@@CGJPBGPAKPAH2@Z @ 0x6997570F (-_GetCachedDriveInfo@CCDBurn@@CGJPBGPAKPAH2@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CreatePropertySheetPageW@4 @ 0x69CEE15A (_CreatePropertySheetPageW@4.c)
 *     _DestroyPropertySheetPage@4 @ 0x69CEE25B (_DestroyPropertySheetPage@4.c)
 */

int __stdcall CCDBurn::AddPages(CCDBurn *this, int (__stdcall *a2)(struct _PSP *, int), unsigned int a3)
{
  int CachedDriveInfo; // esi
  HPROPSHEETPAGE v4; // eax
  struct _PSP *v5; // edi
  int *v7; // [esp+0h] [ebp-50h]
  int *v8; // [esp+4h] [ebp-4Ch]
  unsigned __int16 v9[2]; // [esp+Ch] [ebp-44h] BYREF
  int (__stdcall *v10)(struct _PSP *, int); // [esp+10h] [ebp-40h]
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [esp+14h] [ebp-3Ch] BYREF

  v10 = a2;
  CachedDriveInfo = CCDBurn::_GetCachedDriveInfo(0, v9, 0, v7, v8);
  if ( CachedDriveInfo >= 0 && *(_DWORD *)v9 )
  {
    constPropSheetPagePointer.hIcon = 0;
    constPropSheetPagePointer.pszTitle = 0;
    memset(&constPropSheetPagePointer.pfnCallback, 0, 20);
    constPropSheetPagePointer.dwFlags = 0;
    constPropSheetPagePointer.dwSize = 56;
    constPropSheetPagePointer.hInstance = g_hinst;
    constPropSheetPagePointer.pszTemplate = (LPCWSTR)1118;
    constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CCDBurn::s_DlgProc;
    constPropSheetPagePointer.lParam = (unsigned int)this - 16;
    _InterlockedIncrement((volatile signed __int32 *)this + 12);
    CachedDriveInfo = -2147024882;
    v4 = CreatePropertySheetPageW(&constPropSheetPagePointer);
    v5 = v4;
    if ( v4 )
    {
      if ( ((int (__thiscall *)(int (__stdcall *)(struct _PSP *, int), HPROPSHEETPAGE, unsigned int))v10)(v10, v4, a3) )
        return 0;
      DestroyPropertySheetPage(v5);
    }
    CCDBurn::Release((CCDBurn *)((char *)this - 16));
  }
  return CachedDriveInfo;
}
