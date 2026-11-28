/*
 * XREFs of ?Resolve@CWSDPublisher@@UAGJPAUHWND__@@PAH@Z @ 0x69B8D160
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _IUnknown_ResolveItem@12 @ 0x69A866E2 (_IUnknown_ResolveItem@12.c)
 *     ?_EnterExclusive@CWSDPublisher@@AAEJXZ @ 0x69B8E246 (-_EnterExclusive@CWSDPublisher@@AAEJXZ.c)
 *     ?_GetHomegroupID@CWSDPublisher@@AAEJPAUIObjectArray@@IPAU_GUID@@@Z @ 0x69B8E571 (-_GetHomegroupID@CWSDPublisher@@AAEJPAUIObjectArray@@IPAU_GUID@@@Z.c)
 *     ?_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AAEJABU_GUID@@_NPAPAUIUsersFilesDescription@@PAPAUIObjectCollection@@@Z @ 0x69B8EA70 (-_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AAEJABU_GUID@@_NPAPAUIUsersFilesDescription@.c)
 *     ?_UpdatePublishedMessage@CWSDPublisher@@AAEJABU_GUID@@PAUIUsersFilesDescription@@PAUIObjectCollection@@@Z @ 0x69B90B16 (-_UpdatePublishedMessage@CWSDPublisher@@AAEJABU_GUID@@PAUIUsersFilesDescription@@PAUIObjectColle.c)
 */

HRESULT __stdcall CWSDPublisher::Resolve(uintptr_t this, int *a2)
{
  int v2; // ebx
  HRESULT UserFileDescriptionForHomegroup; // edi
  CWSDPublisher *v4; // ecx
  unsigned int i; // ebx
  struct IUsersFilesDescription *v7; // [esp+20h] [ebp-2Ch] BYREF
  struct IObjectArray *v8; // [esp+24h] [ebp-28h] BYREF
  struct IObjectCollection *v9; // [esp+28h] [ebp-24h] BYREF
  LPVOID ppv; // [esp+2Ch] [ebp-20h] BYREF
  unsigned int v11; // [esp+30h] [ebp-1Ch] BYREF
  int v12; // [esp+34h] [ebp-18h] BYREF
  struct _GUID v13; // [esp+38h] [ebp-14h] BYREF

  v2 = this;
  if ( a2 )
    *a2 = 0;
  UserFileDescriptionForHomegroup = CWSDPublisher::_EnterExclusive((CWSDPublisher *)(this - 8));
  if ( UserFileDescriptionForHomegroup < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF_d(
        129,
        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        UserFileDescriptionForHomegroup);
  }
  else
  {
    UserFileDescriptionForHomegroup = CoCreateInstance(
                                        &CLSID_HomeGroupCollection,
                                        0,
                                        1u,
                                        &_GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391,
                                        &ppv);
    if ( UserFileDescriptionForHomegroup < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        WPP_SF_d(
          128,
          (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25),
          UserFileDescriptionForHomegroup);
    }
    else
    {
      UserFileDescriptionForHomegroup = (*(int (__thiscall **)(_DWORD, LPVOID, struct IObjectArray **))(*(_DWORD *)ppv + 32))(
                                          *(_DWORD *)(*(_DWORD *)ppv + 32),
                                          ppv,
                                          &v8);
      if ( UserFileDescriptionForHomegroup < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          WPP_SF_d(
            127,
            (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 24),
            *((_DWORD *)WPP_GLOBAL_Control + 25),
            UserFileDescriptionForHomegroup);
      }
      else
      {
        if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT *), struct IObjectArray *, unsigned int *))v8->lpVtbl->GetCount)(
               v8->lpVtbl->GetCount,
               v8,
               &v11) >= 0
          && v11 )
        {
          for ( i = 0; i < v11; ++i )
          {
            if ( CWSDPublisher::_GetHomegroupID(v4, v8, i, &v13) >= 0 )
            {
              UserFileDescriptionForHomegroup = CWSDPublisher::_GetUserFileDescriptionForHomegroup(
                                                  (CWSDPublisher *)(this - 8),
                                                  &v13,
                                                  0,
                                                  &v7,
                                                  &v9);
              if ( UserFileDescriptionForHomegroup >= 0 )
              {
                UserFileDescriptionForHomegroup = IUnknown_ResolveItem(v7, SHIDWORD(this), &v12);
                if ( UserFileDescriptionForHomegroup >= 0 && v12 )
                  UserFileDescriptionForHomegroup = CWSDPublisher::_UpdatePublishedMessage(
                                                      (CWSDPublisher *)(this - 8),
                                                      &v13,
                                                      v7,
                                                      v9);
                (*(void (__thiscall **)(_DWORD, struct IUsersFilesDescription *))(*(_DWORD *)v7 + 8))(
                  *(_DWORD *)(*(_DWORD *)v7 + 8),
                  v7);
                ((void (__thiscall *)(ULONG (__stdcall *)(IObjectCollection *), struct IObjectCollection *))v9->lpVtbl->Release)(
                  v9->lpVtbl->Release,
                  v9);
              }
            }
          }
          v2 = this;
        }
        ((void (__thiscall *)(ULONG (__stdcall *)(IObjectArray *), struct IObjectArray *))v8->lpVtbl->Release)(
          v8->lpVtbl->Release,
          v8);
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    if ( !ReleaseMutex(*(HANDLE *)(v2 + 1096)) )
      GetLastError();
  }
  return UserFileDescriptionForHomegroup;
}
