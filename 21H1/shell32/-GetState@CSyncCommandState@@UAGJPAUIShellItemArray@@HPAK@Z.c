/*
 * XREFs of ?GetState@CSyncCommandState@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69A991E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetSyncState@CSyncCommandState@@AAEJPAUIUnknown@@PAK@Z @ 0x69A9DAB5 (-_GetSyncState@CSyncCommandState@@AAEJPAUIUnknown@@PAK@Z.c)
 *     _IsViewOfSpecialFolder@8 @ 0x69CB8519 (_IsViewOfSpecialFolder@8.c)
 *     _ShellItemArraySupportsSyncOrShare@12 @ 0x69CB8876 (_ShellItemArraySupportsSyncOrShare@12.c)
 */

HRESULT __stdcall CSyncCommandState::GetState(IUnknown **this, struct IShellItemArray *a2, int a3, unsigned int *a4)
{
  int v4; // edi
  int v5; // ecx
  HRESULT SyncState; // esi
  CSyncCommandState *v7; // ecx
  void *ppvOut; // [esp+18h] [ebp-138h] BYREF
  void *v10; // [esp+1Ch] [ebp-134h] BYREF
  WCHAR Name[80]; // [esp+20h] [ebp-130h] BYREF
  WCHAR SubKey[70]; // [esp+C0h] [ebp-90h] BYREF
  int v13; // [esp+14Ch] [ebp-4h]

  v4 = 0;
  *a4 = 2;
  v10 = 0;
  v13 = 0;
  if ( a2 )
  {
    SyncState = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, const IID *const, void **), struct IShellItemArray *, GUID *, void **))a2->lpVtbl->QueryInterface)(
                  a2->lpVtbl->QueryInterface,
                  a2,
                  &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                  &v10);
  }
  else
  {
    ppvOut = 0;
    LOBYTE(v13) = 1;
    SyncState = IUnknown_QueryService(
                  *(this - 1),
                  &IID_IFolderView,
                  &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                  &ppvOut);
    if ( SyncState >= 0 )
    {
      v4 = IsViewOfSpecialFolder(ppvOut);
      if ( !v4 )
        SyncState = (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)ppvOut + 20))(
                      *(_DWORD *)(*(_DWORD *)ppvOut + 20),
                      ppvOut,
                      &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                      &v10);
    }
    LOBYTE(v13) = 0;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
    if ( v4 )
      goto LABEL_18;
  }
  if ( SyncState >= 0 )
  {
    if ( !ShellItemArraySupportsSyncOrShare(v10, v5) )
      goto LABEL_18;
    v4 = 0;
  }
  if ( StringCchPrintfW((va_list)v4, SubKey, 64, L"SyncCommands\\%ws", L"Shell") < 0
    || RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 8u, (PHKEY)&ppvOut) )
  {
    goto LABEL_15;
  }
  if ( !RegEnumKeyW((HKEY)ppvOut, 0, Name, 0x50u) )
  {
    *a4 = 0;
    v4 = 1;
  }
  RegCloseKey((HKEY)ppvOut);
  if ( !v4 )
  {
LABEL_15:
    if ( a3 )
      SyncState = CSyncCommandState::_GetSyncState(v7, *(this - 1), a4);
    else
      SyncState = -2147483638;
  }
LABEL_18:
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v10);
  return SyncState;
}
