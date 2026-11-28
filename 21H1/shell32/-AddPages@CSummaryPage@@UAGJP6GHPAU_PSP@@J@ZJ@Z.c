/*
 * XREFs of ?AddPages@CSummaryPage@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69B3F7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateInstance@CLicensePage@@SGJPAUIShellItemArray@@ABU_GUID@@PAPAX@Z @ 0x69B3FD3E (-CreateInstance@CLicensePage@@SGJPAUIShellItemArray@@ABU_GUID@@PAPAX@Z.c)
 *     ?_OpenFirstItem@CSummaryPage@@AAEJXZ @ 0x69B4115B (-_OpenFirstItem@CSummaryPage@@AAEJXZ.c)
 *     _CreatePropertySheetPageW@4 @ 0x69CEE15A (_CreatePropertySheetPageW@4.c)
 *     _DestroyPropertySheetPage@4 @ 0x69CEE25B (_DestroyPropertySheetPage@4.c)
 *     _InitCommonControlsEx@4 @ 0x69CEE5EA (_InitCommonControlsEx@4.c)
 */

int __thiscall CSummaryPage::AddPages(
        void *ecx0,
        CSummaryPage *this,
        int (__stdcall *a3)(struct _PSP *, int),
        unsigned int a4)
{
  int v4; // ecx
  int Item; // edi
  HPROPSHEETPAGE v6; // eax
  struct _PSP *v7; // ebx
  const struct _GUID *v9; // [esp+0h] [ebp-60h]
  void **v10; // [esp+4h] [ebp-5Ch]
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [esp+10h] [ebp-50h] BYREF
  _BYTE v12[8]; // [esp+4Ch] [ebp-14h] BYREF
  INITCOMMONCONTROLSEX picce; // [esp+54h] [ebp-Ch] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)ecx0,
      (const EVENT_DESCRIPTOR *)DetailsPropertyPage_AddPages_Start,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  *((_DWORD *)this + 5) = 1;
  Item = CSummaryPage::_OpenFirstItem((CSummaryPage *)((char *)this - 4));
  if ( Item >= 0 )
  {
    picce.dwSize = 8;
    picce.dwICC = 49152;
    InitCommonControlsEx(&picce);
    constPropSheetPagePointer.dwSize = 56;
    constPropSheetPagePointer.hIcon = 0;
    constPropSheetPagePointer.pszTitle = 0;
    memset(&constPropSheetPagePointer.pfnCallback, 0, 20);
    constPropSheetPagePointer.hInstance = g_hinst;
    constPropSheetPagePointer.dwFlags = 128;
    constPropSheetPagePointer.pszTemplate = (LPCWSTR)16816;
    constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CSummaryPage::s_PropSheetDlgProc;
    HIDWORD(constPropSheetPagePointer.lParam) = CSummaryPage::s_PageCallback;
    LODWORD(constPropSheetPagePointer.lParam) = (char *)this - 4;
    v6 = CreatePropertySheetPageW(&constPropSheetPagePointer);
    v7 = v6;
    if ( v6 )
    {
      if ( ((int (__thiscall *)(int (__stdcall *)(struct _PSP *, int), HPROPSHEETPAGE, unsigned int))a3)(a3, v6, a4) )
        Item = 0;
      else
        DestroyPropertySheetPage(v7);
    }
    if ( *((_DWORD *)this + 13)
      && *((_DWORD *)this + 9) == 1
      && CLicensePage::CreateInstance((struct IShellItemArray *)&constPropSheetPagePointer.hbmHeader, v9, v10) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, HBITMAP, int (__stdcall *)(struct _PSP *, int), unsigned int))(*(_DWORD *)constPropSheetPagePointer.hbmHeader + 12))(
        *(_DWORD *)(*(_DWORD *)constPropSheetPagePointer.hbmHeader + 12),
        constPropSheetPagePointer.hbmHeader,
        a3,
        a4);
      (*(void (__thiscall **)(_DWORD, HBITMAP))(*(_DWORD *)constPropSheetPagePointer.hbmHeader + 8))(
        *(_DWORD *)(*(_DWORD *)constPropSheetPagePointer.hbmHeader + 8),
        constPropSheetPagePointer.hbmHeader);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      (const EVENT_DESCRIPTOR *)DetailsPropertyPage_AddPages_Stop,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  return Item;
}
