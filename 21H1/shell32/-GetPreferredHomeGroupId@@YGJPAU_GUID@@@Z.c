/*
 * XREFs of ?GetPreferredHomeGroupId@@YGJPAU_GUID@@@Z @ 0x69CEC859
 * Callers:
 *     ?GetUsersFilesDescriptionForMachineAndSid@@YGJPBG0ABU_GUID@@PAPAX@Z @ 0x69B8B5A7 (-GetUsersFilesDescriptionForMachineAndSid@@YGJPBG0ABU_GUID@@PAPAX@Z.c)
 *     ?IsPublished@CWSDPublisher@@UAGJPAUIShellItem@@@Z @ 0x69B8BDB0 (-IsPublished@CWSDPublisher@@UAGJPAUIShellItem@@@Z.c)
 *     ?QueryObject@CWSDPublisher@@UAGJABU_GUID@@0PAPAX@Z @ 0x69B8CB70 (-QueryObject@CWSDPublisher@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?RepublishItemsFromOfflineCache@CWSDPublisher@@UAGJABU_GUID@@@Z @ 0x69B8D070 (-RepublishItemsFromOfflineCache@CWSDPublisher@@UAGJABU_GUID@@@Z.c)
 *     ?GetPreferredHomeGroupPassword@@YGJPAPAUIHomeGroupPassword@@@Z @ 0x69CEC8F2 (-GetPreferredHomeGroupPassword@@YGJPAPAUIHomeGroupPassword@@@Z.c)
 *     ?GetPreferredHomeGroupSID@@YGJPAPAX@Z @ 0x69CEC993 (-GetPreferredHomeGroupSID@@YGJPAPAX@Z.c)
 *     ?GetPreferredHomegroupSharingPreferencesForUser@@YGJPBGPAUHOMEGROUP_SHARING_SETTINGS@@@Z @ 0x69CEC9CE (-GetPreferredHomegroupSharingPreferencesForUser@@YGJPBGPAUHOMEGROUP_SHARING_SETTINGS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __thiscall GetPreferredHomeGroupId(GUID *this)
{
  HRESULT v2; // edi
  LPVOID ppv; // [esp+Ch] [ebp-8h] BYREF
  void *v5; // [esp+10h] [ebp-4h] BYREF

  *this = GUID_NULL;
  v2 = CoCreateInstance(&CLSID_HomeGroupCollection, 0, 1u, &_GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391, &ppv);
  if ( v2 >= 0 )
  {
    v2 = (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, void **))(*(_DWORD *)ppv + 24))(
           *(_DWORD *)(*(_DWORD *)ppv + 24),
           ppv,
           &_GUID_b0a10e19_e52b_4038_bbf7_867e5e6a51fb,
           &v5);
    if ( v2 >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, void *, GUID *))(*(_DWORD *)v5 + 24))(
             *(_DWORD *)(*(_DWORD *)v5 + 24),
             v5,
             this);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v2;
}
