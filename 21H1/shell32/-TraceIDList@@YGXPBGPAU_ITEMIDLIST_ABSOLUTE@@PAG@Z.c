/*
 * XREFs of ?TraceIDList@@YGXPBGPAU_ITEMIDLIST_ABSOLUTE@@PAG@Z @ 0x69B8D636
 * Callers:
 *     ?FireNotificationFromChangeData@@YGJPAUIShellFolder@@PAUIPublicationServicesChangeData@@@Z @ 0x69B89C51 (-FireNotificationFromChangeData@@YGJPAUIShellFolder@@PAUIPublicationServicesChangeData@@@Z.c)
 *     ?FireNotificationsForComputer@@YGJPAUIShellFolder@@PBGJ_N@Z @ 0x69B89EC4 (-FireNotificationsForComputer@@YGJPAUIShellFolder@@PBGJ_N@Z.c)
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CGXPAXE@Z @ 0x69B91170 (-s_PubSvcListenerCallback@CFDFolderNotifySource@@CGXPAXE@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_SS@24 @ 0x69A3575C (_WPP_SF_SS@24.c)
 *     ?TraceShellItem@@YGXPBGPAUIShellItem@@PAG@Z @ 0x69B8D6BB (-TraceShellItem@@YGXPBGPAUIShellItem@@PAG@Z.c)
 */

void __userpurge TraceIDList(
        const ITEMIDLIST *a1@<edx>,
        const unsigned __int16 *a2@<ecx>,
        const unsigned __int16 *a3,
        struct _ITEMIDLIST_ABSOLUTE *a4,
        unsigned __int16 *a5)
{
  struct IShellItem *v6; // [esp+0h] [ebp-Ch]
  void *ppv; // [esp+4h] [ebp-8h] BYREF

  if ( SHCreateItemFromIDList(a1, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
      WPP_SF_SS(
        11,
        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        a2,
        &pszSubIdList);
  }
  else
  {
    TraceShellItem(&pszSubIdList, v6, (unsigned __int16 *)ppv);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
}
