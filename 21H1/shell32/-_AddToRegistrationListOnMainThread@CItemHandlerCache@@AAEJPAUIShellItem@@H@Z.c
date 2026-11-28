/*
 * XREFs of ?_AddToRegistrationListOnMainThread@CItemHandlerCache@@AAEJPAUIShellItem@@H@Z @ 0x69BB03FE
 * Callers:
 *     ?s_WndProc@CItemHandlerCache@@CGJPAUHWND__@@IIJ@Z @ 0x69BB0FB0 (-s_WndProc@CItemHandlerCache@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _SHChangeNotifyRegister@24 @ 0x69944B50 (_SHChangeNotifyRegister@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z @ 0x69A2000F (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z.c)
 *     ?DSA_ClearRegistrationInfo@@YGHPAUREGISTRATIONINFO@@PAX@Z @ 0x69BAFE80 (-DSA_ClearRegistrationInfo@@YGHPAUREGISTRATIONINFO@@PAX@Z.c)
 *     ?_AlreadyPresentInRegistrationList@CItemHandlerCache@@AAEHPAUIShellItem@@@Z @ 0x69BB051F (-_AlreadyPresentInRegistrationList@CItemHandlerCache@@AAEHPAUIShellItem@@@Z.c)
 */

HRESULT __thiscall CItemHandlerCache::_AddToRegistrationListOnMainThread(
        CItemHandlerCache *this,
        IUnknown *punk,
        int a3)
{
  HRESULT appended; // esi
  ULONG v5; // eax
  IUnknown_vtbl *v6; // eax
  int v7; // ecx
  SHChangeNotifyEntry pshcne; // [esp+10h] [ebp-10h] BYREF
  LPITEMIDLIST ppidl; // [esp+18h] [ebp-8h] BYREF

  appended = SHGetIDListFromObject(punk, &ppidl);
  if ( appended >= 0 )
  {
    pshcne.pidl = ppidl;
    pshcne.fRecursive = a3 != 0;
    v5 = SHChangeNotifyRegister(
           *((HWND *)this + 3),
           pshcne.fRecursive ? 45059 : 40963,
           pshcne.fRecursive ? 131568 : 143391,
           0x401u,
           1,
           &pshcne);
    if ( v5 )
    {
      pshcne.fRecursive = v5;
      v6 = punk->__vftable;
      pshcne.pidl = 0;
      appended = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, int, SHChangeNotifyEntry *))v6[1].Release)(
                   v6[1].Release,
                   punk,
                   -2147319808,
                   &pshcne);
      if ( appended >= 0 )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
        if ( !CItemHandlerCache::_AlreadyPresentInRegistrationList(this, (struct IShellItem *)punk) )
        {
          appended = CDSA_Base<_tagpropertykey>::AppendItem((HDSA *)this + 11, &pshcne, v7);
          if ( appended >= 0 )
          {
            pshcne.pidl = 0;
            pshcne.fRecursive = 0;
          }
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
      }
      DSA_ClearRegistrationInfo((LPVOID *)&pshcne, 0);
    }
    else
    {
      appended = -2147467259;
    }
    CoTaskMemFree(ppidl);
  }
  return appended;
}
