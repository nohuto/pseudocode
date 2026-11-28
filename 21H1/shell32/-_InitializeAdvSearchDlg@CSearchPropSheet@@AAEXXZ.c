/*
 * XREFs of ?_InitializeAdvSearchDlg@CSearchPropSheet@@AAEXXZ @ 0x69C95A79
 * Callers:
 *     ?DialogProc@CSearchPropSheet@@QAEHPAUHWND__@@IIJ@Z @ 0x69C9595A (-DialogProc@CSearchPropSheet@@QAEHPAUHWND__@@IIJ@Z.c)
 *     ?_RestoreDefaults@CSearchPropSheet@@AAEXXZ @ 0x69C95B51 (-_RestoreDefaults@CSearchPropSheet@@AAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetSearchOptionValue@@YGHK@Z @ 0x69A3FA87 (-GetSearchOptionValue@@YGHK@Z.c)
 *     ?SetSearchOptionValue@@YGJKH@Z @ 0x69CEBD85 (-SetSearchOptionValue@@YGJKH@Z.c)
 */

void __thiscall CSearchPropSheet::_InitializeAdvSearchDlg(CSearchPropSheet *this)
{
  unsigned int v2; // edi
  int *v3; // ebx
  int SearchOptionValue; // eax
  HWND DlgItem; // eax
  unsigned int v6; // [esp+0h] [ebp-28h]
  int v7; // [esp+4h] [ebp-24h]
  BOOL bEnable; // [esp+10h] [ebp-18h]
  LPVOID ppv[5]; // [esp+14h] [ebp-14h] BYREF

  v2 = 0;
  ppv[0] = 0;
  bEnable = 1;
  ppv[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  if ( CoCreateInstance(&CLSID_FilterRegistration, 0, 1u, &_GUID_c7310722_ac80_11d1_8df3_00c04fb6ef4f, ppv) < 0 )
  {
    bEnable = 0;
    SetSearchOptionValue(v6, v7);
  }
  v3 = (int *)((char *)this + 4);
  do
  {
    SearchOptionValue = GetSearchOptionValue(v2++);
    *v3++ = SearchOptionValue;
  }
  while ( v2 < 6 );
  if ( *(_DWORD *)this )
  {
    DlgItem = GetDlgItem(*(HWND *)this, 30978);
    EnableWindow(DlgItem, bEnable);
    CheckDlgButton(*(HWND *)this, 30978, *((_DWORD *)this + 1) == 0);
    CheckDlgButton(*(HWND *)this, 30982, *((_DWORD *)this + 3));
    CheckDlgButton(*(HWND *)this, 30983, *((_DWORD *)this + 4));
    CheckDlgButton(*(HWND *)this, 30984, *((_DWORD *)this + 5));
    CheckDlgButton(*(HWND *)this, 30985, *((_DWORD *)this + 6));
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
}
