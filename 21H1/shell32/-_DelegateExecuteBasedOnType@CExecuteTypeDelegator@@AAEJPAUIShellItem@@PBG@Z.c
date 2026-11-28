/*
 * XREFs of ?_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AAEJPAUIShellItem@@PBG@Z @ 0x69BDAA63
 * Callers:
 *     ?Execute@CExecuteTypeDelegator@@UAGJXZ @ 0x69BDA900 (-Execute@CExecuteTypeDelegator@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCLSIDFromString@8 @ 0x698D8950 (_SHCLSIDFromString@8.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_InitDelegate@CWRLExecuteCommandBase@@IAEJPAUIExecuteCommand@@PAUIShellItemArray@@@Z @ 0x69BDAB6D (-_InitDelegate@CWRLExecuteCommandBase@@IAEJPAUIExecuteCommand@@PAUIShellItemArray@@@Z.c)
 */

int __thiscall CExecuteTypeDelegator::_DelegateExecuteBasedOnType(
        IUnknown **this,
        struct IShellItem *a2,
        const unsigned __int16 *a3)
{
  int String; // esi
  struct IShellItemArray *v5; // ecx
  unsigned __int16 *v7; // [esp+0h] [ebp-28Ch]
  unsigned int v8; // [esp+4h] [ebp-288h]
  CLSID pclsid; // [esp+10h] [ebp-27Ch] BYREF
  LPVOID ppv; // [esp+20h] [ebp-26Ch] BYREF
  unsigned __int16 v11[260]; // [esp+24h] [ebp-268h] BYREF
  WCHAR psz[46]; // [esp+22Ch] [ebp-60h] BYREF
  int v13; // [esp+288h] [ebp-4h]

  String = StringCchPrintfW(
             (va_list)this,
             v11,
             260,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ExecuteTypeDelegates\\%s",
             a3);
  if ( String >= 0 )
  {
    String = SHRegGetStringEx(v11, HKEY_LOCAL_MACHINE, 0, 2u, psz, 0x27u, v7, v8);
    if ( String >= 0 )
    {
      String = SHCLSIDFromString(psz, &pclsid);
      if ( String >= 0 )
      {
        ppv = 0;
        v13 = 0;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
        String = CoCreateInstance(&pclsid, 0, 1u, &_GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54, &ppv);
        if ( String >= 0 )
        {
          String = CWRLExecuteCommandBase::_InitDelegate(
                     (CWRLExecuteCommandBase *)this,
                     (struct IExecuteCommand *)ppv,
                     v5);
          if ( String >= 0 )
          {
            IUnknown_SetSite((IUnknown *)ppv, this[5]);
            String = (*(int (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 36))(
                       *(_DWORD *)(*(_DWORD *)ppv + 36),
                       ppv);
            IUnknown_SetSite((IUnknown *)ppv, 0);
          }
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
      }
    }
  }
  return String;
}
