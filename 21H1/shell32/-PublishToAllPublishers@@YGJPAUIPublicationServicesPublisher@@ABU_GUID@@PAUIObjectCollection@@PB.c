/*
 * XREFs of ?PublishToAllPublishers@@YGJPAUIPublicationServicesPublisher@@ABU_GUID@@PAUIObjectCollection@@PBG@Z @ 0x69B8C903
 * Callers:
 *     ?RepublishItems@CWSDPublisher@@UAGJABU_GUID@@PAUIObjectCollection@@@Z @ 0x69B8CE10 (-RepublishItems@CWSDPublisher@@UAGJABU_GUID@@PAUIObjectCollection@@@Z.c)
 *     ?_RegPublishValue@@YGXABU_GUID@@PAUHKEY__@@PBGPAX@Z @ 0x69B90390 (-_RegPublishValue@@YGXABU_GUID@@PAUHKEY__@@PBGPAX@Z.c)
 *     ?_s_PublishMessageThreadProc@CWSDPublisher@@CGKPAX@Z @ 0x69B90D80 (-_s_PublishMessageThreadProc@CWSDPublisher@@CGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?GetMessagePayload@@YGJABU_GUID@@PAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PAPAG@Z @ 0x69B8A888 (-GetMessagePayload@@YGJABU_GUID@@PAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PAPAG@Z.c)
 *     ?GetPublicationIdentifier@@YGJABU_GUID@@PBGPAGI@Z @ 0x69B8B3AD (-GetPublicationIdentifier@@YGJABU_GUID@@PBGPAGI@Z.c)
 */

int __userpurge PublishToAllPublishers@<eax>(
        unsigned int a1@<edx>,
        const unsigned __int16 *a2@<ecx>,
        struct IPublicationServicesPublisher *a3,
        struct _GUID *a4,
        struct IObjectCollection *a5,
        const unsigned __int16 *a6)
{
  int PublicationIdentifier; // esi
  int v9; // eax
  unsigned __int16 *v11; // [esp+0h] [ebp-224h]
  unsigned int v12; // [esp+4h] [ebp-220h]
  HLOCAL hMem; // [esp+14h] [ebp-210h] BYREF
  struct _GUID v15; // [esp+18h] [ebp-20Ch] BYREF

  PublicationIdentifier = GetPublicationIdentifier((va_list)a4, &v15, a2, v11, v12);
  if ( PublicationIdentifier < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF_d(
        112,
        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        PublicationIdentifier);
  }
  else
  {
    PublicationIdentifier = GetMessagePayload(a1, a3, 1, (unsigned int *)&hMem);
    if ( PublicationIdentifier < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        WPP_SF_d(
          109,
          (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25),
          PublicationIdentifier);
    }
    else
    {
      v9 = (*(int (__thiscall **)(_DWORD, const unsigned __int16 *, unsigned int, int, struct _GUID *, const wchar_t *, HLOCAL, const WCHAR *))(*(_DWORD *)a2 + 12))(
             *(_DWORD *)(*(_DWORD *)a2 + 12),
             a2,
             a1,
             1,
             &v15,
             L"ShellPublishing",
             hMem,
             L"Explorer");
      PublicationIdentifier = v9;
      if ( v9 == -2147483638 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
          WPP_SF_(
            107,
            (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 24),
            *((_DWORD *)WPP_GLOBAL_Control + 25));
        PublicationIdentifier = 0;
      }
      else if ( v9 < 0
             && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
      {
        WPP_SF_d(
          108,
          (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25),
          v9);
      }
      LocalFree(hMem);
    }
    if ( PublicationIdentifier >= 0 )
    {
      PublicationIdentifier = GetMessagePayload(a1, a3, 0, (unsigned int *)&hMem);
      if ( PublicationIdentifier < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          WPP_SF_d(
            111,
            (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 24),
            *((_DWORD *)WPP_GLOBAL_Control + 25),
            PublicationIdentifier);
      }
      else
      {
        PublicationIdentifier = (*(int (__thiscall **)(_DWORD, const unsigned __int16 *, unsigned int, _DWORD, struct _GUID *, const wchar_t *, HLOCAL, const WCHAR *))(*(_DWORD *)a2 + 12))(
                                  *(_DWORD *)(*(_DWORD *)a2 + 12),
                                  a2,
                                  a1,
                                  0,
                                  &v15,
                                  L"ShellPublishing",
                                  hMem,
                                  L"Explorer");
        if ( PublicationIdentifier < 0
          && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
        {
          WPP_SF_d(
            110,
            (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 24),
            *((_DWORD *)WPP_GLOBAL_Control + 25),
            PublicationIdentifier);
        }
        LocalFree(hMem);
      }
    }
  }
  return PublicationIdentifier;
}
