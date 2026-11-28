/*
 * XREFs of ?AddPages@CFolderOptionsPsx@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69C7CFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?Release@CFolderOptionsPsx@@UAGKXZ @ 0x69C7D1C0 (-Release@CFolderOptionsPsx@@UAGKXZ.c)
 *     _CreatePropertySheetPageW@4 @ 0x69CEE15A (_CreatePropertySheetPageW@4.c)
 *     _DestroyPropertySheetPage@4 @ 0x69CEE25B (_DestroyPropertySheetPage@4.c)
 */

LSTATUS __stdcall CFolderOptionsPsx::AddPages(
        CFolderOptionsPsx *this,
        int (__stdcall *a2)(struct _PSP *, int),
        unsigned int a3)
{
  LSTATUS String; // esi
  unsigned int v4; // edi
  int (__thiscall *v5)(_DWORD); // eax
  HPROPSHEETPAGE v6; // eax
  size_t v8; // [esp-4h] [ebp-84h]
  unsigned int v9; // [esp+4h] [ebp-7Ch]
  struct _PSP *v10; // [esp+10h] [ebp-70h]
  LSTATUS v11; // [esp+14h] [ebp-6Ch]
  IID rclsid; // [esp+18h] [ebp-68h] BYREF
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [esp+28h] [ebp-58h] BYREF

  if ( *((_DWORD *)this + 7) )
  {
    v11 = 0;
  }
  else
  {
    String = SHRegGetStringEx(
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
               HKEY_LOCAL_MACHINE,
               (const WCHAR *)&stru_69897C58,
               2u,
               &constPropSheetPagePointer,
               0x27u,
               (unsigned __int16 *)HIDWORD(v8),
               v9);
    if ( String < 0 )
      return String;
    if ( !GUIDFromStringW(&constPropSheetPagePointer, &rclsid) )
      return -2147467259;
    String = CoCreateInstance(&rclsid, 0, 1u, &_GUID_ef8ad2d3_ae36_11d1_b2d2_006097df8c11, (LPVOID *)this + 7);
    v11 = String;
    if ( String < 0 )
      return String;
  }
  if ( !*((_DWORD *)this + 6) )
    IUnknown_QueryService(
      *((IUnknown **)this + 3),
      &IID_IShellBrowser,
      &_GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
      (void **)this + 6);
  LODWORD(v8) = 56;
  memset(&constPropSheetPagePointer, 0, v8);
  constPropSheetPagePointer.dwSize = 56;
  v4 = 0;
  constPropSheetPagePointer.dwFlags = 128;
  constPropSheetPagePointer.hInstance = g_hinst;
  constPropSheetPagePointer.lParam = __PAIR64__(CFolderOptionsPsx::PropCallback, (unsigned int)this);
  do
  {
    if ( !SHRestrictionLookup(
            dword_69D422C0[v4],
            0,
            &dword_69803420,
            &g_rgRestrictionItemValues,
            156,
            &g_lRestrictionsVersionNumber) )
    {
      v5 = (int (__thiscall *)(_DWORD))dword_69D422C4[v4];
      if ( !v5 || v5(v5) )
      {
        constPropSheetPagePointer.pszTemplate = *(LPCWSTR *)((char *)&g_dpData + v4 * 4);
        constPropSheetPagePointer.pfnDlgProc = *(DLGPROC *)((char *)&off_69D422BC + v4 * 4);
        v6 = CreatePropertySheetPageW(&constPropSheetPagePointer);
        v10 = v6;
        if ( v6 )
        {
          _InterlockedIncrement((volatile signed __int32 *)this + 4);
          if ( !((int (__thiscall *)(int (__stdcall *)(struct _PSP *, int), HPROPSHEETPAGE, unsigned int))a2)(
                  a2,
                  v6,
                  a3) )
          {
            DestroyPropertySheetPage(v10);
            CFolderOptionsPsx::Release(this);
          }
        }
      }
    }
    v4 += 4;
  }
  while ( v4 < 12 );
  return v11;
}
