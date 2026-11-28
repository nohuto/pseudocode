/*
 * XREFs of ?GetScopeAndSubQueries@CPublishedItemsFolder@@UAGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUIScope@@PAPAUIShellItemArray@@@Z @ 0x69B49B40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x698F86FC (--$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetDefaultItemScopes@@YGJPAUIScopeFactory@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAUIShellItem@@PAUIScope@@PAH@Z @ 0x69B49127 (-GetDefaultItemScopes@@YGJPAUIScopeFactory@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAUIShellIte.c)
 *     ?GetUserFilesDescription@CPublishedItemsFolder@@QAEJABU_GUID@@PAPAX@Z @ 0x69B49FF8 (-GetUserFilesDescription@CPublishedItemsFolder@@QAEJABU_GUID@@PAPAX@Z.c)
 *     ?ShouldShowItemBasedOnCapabilities@@YGJPAUICapabilities@@PAUIShellItem@@@Z @ 0x69B4AEBD (-ShouldShowItemBasedOnCapabilities@@YGJPAUICapabilities@@PAUIShellItem@@@Z.c)
 *     ?_EnsureSelfItem@CPublishedItemsFolder@@AAEJABU_GUID@@PAPAX@Z @ 0x69B4B4AA (-_EnsureSelfItem@CPublishedItemsFolder@@AAEJABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall CPublishedItemsFolder::GetScopeAndSubQueries(int a1, int a2, int a3, _DWORD *a4, _DWORD *a5)
{
  BOOL v5; // ebx
  HRESULT UserFilesDescription; // edi
  int v7; // ecx
  struct ICapabilities *v9; // [esp+3Ch] [ebp-38h]
  struct IShellItem *v10; // [esp+40h] [ebp-34h]
  BOOL StackCookie; // [esp+48h] [ebp-2Ch] BYREF
  _DWORD *StackCookie_4; // [esp+4Ch] [ebp-28h]
  void *v13; // [esp+50h] [ebp-24h] BYREF
  void *v14; // [esp+54h] [ebp-20h] BYREF
  CPublishedItemsFolder *v15; // [esp+58h] [ebp-1Ch] BYREF
  void *v16; // [esp+5Ch] [ebp-18h] BYREF
  LPVOID ppv; // [esp+60h] [ebp-14h] BYREF
  void *v18; // [esp+64h] [ebp-10h] BYREF
  int v19; // [esp+68h] [ebp-Ch] BYREF
  void *v20; // [esp+6Ch] [ebp-8h] BYREF

  v5 = 0;
  StackCookie_4 = a4;
  *a5 = 0;
  *a4 = 0;
  v15 = (CPublishedItemsFolder *)(a1 - 48);
  UserFilesDescription = CPublishedItemsFolder::GetUserFilesDescription(
                           (CPublishedItemsFolder *)(a1 - 48),
                           (const struct _GUID *)&v20,
                           &v20);
  if ( UserFilesDescription >= 0 )
  {
    UserFilesDescription = CoCreateInstance(
                             &CLSID_ScopeFactory,
                             0,
                             1u,
                             &_GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
                             &ppv);
    if ( UserFilesDescription < 0 )
    {
LABEL_25:
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
      return UserFilesDescription;
    }
    UserFilesDescription = (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, void **))(*(_DWORD *)ppv + 12))(
                             *(_DWORD *)(*(_DWORD *)ppv + 12),
                             ppv,
                             &_GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                             &v16);
    if ( UserFilesDescription < 0 )
    {
LABEL_24:
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      goto LABEL_25;
    }
    StackCookie = 0;
    if ( a2 == 1 )
    {
      UserFilesDescription = CPublishedItemsFolder::_EnsureSelfItem(
                               v15,
                               &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                               &v13);
      if ( UserFilesDescription >= 0 )
      {
        UserFilesDescription = (*(int (__thiscall **)(_DWORD, LPVOID, void *, int, int, int, GUID *, void **))(*(_DWORD *)ppv + 32))(
                                 *(_DWORD *)(*(_DWORD *)ppv + 32),
                                 ppv,
                                 v13,
                                 1,
                                 1,
                                 a3,
                                 &_GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                                 &v14);
        if ( UserFilesDescription >= 0 )
        {
          UserFilesDescription = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v16 + 12))(
                                   *(_DWORD *)(*(_DWORD *)v16 + 12),
                                   v16,
                                   v14);
          v5 = UserFilesDescription >= 0;
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
LABEL_19:
        if ( UserFilesDescription >= 0 )
        {
          if ( v5 <= 0 )
            UserFilesDescription = -2147467259;
          else
            UserFilesDescription = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))v16)(
                                     **(_DWORD **)v16,
                                     v16,
                                     &_GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                                     StackCookie_4);
        }
      }
    }
    else
    {
      UserFilesDescription = CPublishedItemsFolder::_EnsureSelfItem(
                               v15,
                               &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                               &v14);
      if ( UserFilesDescription >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, int *))(*(_DWORD *)v14 + 12))(
          *(_DWORD *)(*(_DWORD *)v14 + 12),
          v14,
          0,
          &BHID_SFObject,
          &_GUID_5f6942bb_61c5_4fe5_9956_f7c99812f95c,
          &v19);
        UserFilesDescription = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)v14 + 12))(
                                 *(_DWORD *)(*(_DWORD *)v14 + 12),
                                 v14,
                                 0,
                                 &BHID_EnumItems,
                                 &_GUID_70629033_e363_4a28_a567_0db78006e6d7,
                                 &v18);
        if ( UserFilesDescription >= 0 )
        {
          while ( !(*(int (__thiscall **)(_DWORD, void *, int, CPublishedItemsFolder **, _DWORD))(*(_DWORD *)v18 + 12))(
                     *(_DWORD *)(*(_DWORD *)v18 + 12),
                     v18,
                     1,
                     &v15,
                     0) )
          {
            if ( GetRelatedItem<IIdentityName>(
                   (_DWORD **)v15,
                   0,
                   v7,
                   (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   &v13) >= 0 )
            {
              if ( !ShouldShowItemBasedOnCapabilities(v9, v10) )
                GetDefaultItemScopes(ppv, a2, a3, v13, (int)v16, &StackCookie);
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
            }
            (*(void (__thiscall **)(_DWORD, CPublishedItemsFolder *))(*(_DWORD *)v15 + 8))(
              *(_DWORD *)(*(_DWORD *)v15 + 8),
              v15);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
          v5 = StackCookie;
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
        SafeRelease<ICapabilities>(&v19);
        goto LABEL_19;
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
    goto LABEL_24;
  }
  return UserFilesDescription;
}
