/*
 * XREFs of ?_UnpublishInternal@@YGJPAUIPublicationServicesPublisher@@ABU_GUID@@PBG@Z @ 0x69B90A39
 * Callers:
 *     ?UnpublishFromPublicationServices@@YGJABU_GUID@@PBG@Z @ 0x69B8D977 (-UnpublishFromPublicationServices@@YGJABU_GUID@@PBG@Z.c)
 *     ?_RegUnpublishValue@@YGXABU_GUID@@PAUHKEY__@@PBGPAX@Z @ 0x69B904A0 (-_RegUnpublishValue@@YGXABU_GUID@@PAUHKEY__@@PBGPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?GetPublicationIdentifier@@YGJABU_GUID@@PBGPAGI@Z @ 0x69B8B3AD (-GetPublicationIdentifier@@YGJABU_GUID@@PBGPAGI@Z.c)
 *     _WPP_SF_S_guid_@24 @ 0x69B916C7 (_WPP_SF_S_guid_@24.c)
 *     _WPP_SF_S_guid_d@28 @ 0x69B91726 (_WPP_SF_S_guid_d@28.c)
 */

int __userpurge _UnpublishInternal@<eax>(
        int a1@<edx>,
        const unsigned __int16 *a2@<ecx>,
        struct IPublicationServicesPublisher *a3,
        const struct _GUID *a4,
        const unsigned __int16 *a5)
{
  int PublicationIdentifier; // esi
  unsigned __int16 *v8; // [esp+0h] [ebp-21Ch]
  unsigned int v9; // [esp+4h] [ebp-218h]
  struct _GUID v11; // [esp+10h] [ebp-20Ch] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
    WPP_SF_S_guid_(*((_DWORD *)WPP_GLOBAL_Control + 24), *((_DWORD *)WPP_GLOBAL_Control + 25), a3, a1);
  PublicationIdentifier = GetPublicationIdentifier((va_list)a3, &v11, a2, v8, v9);
  if ( PublicationIdentifier < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF_d(
        73,
        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        PublicationIdentifier);
  }
  else
  {
    PublicationIdentifier = (*(int (__thiscall **)(_DWORD, const unsigned __int16 *, int, struct _GUID *, const WCHAR *))(*(_DWORD *)a2 + 16))(
                              *(_DWORD *)(*(_DWORD *)a2 + 16),
                              a2,
                              a1,
                              &v11,
                              L"Explorer");
    if ( PublicationIdentifier < 0
      && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      WPP_SF_S_guid_d(
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        a3,
        a1,
        PublicationIdentifier);
    }
  }
  return PublicationIdentifier;
}
