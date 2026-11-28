/*
 * XREFs of ?SHMapUrlToZone@@YGJPBGPAUIUnknown@@KPAK@Z @ 0x69B60915
 * Callers:
 *     ?GetIconLocation@CShellCmdFileIcon@@UAGJIPAGIPAHPAI@Z @ 0x69B605E0 (-GetIconLocation@CShellCmdFileIcon@@UAGJIPAGIPAHPAI@Z.c)
 *     ?OnGetZone@CFSFolderViewCB@@AAEJKPAK@Z @ 0x69C1F6E8 (-OnGetZone@CFSFolderViewCB@@AAEJKPAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge SHMapUrlToZone@<eax>(
        int a1@<ecx>,
        const unsigned __int16 *a2,
        struct IUnknown *a3,
        unsigned int a4,
        unsigned int *a5)
{
  HRESULT v6; // esi
  void *ppvOut; // [esp+Ch] [ebp-8h] BYREF

  if ( !a1 || !a3 )
    return -2147024809;
  ppvOut = 0;
  if ( IUnknown_QueryService(0, &IID_IInternetSecurityManager, &_GUID_79eac9ee_baf9_11ce_8c82_00aa004ba90b, &ppvOut) >= 0
    || (v6 = CoCreateInstance(
               &CLSID_InternetSecurityManager,
               0,
               1u,
               &_GUID_79eac9ee_baf9_11ce_8c82_00aa004ba90b,
               &ppvOut),
        v6 >= 0) )
  {
    v6 = (*(int (__thiscall **)(_DWORD, void *, int, struct IUnknown *, int))(*(_DWORD *)ppvOut + 20))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 20),
           ppvOut,
           a1,
           a3,
           1);
    SafeRelease<IBrowserProgressSessionProvider>((int *)&ppvOut);
  }
  return v6;
}
