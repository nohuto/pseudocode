/*
 * XREFs of ?AddRecycleBinPropPages@@YGJP6GHPAU_PSP@@J@ZJPAUIRecycleBinManager@@@Z @ 0x69C26330
 * Callers:
 *     ?AddPages@CBitBucket@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69AF2120 (-AddPages@CBitBucket@@UAGJP6GHPAU_PSP@@J@ZJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateBBGlobalPage@@YGJPAUIRecycleBinManager@@PAPAU_PSP@@@Z @ 0x69C26410 (-CreateBBGlobalPage@@YGJPAUIRecycleBinManager@@PAPAU_PSP@@@Z.c)
 *     _DestroyPropertySheetPage@4 @ 0x69CEE25B (_DestroyPropertySheetPage@4.c)
 */

int __userpurge AddRecycleBinPropPages@<eax>(
        int (__thiscall *a1)(_DWORD)@<ecx>,
        int (__stdcall *a2)(struct _PSP *, int),
        int a3,
        struct IRecycleBinManager *a4)
{
  int BBGlobalPage; // esi
  struct IRecycleBinManager *v9; // [esp+0h] [ebp-10h]
  struct _PSP **v10; // [esp+4h] [ebp-Ch]
  struct _PSP *v11; // [esp+Ch] [ebp-4h]

  if ( SHRestrictionLookup(
         1073741942,
         0,
         &dword_69803420,
         &g_rgRestrictionItemValues,
         156,
         &g_lRestrictionsVersionNumber) )
  {
    return -2147024891;
  }
  BBGlobalPage = CreateBBGlobalPage(v9, v10);
  if ( BBGlobalPage >= 0 && !a1(a1) )
  {
    DestroyPropertySheetPage(v11);
    return -2147467259;
  }
  return BBGlobalPage;
}
