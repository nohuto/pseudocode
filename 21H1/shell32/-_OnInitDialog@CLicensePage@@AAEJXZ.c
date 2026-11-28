/*
 * XREFs of ?_OnInitDialog@CLicensePage@@AAEJXZ @ 0x69B40BB2
 * Callers:
 *     ?s_DlgProc@CLicensePage@@CGHPAUHWND__@@IIJ@Z @ 0x69B41AD0 (-s_DlgProc@CLicensePage@@CGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CLicensePage::_OnInitDialog(CLicensePage *this)
{
  int v3; // [esp-10h] [ebp-28h]
  IPropertyStore *pps; // [esp+8h] [ebp-10h] BYREF
  void *ppv; // [esp+Ch] [ebp-Ch] BYREF
  LPWSTR ppszDisplay; // [esp+10h] [ebp-8h] BYREF

  v3 = *((_DWORD *)this + 3);
  if ( (*(int (__thiscall **)(_DWORD, int, int, GUID *, IPropertyStore **))(*(_DWORD *)v3 + 16))(
         *(_DWORD *)(*(_DWORD *)v3 + 16),
         v3,
         64,
         &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &pps) >= 0 )
  {
    if ( PSGetPropertyDescription(&PKEY_DRM_Description, &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0 )
    {
      if ( PSFormatPropertyValue(pps, (IPropertyDescription *)ppv, PDFF_DEFAULT, &ppszDisplay) >= 0 )
      {
        SetDlgItemTextW(*((HWND *)this + 2), 257, ppszDisplay);
        CoTaskMemFree(ppszDisplay);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyStore *), IPropertyStore *))pps->lpVtbl->Release)(
      pps->lpVtbl->Release,
      pps);
  }
  return 1;
}
