/*
 * XREFs of ?FindItemInView@@YGJPAUIResultsFolderEx@@PAUIFolderView2@@PAVCSaveLocationPropertyBag@@PAUIShellItem@@PAPAU4@PAHPAK@Z @ 0x69C9F428
 * Callers:
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SGKPAX@Z @ 0x69BFD360 (-s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SGKPAX@Z.c)
 *     ?_AddItemToView@CManageLibraryLocationBase@@IAEJPAUIShellItem@@@Z @ 0x69CA035B (-_AddItemToView@CManageLibraryLocationBase@@IAEJPAUIShellItem@@@Z.c)
 *     ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IAEJXZ @ 0x69CA2424 (-_PopulateLocationExplorer@CManageLibraryLocationBase@@IAEJXZ.c)
 *     ?_SetItemDefaultSave@CManageLibraryLocationBase@@IAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x69CA288C (-_SetItemDefaultSave@CManageLibraryLocationBase@@IAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetRealItemFromResFolder@@YGJPAUIResultsFolderEx@@PAVCSaveLocationPropertyBag@@HPAKABU_GUID@@PAPAX@Z @ 0x69C9F6B9 (-GetRealItemFromResFolder@@YGJPAUIResultsFolderEx@@PAVCSaveLocationPropertyBag@@HPAKABU_GUID@@PA.c)
 */

int __userpurge FindItemInView@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IResultsFolderEx *a3,
        struct IFolderView2 *a4,
        struct CSaveLocationPropertyBag *a5,
        struct IShellItem *a6,
        struct IShellItem **a7,
        int *a8,
        unsigned int *a9)
{
  int v9; // ecx
  int RealItemFromResFolder; // edi
  struct IResultsFolderEx *v11; // ebx
  struct CSaveLocationPropertyBag *v12; // eax
  const struct _GUID *v14; // [esp+0h] [ebp-38h]
  void **v15; // [esp+4h] [ebp-34h]
  void *v17; // [esp+28h] [ebp-10h] BYREF
  _BYTE v18[4]; // [esp+2Ch] [ebp-Ch] BYREF
  unsigned int v19; // [esp+30h] [ebp-8h] BYREF

  *(_DWORD *)a5 = 0;
  if ( a7 )
    *a7 = 0;
  RealItemFromResFolder = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a2 + 60))(
                            *(_DWORD *)(*(_DWORD *)a2 + 60),
                            a2,
                            &v19);
  v11 = 0;
  if ( RealItemFromResFolder >= 0 )
  {
    while ( 1 )
    {
      v12 = a5;
      if ( *(_DWORD *)a5 || (unsigned int)v11 >= v19 )
        break;
      RealItemFromResFolder = GetRealItemFromResFolder(
                                v11,
                                (struct CSaveLocationPropertyBag *)a7,
                                v9,
                                (unsigned int *)&v17,
                                v14,
                                v15);
      if ( RealItemFromResFolder >= 0 )
      {
        RealItemFromResFolder = (*(int (__thiscall **)(_DWORD, void *, struct IFolderView2 *, int, _BYTE *))(*(_DWORD *)v17 + 28))(
                                  *(_DWORD *)(*(_DWORD *)v17 + 28),
                                  v17,
                                  a4,
                                  805306368,
                                  v18);
        if ( !RealItemFromResFolder )
        {
          RealItemFromResFolder = (*(int (__thiscall **)(_DWORD, int, struct IResultsFolderEx *, GUID *, struct CSaveLocationPropertyBag *))(*(_DWORD *)a1 + 116))(
                                    *(_DWORD *)(*(_DWORD *)a1 + 116),
                                    a1,
                                    v11,
                                    &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                    a5);
          if ( RealItemFromResFolder >= 0 )
          {
            if ( a6 )
              a6->lpVtbl = (struct IShellItemVtbl *)v11;
          }
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
      }
      v11 = (struct IResultsFolderEx *)((char *)v11 + 1);
      if ( RealItemFromResFolder < 0 )
      {
        v12 = a5;
        break;
      }
    }
    if ( RealItemFromResFolder >= 0 && !*(_DWORD *)v12 )
      return 1;
  }
  return RealItemFromResFolder;
}
