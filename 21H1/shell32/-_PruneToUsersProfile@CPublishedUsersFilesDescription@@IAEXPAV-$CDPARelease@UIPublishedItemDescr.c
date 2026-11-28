/*
 * XREFs of ?_PruneToUsersProfile@CPublishedUsersFilesDescription@@IAEXPAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@_N@Z @ 0x69C4FF0E
 * Callers:
 *     ?Resolve@CPublishedUsersFilesDescription@@UAGJPAUHWND__@@PAH@Z @ 0x69C4E830 (-Resolve@CPublishedUsersFilesDescription@@UAGJPAUHWND__@@PAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsLibrary@@YGHPAUIShellItem@@@Z @ 0x69A554B8 (-IsLibrary@@YGHPAUIShellItem@@@Z.c)
 *     ?AreItemsEqualByPath@@YGHPAUIShellItem@@0@Z @ 0x69B48B58 (-AreItemsEqualByPath@@YGHPAUIShellItem@@0@Z.c)
 */

HRESULT __userpurge CPublishedUsersFilesDescription::_PruneToUsersProfile@<eax>(int a1@<ebx>, HDPA *a2, char a3)
{
  HDPA *v3; // esi
  HRESULT result; // eax
  int v5; // edi
  int v6; // edi
  BOOL v7; // ebx
  PVOID v8; // ebx
  INT_PTR v9; // [esp-Ch] [ebp-2Ch]
  PVOID Ptr; // [esp+8h] [ebp-18h]
  void *ppv; // [esp+Ch] [ebp-14h] BYREF
  void *v12; // [esp+10h] [ebp-10h] BYREF
  void *v13; // [esp+14h] [ebp-Ch] BYREF
  unsigned int v14; // [esp+18h] [ebp-8h] BYREF

  v3 = a2;
  result = SHGetKnownFolderItem(
             &FOLDERID_Libraries,
             KF_FLAG_NO_ALIAS|KF_FLAG_DONT_VERIFY,
             0,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &ppv);
  if ( result >= 0 )
  {
    if ( *a2 )
      v5 = *(_DWORD *)*a2;
    else
      v5 = 0;
    v6 = v5 - 1;
    if ( v6 >= 0 )
    {
      HIDWORD(v9) = a1;
      do
      {
        LODWORD(v9) = v6;
        v7 = 1;
        Ptr = g_pfn_DPA_GetPtr(*v3, v9);
        if ( (*(int (__thiscall **)(_DWORD, PVOID, GUID *, void **))(*(_DWORD *)Ptr + 20))(
               *(_DWORD *)(*(_DWORD *)Ptr + 20),
               Ptr,
               &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v13) < 0 )
          goto LABEL_17;
        if ( IsLibrary(v13) )
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v13 + 16))(
                 *(_DWORD *)(*(_DWORD *)v13 + 16),
                 v13,
                 &v12) >= 0 )
          {
            v7 = !AreItemsEqualByPath((int)v12, (int)ppv);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
          }
        }
        else
        {
          v7 = 0;
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
        if ( v7 )
        {
LABEL_17:
          v8 = Ptr;
        }
        else
        {
          if ( !a3 )
            goto LABEL_19;
          v8 = Ptr;
          if ( (*(int (__thiscall **)(_DWORD, PVOID, unsigned int *))(*(_DWORD *)Ptr + 28))(
                 *(_DWORD *)(*(_DWORD *)Ptr + 28),
                 Ptr,
                 &v14) < 0
            || v14 )
          {
            goto LABEL_19;
          }
        }
        g_pfn_DPA_DeletePtr(*a2, v6);
        (*(void (__thiscall **)(_DWORD, PVOID))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
LABEL_19:
        --v6;
        v3 = a2;
      }
      while ( v6 >= 0 );
    }
    return (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return result;
}
