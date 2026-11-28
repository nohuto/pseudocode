/*
 * XREFs of ?_UnpublishFromHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAUIShellItemArray@@K@Z @ 0x69B90867
 * Callers:
 *     ?Unpublish@CWSDPublisher@@UAGJPAUIShellItemArray@@@Z @ 0x69B8D760 (-Unpublish@CWSDPublisher@@UAGJPAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_Dd@24 @ 0x69A3556C (_WPP_SF_Dd@24.c)
 *     ?_GetHomegroupID@CWSDPublisher@@AAEJPAUIObjectArray@@IPAU_GUID@@@Z @ 0x69B8E571 (-_GetHomegroupID@CWSDPublisher@@AAEJPAUIObjectArray@@IPAU_GUID@@@Z.c)
 *     ?_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AAEJABU_GUID@@_NPAPAUIUsersFilesDescription@@PAPAUIObjectCollection@@@Z @ 0x69B8EA70 (-_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AAEJABU_GUID@@_NPAPAUIUsersFilesDescription@.c)
 *     ?_UnpublishDiscretionaryShareItems@CWSDPublisher@@AAEJPAUIShellItem@@PAUIUsersFilesDescription@@@Z @ 0x69B907D3 (-_UnpublishDiscretionaryShareItems@CWSDPublisher@@AAEJPAUIShellItem@@PAUIUsersFilesDescription@@.c)
 *     ?_UnpublishHomegroupShareItem@CWSDPublisher@@AAEJPAUIShellItem@@PAUIUsersFilesDescription@@@Z @ 0x69B909A1 (-_UnpublishHomegroupShareItem@CWSDPublisher@@AAEJPAUIShellItem@@PAUIUsersFilesDescription@@@Z.c)
 *     ?_UpdatePublishedMessage@CWSDPublisher@@AAEJABU_GUID@@PAUIUsersFilesDescription@@PAUIObjectCollection@@@Z @ 0x69B90B16 (-_UpdatePublishedMessage@CWSDPublisher@@AAEJABU_GUID@@PAUIUsersFilesDescription@@PAUIObjectColle.c)
 */

int __thiscall CWSDPublisher::_UnpublishFromHomegroup(
        CWSDPublisher *this,
        struct IObjectArray *a2,
        unsigned int a3,
        struct IShellItemArray *a4,
        unsigned int a5)
{
  struct IShellItemArray *v5; // esi
  int HomegroupID; // edi
  unsigned int v8; // ebx
  CWSDPublisher *v9; // ecx
  int v10; // esi
  int v11; // eax
  struct IObjectCollection *v14; // [esp+18h] [ebp-20h] BYREF
  struct IShellItem *v15; // [esp+1Ch] [ebp-1Ch] BYREF
  struct IUsersFilesDescription *v16; // [esp+20h] [ebp-18h] BYREF
  struct _GUID v17; // [esp+24h] [ebp-14h] BYREF

  v5 = a4;
  HomegroupID = CWSDPublisher::_GetHomegroupID((CWSDPublisher *)&v17, a2, a3, &v17);
  if ( HomegroupID < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF_Dd(
        91,
        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        a3,
        HomegroupID);
  }
  else
  {
    HomegroupID = CWSDPublisher::_GetUserFileDescriptionForHomegroup(this, &v17, 0, &v16, (IUnknown **)&v14);
    if ( HomegroupID >= 0 )
    {
      v8 = 0;
      HomegroupID = -2147467259;
      if ( a5 )
      {
        do
        {
          if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD, IShellItem **), struct IShellItemArray *, unsigned int, struct IShellItem **))v5->lpVtbl->GetItemAt)(
                 v5->lpVtbl->GetItemAt,
                 a4,
                 v8,
                 &v15) >= 0 )
          {
            v10 = CWSDPublisher::_UnpublishHomegroupShareItem(v9, v15, v16);
            v11 = CWSDPublisher::_UnpublishDiscretionaryShareItems(v10, v15, v16);
            if ( v10 >= 0 || v11 >= 0 )
              HomegroupID = 0;
            ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v15->lpVtbl->Release)(
              v15->lpVtbl->Release,
              v15);
          }
          v5 = a4;
          ++v8;
        }
        while ( v8 < a5 );
        if ( HomegroupID >= 0 )
          HomegroupID = CWSDPublisher::_UpdatePublishedMessage(this, &v17, v16, v14);
      }
      (*(void (__thiscall **)(_DWORD, struct IUsersFilesDescription *))(*(_DWORD *)v16 + 8))(
        *(_DWORD *)(*(_DWORD *)v16 + 8),
        v16);
      ((void (__thiscall *)(ULONG (__stdcall *)(IObjectCollection *), struct IObjectCollection *))v14->lpVtbl->Release)(
        v14->lpVtbl->Release,
        v14);
    }
  }
  return HomegroupID;
}
