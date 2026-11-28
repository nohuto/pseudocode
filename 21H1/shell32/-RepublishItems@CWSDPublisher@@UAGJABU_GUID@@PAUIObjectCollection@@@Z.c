/*
 * XREFs of ?RepublishItems@CWSDPublisher@@UAGJABU_GUID@@PAUIObjectCollection@@@Z @ 0x69B8CE10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_Dd@24 @ 0x69A3556C (_WPP_SF_Dd@24.c)
 *     ?PublishToAllPublishers@@YGJPAUIPublicationServicesPublisher@@ABU_GUID@@PAUIObjectCollection@@PBG@Z @ 0x69B8C903 (-PublishToAllPublishers@@YGJPAUIPublicationServicesPublisher@@ABU_GUID@@PAUIObjectCollection@@PB.c)
 */

HRESULT __userpurge CWSDPublisher::RepublishItems@<eax>(
        int a1@<esi>,
        CWSDPublisher *this,
        const struct _GUID *a3,
        struct IObjectCollection *a4)
{
  HRESULT v4; // edi
  unsigned int v5; // ebx
  wchar_t *v6; // esi
  wchar_t *v7; // eax
  struct _GUID *v8; // eax
  struct IObjectCollection *v10; // [esp+0h] [ebp-2Ch]
  const unsigned __int16 *v11; // [esp+4h] [ebp-28h]
  LPVOID ppv; // [esp+10h] [ebp-1Ch] BYREF
  void *v13; // [esp+14h] [ebp-18h] BYREF
  wchar_t *Str; // [esp+18h] [ebp-14h] BYREF
  struct IPublicationServicesPublisher *v15; // [esp+1Ch] [ebp-10h] BYREF
  unsigned int v16; // [esp+20h] [ebp-Ch] BYREF
  unsigned int v17; // [esp+24h] [ebp-8h] BYREF

  v4 = CoCreateInstance(&CLSID_PublicationServices, 0, 1u, &_GUID_6feba27b_4c2e_4f9f_a5b0_ea0f5ceebfa2, &ppv);
  if ( v4 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF_d(
        117,
        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        v4);
  }
  else
  {
    v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, UINT *), struct IObjectCollection *, unsigned int *, int))a4->lpVtbl->GetCount)(
           a4->lpVtbl->GetCount,
           a4,
           &v17,
           a1);
    if ( v4 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        WPP_SF_d(
          116,
          (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25),
          v4);
    }
    else
    {
      v5 = 0;
      do
      {
        if ( v5 >= v17 )
          break;
        v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, UINT, const IID *const, void **), struct IObjectCollection *, unsigned int, GUID *, struct IPublicationServicesPublisher **))a4->lpVtbl->GetAt)(
               a4->lpVtbl->GetAt,
               a4,
               v5,
               &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               &v15);
        if ( v4 < 0 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
            WPP_SF_Dd(
              115,
              (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 24),
              *((_DWORD *)WPP_GLOBAL_Control + 25),
              v5,
              v4);
        }
        else
        {
          v4 = (*(int (__thiscall **)(_DWORD, struct IPublicationServicesPublisher *, unsigned int *))(*(_DWORD *)v15 + 12))(
                 *(_DWORD *)(*(_DWORD *)v15 + 12),
                 v15,
                 &v16);
          if ( v16 )
          {
            v4 = (*(int (__thiscall **)(_DWORD, struct IPublicationServicesPublisher *, _DWORD, GUID *, void **))(*(_DWORD *)v15 + 16))(
                   *(_DWORD *)(*(_DWORD *)v15 + 16),
                   v15,
                   0,
                   &_GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                   &v13);
            if ( v4 >= 0 )
            {
              v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, wchar_t **, _DWORD, _DWORD))(*(_DWORD *)v13 + 12))(
                     *(_DWORD *)(*(_DWORD *)v13 + 12),
                     v13,
                     0,
                     0,
                     &Str,
                     0,
                     0);
              if ( v4 < 0 )
              {
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
                {
                  WPP_SF_Dd(
                    113,
                    (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                    *((_DWORD *)WPP_GLOBAL_Control + 24),
                    *((_DWORD *)WPP_GLOBAL_Control + 25),
                    v5,
                    v4);
                }
              }
              else
              {
                v6 = Str;
                v7 = _wcschr(Str, 0x5Fu);
                if ( v7 )
                  v8 = (struct _GUID *)(v7 + 1);
                else
                  v8 = (struct _GUID *)v6;
                v4 = PublishToAllPublishers((unsigned int)a3, (const unsigned __int16 *)ppv, v15, v8, v10, v11);
                CoTaskMemFree(Str);
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
            }
          }
          else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                 && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          {
            WPP_SF_Dd(
              114,
              (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 24),
              *((_DWORD *)WPP_GLOBAL_Control + 25),
              v5,
              v4);
          }
          (*(void (__thiscall **)(_DWORD, struct IPublicationServicesPublisher *))(*(_DWORD *)v15 + 8))(
            *(_DWORD *)(*(_DWORD *)v15 + 8),
            v15);
        }
        ++v5;
      }
      while ( v4 >= 0 );
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4;
}
