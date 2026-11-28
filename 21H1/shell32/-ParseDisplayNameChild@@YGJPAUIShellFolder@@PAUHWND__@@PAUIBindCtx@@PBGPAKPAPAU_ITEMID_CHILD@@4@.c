/*
 * XREFs of ?ParseDisplayNameChild@@YGJPAUIShellFolder@@PAUHWND__@@PAUIBindCtx@@PBGPAKPAPAU_ITEMID_CHILD@@4@Z @ 0x69A43B48
 * Callers:
 *     ?SelectAndEditItem@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69A44F70 (-SelectAndEditItem@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?SetNameOf@CMergedFolder@@UAGJPAUHWND__@@PBU_ITEMID_CHILD@@PBGKPAPAU3@@Z @ 0x69B65030 (-SetNameOf@CMergedFolder@@UAGJPAUHWND__@@PBU_ITEMID_CHILD@@PBGKPAPAU3@@Z.c)
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AAEXPAPAU_ITEMID_CHILD@@@Z @ 0x69B65DA7 (-_AddAllOtherNamespaces@CMergedFolder@@AAEXPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_ForceParseDisplayName@CMergedFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGHHPAHPAPAU_ITEMID_CHILD@@@Z @ 0x69B66900 (-_ForceParseDisplayName@CMergedFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGHHPAHPAPAU_ITEMID_CHILD@@.c)
 *     ?_TryParseNameWithNamespace@CMergedFolder@@MAEJPBVCMergedFldrNamespace@@PAUHWND__@@PAUIBindCtx@@PBGPAPAU_ITEMID_CHILD@@@Z @ 0x69B67D80 (-_TryParseNameWithNamespace@CMergedFolder@@MAEJPBVCMergedFldrNamespace@@PAUHWND__@@PAUIBindCtx@@.c)
 *     ?StgMoveElementTo@@YGJPAUIShellFolder@@PAUIStorage@@PBG12K@Z @ 0x69C437E3 (-StgMoveElementTo@@YGJPAUIShellFolder@@PAUIStorage@@PBG12K@Z.c)
 *     ?_ConvertIDListType@CHomeGroupUserGroupedFolder@@AAEJW4FOLDER_ENUM_MODE@@ABU_GUID@@PAPAX@Z @ 0x69C48B99 (-_ConvertIDListType@CHomeGroupUserGroupedFolder@@AAEJW4FOLDER_ENUM_MODE@@ABU_GUID@@PAPAX@Z.c)
 *     ?_FullIDListFromRelName@CNewMenu@@AAEJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C7A986 (-_FullIDListFromRelName@CNewMenu@@AAEJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge ParseDisplayNameChild@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IShellFolder *a3,
        HWND a4,
        struct IBindCtx *a5,
        unsigned __int16 *a6,
        unsigned int *a7,
        struct _ITEMID_CHILD **a8,
        unsigned int *a9)
{
  int result; // eax
  int v10; // [esp+10h] [ebp-8h] BYREF

  *(_DWORD *)a6 = 0;
  result = (*(int (__thiscall **)(_DWORD, int, int, struct IShellFolder *, HWND, _DWORD, int *, _DWORD))(*(_DWORD *)a2 + 12))(
             *(_DWORD *)(*(_DWORD *)a2 + 12),
             a2,
             a1,
             a3,
             a4,
             0,
             &v10,
             0);
  if ( result >= 0 )
    *(_DWORD *)a6 = v10;
  return result;
}
