/*
 * XREFs of ?_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AAEJABU_GUID@@_NPAPAUIUsersFilesDescription@@PAPAUIObjectCollection@@@Z @ 0x69B8EA70
 * Callers:
 *     ?GetName@CWSDPublisher@@UAGJABU_GUID@@PAPAG@Z @ 0x69B8ACD0 (-GetName@CWSDPublisher@@UAGJABU_GUID@@PAPAG@Z.c)
 *     ?IsPublished@CWSDPublisher@@UAGJPAUIShellItem@@@Z @ 0x69B8BDB0 (-IsPublished@CWSDPublisher@@UAGJPAUIShellItem@@@Z.c)
 *     ?Resolve@CWSDPublisher@@UAGJPAUHWND__@@PAH@Z @ 0x69B8D160 (-Resolve@CWSDPublisher@@UAGJPAUHWND__@@PAH@Z.c)
 *     ?SetName@CWSDPublisher@@UAGJABU_GUID@@PBG@Z @ 0x69B8D460 (-SetName@CWSDPublisher@@UAGJABU_GUID@@PBG@Z.c)
 *     ?_UnpublishFromHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAUIShellItemArray@@K@Z @ 0x69B90867 (-_UnpublishFromHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAUIShellItemArray@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_Sd@24 @ 0x69A3568F (_WPP_SF_Sd@24.c)
 *     ?GetPublicationIdentifier@@YGJABU_GUID@@PBGPAGI@Z @ 0x69B8B3AD (-GetPublicationIdentifier@@YGJABU_GUID@@PBGPAGI@Z.c)
 *     ?GetUsersFilesDescription@@YGJPBG0PAUIObjectCollection@@ABU_GUID@@PAPAX@Z @ 0x69B8B42E (-GetUsersFilesDescription@@YGJPBG0PAUIObjectCollection@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetPublishedItemCollection@CWSDPublisher@@AAEJABU_GUID@@PBG_NPAPAUIObjectCollection@@@Z @ 0x69B8E90E (-_GetPublishedItemCollection@CWSDPublisher@@AAEJABU_GUID@@PBG_NPAPAUIObjectCollection@@@Z.c)
 *     _WPP_SF__guid_d@24 @ 0x69B917B1 (_WPP_SF__guid_d@24.c)
 */

int __thiscall CWSDPublisher::_GetUserFileDescriptionForHomegroup(
        CWSDPublisher *this,
        const struct _GUID *a2,
        bool a3,
        struct IUsersFilesDescription **a4,
        IUnknown **ppunk)
{
  int PublicationIdentifier; // edi
  unsigned __int16 *v7; // [esp+0h] [ebp-224h]
  const struct _GUID *v8; // [esp+0h] [ebp-224h]
  unsigned int v9; // [esp+4h] [ebp-220h]
  void **v10; // [esp+4h] [ebp-220h]
  IUnknown *punk; // [esp+14h] [ebp-210h] BYREF
  struct _GUID v13; // [esp+18h] [ebp-20Ch] BYREF

  *a4 = 0;
  if ( ppunk )
    *ppunk = 0;
  PublicationIdentifier = GetPublicationIdentifier(*((va_list *)this + 271), &v13, (const unsigned __int16 *)a4, v7, v9);
  if ( PublicationIdentifier < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF__guid_d(
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        a2,
        PublicationIdentifier);
  }
  else
  {
    PublicationIdentifier = CWSDPublisher::_GetPublishedItemCollection(
                              (va_list *)this,
                              a2,
                              &v13,
                              0,
                              (struct IObjectCollection **)&punk);
    if ( PublicationIdentifier < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        WPP_SF__guid_d(
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25),
          a2,
          PublicationIdentifier);
    }
    else
    {
      PublicationIdentifier = GetUsersFilesDescription(
                                (const WCHAR *)&v13,
                                (const WCHAR *)this + 526,
                                (const unsigned __int16 *)punk,
                                (const unsigned __int16 *)&_GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                                (struct IObjectCollection *)a4,
                                v8,
                                v10);
      if ( PublicationIdentifier >= 0 )
      {
        if ( ppunk )
          IUnknown_Set(ppunk, punk);
      }
      else
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          WPP_SF_Sd(
            122,
            (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 24),
            *((_DWORD *)WPP_GLOBAL_Control + 25),
            (const unsigned __int16 *)&v13,
            PublicationIdentifier);
        if ( a3 )
          PublicationIdentifier = 1;
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
    }
  }
  return PublicationIdentifier;
}
