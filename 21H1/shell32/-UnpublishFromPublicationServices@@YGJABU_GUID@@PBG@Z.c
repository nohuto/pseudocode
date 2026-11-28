/*
 * XREFs of ?UnpublishFromPublicationServices@@YGJABU_GUID@@PBG@Z @ 0x69B8D977
 * Callers:
 *     ?_UpdatePublishedMessage@CWSDPublisher@@AAEJABU_GUID@@PAUIUsersFilesDescription@@PAUIObjectCollection@@@Z @ 0x69B90B16 (-_UpdatePublishedMessage@CWSDPublisher@@AAEJABU_GUID@@PAUIUsersFilesDescription@@PAUIObjectColle.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?_UnpublishInternal@@YGJPAUIPublicationServicesPublisher@@ABU_GUID@@PBG@Z @ 0x69B90A39 (-_UnpublishInternal@@YGJPAUIPublicationServicesPublisher@@ABU_GUID@@PBG@Z.c)
 */

HRESULT __fastcall UnpublishFromPublicationServices(int a1, struct IPublicationServicesPublisher *a2)
{
  HRESULT v3; // edi
  const struct _GUID *v5; // [esp+0h] [ebp-14h]
  const unsigned __int16 *v6; // [esp+4h] [ebp-10h]
  LPVOID ppv; // [esp+Ch] [ebp-8h] BYREF

  v3 = CoCreateInstance(&CLSID_PublicationServices, 0, 1u, &_GUID_6feba27b_4c2e_4f9f_a5b0_ea0f5ceebfa2, &ppv);
  if ( v3 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF_d(
        74,
        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        v3);
  }
  else
  {
    _UnpublishInternal(a2, v5, v6);
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}
