/*
 * XREFs of ?RepublishItemsFromOfflineCache@CWSDPublisher@@UAGJABU_GUID@@@Z @ 0x69B8D070
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?_RegForEachValue@@YGJABU_GUID@@PAUHKEY__@@PBGP6GX012PAX@Z3@Z @ 0x69B9017A (-_RegForEachValue@@YGJABU_GUID@@PAUHKEY__@@PBGP6GX012PAX@Z3@Z.c)
 *     ?GetPreferredHomeGroupId@@YGJPAU_GUID@@@Z @ 0x69CEC859 (-GetPreferredHomeGroupId@@YGJPAU_GUID@@@Z.c)
 */

HRESULT __userpurge CWSDPublisher::RepublishItemsFromOfflineCache@<eax>(
        int a1@<edi>,
        CWSDPublisher *this,
        const struct _GUID *a3)
{
  HRESULT PreferredHomeGroupId; // ebx
  const struct _GUID *v4; // ecx
  size_t v6; // [esp-8h] [ebp-28h]
  struct _GUID *v7; // [esp+0h] [ebp-20h]
  void *v8; // [esp+4h] [ebp-1Ch]
  LPVOID ppv; // [esp+8h] [ebp-18h] BYREF
  struct _GUID Buf1; // [esp+Ch] [ebp-14h] BYREF

  PreferredHomeGroupId = CoCreateInstance(
                           &CLSID_PublicationServices,
                           0,
                           1u,
                           &_GUID_6feba27b_4c2e_4f9f_a5b0_ea0f5ceebfa2,
                           &ppv);
  if ( PreferredHomeGroupId < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF_d(
        121,
        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        PreferredHomeGroupId);
  }
  else
  {
    HIDWORD(v6) = a1;
    Buf1 = *a3;
    LODWORD(v6) = 16;
    if ( !memcmp(&Buf1, &GUID_NULL, v6) )
      PreferredHomeGroupId = GetPreferredHomeGroupId(v7);
    if ( PreferredHomeGroupId < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        WPP_SF_d(
          120,
          (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25),
          PreferredHomeGroupId);
    }
    else
    {
      PreferredHomeGroupId = _RegForEachValue(
                               v4,
                               (HKEY)_RegPublishValue,
                               (const unsigned __int16 *)ppv,
                               (void (__stdcall *)(const struct _GUID *, HKEY, const unsigned __int16 *, void *))v7,
                               v8);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return PreferredHomeGroupId;
}
