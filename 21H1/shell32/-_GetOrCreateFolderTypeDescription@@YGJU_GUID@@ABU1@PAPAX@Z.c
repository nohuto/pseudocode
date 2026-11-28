/*
 * XREFs of ?_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z @ 0x698B55C4
 * Callers:
 *     ?GetLayoutDefinitionFromItem@@YGJW4GETLAYOUTREASON@@PAUIShellItem@@PAUHWND__@@PAPAUIFrameLayoutDefinition@@@Z @ 0x698B4CB5 (-GetLayoutDefinitionFromItem@@YGJW4GETLAYOUTREASON@@PAUIShellItem@@PAUHWND__@@PAPAUIFrameLayoutD.c)
 *     ?CommitFolderType@CFSFolderViewCB@@AAEXU_GUID@@@Z @ 0x698B51B4 (-CommitFolderType@CFSFolderViewCB@@AAEXU_GUID@@@Z.c)
 *     ?GetTopViewSubKey@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGIPAH@Z @ 0x698B5468 (-GetTopViewSubKey@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGIPAH@Z.c)
 *     _SHGetFolderTypeDescription@12 @ 0x698B5540 (_SHGetFolderTypeDescription@12.c)
 *     ?SaveTopView@@YGJPAUIUnknown@@PAUIShellItem@@PBG@Z @ 0x69903B0D (-SaveTopView@@YGJPAUIUnknown@@PAUIShellItem@@PBG@Z.c)
 *     ?_Exec@CDefView@@AAEJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x69947B4B (-_Exec@CDefView@@AAEJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 *     EnumerateAllFolderTypes__lambda_a1a42d2aad80dd9e8964acc77ee682c4___ @ 0x6998682B (EnumerateAllFolderTypes__lambda_a1a42d2aad80dd9e8964acc77ee682c4___.c)
 *     ?_GetFolderTypeDescription@CDefView@@AAEJPAPAUIFolderTypeDescription@@@Z @ 0x69A4C612 (-_GetFolderTypeDescription@CDefView@@AAEJPAPAUIFolderTypeDescription@@@Z.c)
 *     ?ShouldSuppressGrouping@@YGHPAUITopViewDescription@@PAUIShellItem@@@Z @ 0x69A5AE33 (-ShouldSuppressGrouping@@YGHPAUITopViewDescription@@PAUIShellItem@@@Z.c)
 *     ?AdjustFolderType@@YGXABU_GUID@@PBGHPAU1@@Z @ 0x69A86B27 (-AdjustFolderType@@YGXABU_GUID@@PBGHPAU1@@Z.c)
 *     ?GetFrameLayoutDefinition@CPublishedItemsFolder@@UAGJW4GETLAYOUTREASON@@ABU_GUID@@PAPAX@Z @ 0x69B494F0 (-GetFrameLayoutDefinition@CPublishedItemsFolder@@UAGJW4GETLAYOUTREASON@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetTopViewDescription@CHomeGroupUserGroupedFolder@@AAEJPAU_GUID@@PAPAUITopViewDescription@@@Z @ 0x69C49446 (-_GetTopViewDescription@CHomeGroupUserGroupedFolder@@AAEJPAU_GUID@@PAPAUITopViewDescription@@@Z.c)
 *     ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YGIPAUIShellItem@@@Z @ 0x69CB8DD6 (-_GetSQMIDForFolderTypeContainerFromItem@SQM@@YGIPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?s_CreateInstance@CFolderTypeDescription@@SGJABU_GUID@@0PAPAX@Z @ 0x698B5566 (-s_CreateInstance@CFolderTypeDescription@@SGJABU_GUID@@0PAPAX@Z.c)
 *     ?_GetFolderTypeDescription@@YGJU_GUID@@PAPAUIFolderTypeDescription@@@Z @ 0x698B56F6 (-_GetFolderTypeDescription@@YGJU_GUID@@PAPAUIFolderTypeDescription@@@Z.c)
 *     ?QueryInterface@CFolderTypeDescription@@UAGJABU_GUID@@PAPAX@Z @ 0x698B5790 (-QueryInterface@CFolderTypeDescription@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ??$SafeRelease@UIFolderTypeDescription@@@@YGXPAPAUIFolderTypeDescription@@@Z @ 0x698B57AD (--$SafeRelease@UIFolderTypeDescription@@@@YGXPAPAUIFolderTypeDescription@@@Z.c)
 *     ?_EnsureFolderTypeCache@@YGJXZ @ 0x698B589B (-_EnsureFolderTypeCache@@YGJXZ.c)
 *     ?_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z @ 0x699574D1 (-_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge _GetOrCreateFolderTypeDescription@<eax>(
        void **a1@<edx>,
        IID *a2@<ecx>,
        struct _GUID a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT FolderTypeDescription; // edi
  unsigned __int8 *v7; // ecx
  int Interface; // eax
  struct _GUID v10; // [esp-10h] [ebp-40h]
  struct IFolderTypeDescription **v11; // [esp+0h] [ebp-30h]
  struct IFolderTypeDescription **v12; // [esp+0h] [ebp-30h]
  const struct _GUID *v13; // [esp+0h] [ebp-30h]
  void **v14; // [esp+4h] [ebp-2Ch]
  _BYTE ppv[20]; // [esp+14h] [ebp-1Ch] BYREF

  *(_DWORD *)ppv = 0;
  *(_DWORD *)&ppv[4] = a3.Data1;
  *a1 = 0;
  *(_DWORD *)&ppv[8] = *(_DWORD *)&a3.Data2;
  *(_QWORD *)&ppv[12] = *(_QWORD *)a3.Data4;
  AcquireSRWLockShared(&g_srwftdCache);
  *(_QWORD *)&v10.Data1 = *(_QWORD *)&ppv[4];
  *(_QWORD *)v10.Data4 = *(_QWORD *)a3.Data4;
  FolderTypeDescription = _GetFolderTypeDescription(v10, v11);
  ReleaseSRWLockShared(&g_srwftdCache);
  if ( FolderTypeDescription >= 0 )
    goto LABEL_11;
  if ( !g_fCacheIsComplete )
  {
    AcquireSRWLockExclusive(&g_srwftdCache);
    FolderTypeDescription = _GetFolderTypeDescription(*(struct _GUID *)&ppv[4], v12);
    if ( FolderTypeDescription < 0 && !g_fCacheIsComplete )
    {
      FolderTypeDescription = _EnsureFolderTypeCache();
      if ( FolderTypeDescription >= 0 )
      {
        FolderTypeDescription = CFolderTypeDescription::s_CreateInstance(
                                  (const struct _GUID *)&ppv[4],
                                  (struct _GUID *)ppv,
                                  v13,
                                  v14);
        if ( FolderTypeDescription >= 0 )
        {
          FolderTypeDescription = CByteHashTable::_AddUpdateItem(g_pftdCache, 1, &ppv[4], 0x10u, ppv, 4u, v7, 0);
          if ( FolderTypeDescription >= 0 )
            (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)ppv + 4))(
              *(_DWORD *)(**(_DWORD **)ppv + 4),
              *(_DWORD *)ppv);
        }
      }
    }
    ReleaseSRWLockExclusive(&g_srwftdCache);
  }
  if ( FolderTypeDescription >= 0 )
  {
LABEL_11:
    if ( ***(int (__stdcall ****)(CFolderTypeDescription *__hidden, IID *, void **))ppv == CFolderTypeDescription::QueryInterface )
      Interface = CFolderTypeDescription::QueryInterface(*(CFolderTypeDescription **)ppv, a2, a1);
    else
      Interface = (***(int (__thiscall ****)(_DWORD, _DWORD, IID *, void **))ppv)(
                    ***(_DWORD ***)ppv,
                    *(_DWORD *)ppv,
                    a2,
                    a1);
    FolderTypeDescription = Interface;
  }
  SafeRelease<IFolderTypeDescription>(ppv);
  return FolderTypeDescription;
}
