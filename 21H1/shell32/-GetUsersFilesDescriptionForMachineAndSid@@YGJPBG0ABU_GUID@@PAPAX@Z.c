/*
 * XREFs of ?GetUsersFilesDescriptionForMachineAndSid@@YGJPBG0ABU_GUID@@PAPAX@Z @ 0x69B8B5A7
 * Callers:
 *     ?_GetUsersFilesDescriptionForIDList@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B6A718 (-_GetUsersFilesDescriptionForIDList@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetUsersFilesDescription@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69C63799 (-_GetUsersFilesDescription@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetUsersFilesDescriptionFromPayload@@YGJPBG00ABU_GUID@@PAPAX@Z @ 0x69B8B6D8 (-GetUsersFilesDescriptionFromPayload@@YGJPBG00ABU_GUID@@PAPAX@Z.c)
 *     ?_GetCurrentOrLegacyCollection@@YGJPAUIPublicationServicesListener@@ABU_GUID@@PBG2_NPAPAGPAPAUIObjectArray@@@Z @ 0x69B8E3EE (-_GetCurrentOrLegacyCollection@@YGJPAUIPublicationServicesListener@@ABU_GUID@@PBG2_NPAPAGPAPAUIO.c)
 *     ?GetPreferredHomeGroupId@@YGJPAU_GUID@@@Z @ 0x69CEC859 (-GetPreferredHomeGroupId@@YGJPAU_GUID@@@Z.c)
 */

HRESULT __userpurge GetUsersFilesDescriptionForMachineAndSid@<eax>(
        const struct _GUID *a1@<edx>,
        struct IPublicationServicesListener *a2@<ecx>,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const struct _GUID *a5,
        void **a6)
{
  HRESULT PreferredHomeGroupId; // edi
  struct _GUID *v10; // [esp+0h] [ebp-40h]
  unsigned __int16 **v11; // [esp+0h] [ebp-40h]
  const struct _GUID *v12; // [esp+0h] [ebp-40h]
  struct IObjectArray **v13; // [esp+4h] [ebp-3Ch]
  void **v14; // [esp+4h] [ebp-3Ch]
  LPVOID ppv; // [esp+18h] [ebp-28h] BYREF
  IUnknown *ppunk; // [esp+1Ch] [ebp-24h] BYREF
  LPVOID v17; // [esp+20h] [ebp-20h] BYREF
  void *v18; // [esp+24h] [ebp-1Ch] BYREF
  LPVOID pv; // [esp+28h] [ebp-18h] BYREF

  *(_DWORD *)a4 = 0;
  PreferredHomeGroupId = CoCreateInstance(
                           &CLSID_PublicationServices,
                           0,
                           1u,
                           &_GUID_af61e1bc_1bca_45ec_8563_f557a9b8ef68,
                           &ppv);
  if ( PreferredHomeGroupId >= 0 )
  {
    PreferredHomeGroupId = GetPreferredHomeGroupId(v10);
    if ( PreferredHomeGroupId >= 0 )
    {
      PreferredHomeGroupId = _GetCurrentOrLegacyCollection(a2, a1, 0, (const unsigned __int16 *)&v17, &ppunk, v11, v13);
      if ( PreferredHomeGroupId >= 0 )
      {
        PreferredHomeGroupId = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, _DWORD, GUID *, void **))ppunk->__vftable[1].AddRef)(
                                 ppunk->__vftable[1].AddRef,
                                 ppunk,
                                 0,
                                 &_GUID_68ddcbb6_ca89_40a1_9b57_070b5cc2af2a,
                                 &v18);
        if ( PreferredHomeGroupId >= 0 )
        {
          PreferredHomeGroupId = (*(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)v18 + 28))(
                                   *(_DWORD *)(*(_DWORD *)v18 + 28),
                                   v18,
                                   &pv);
          if ( PreferredHomeGroupId >= 0 )
          {
            PreferredHomeGroupId = GetUsersFilesDescriptionFromPayload((const unsigned __int16 *)pv, a3, a4, v12, v14);
            CoTaskMemFree(pv);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
        }
        CoTaskMemFree(v17);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))ppunk->Release)(ppunk->Release, ppunk);
      }
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return PreferredHomeGroupId;
}
