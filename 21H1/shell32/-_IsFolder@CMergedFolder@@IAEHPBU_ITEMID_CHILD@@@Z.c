/*
 * XREFs of ?_IsFolder@CMergedFolder@@IAEHPBU_ITEMID_CHILD@@@Z @ 0x69B67623
 * Callers:
 *     ?GetUIObjectOf@CMergedFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69B63EB0 (-GetUIObjectOf@CMergedFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IAEXPAPAU_ITEMID_CHILD@@@Z @ 0x69B65D80 (-_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IAEXPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetContextMenu@CMergedFolder@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B66B2C (-_GetContextMenu@CMergedFolder@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     ?_New@CMergedFolder@@AAEJPBU_ITEMID_CHILD@@PAPAV1@@Z @ 0x69B678D3 (-_New@CMergedFolder@@AAEJPBU_ITEMID_CHILD@@PAPAV1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CMergedFolder::_IsFolder(CMergedFolder *this, const struct _ITEMID_CHILD *a2)
{
  int v2; // eax
  int v3; // edi
  const struct _ITEMID_CHILD *v5; // [esp+Ch] [ebp-Ch] BYREF
  int v6; // [esp+10h] [ebp-8h] BYREF

  v5 = a2;
  v2 = *(_DWORD *)this;
  v6 = 541065216;
  v3 = 1;
  if ( (*(int (__thiscall **)(_DWORD, CMergedFolder *, int, const struct _ITEMID_CHILD **, int *))(v2 + 36))(
         *(_DWORD *)(v2 + 36),
         this,
         1,
         &v5,
         &v6) < 0
    || (v6 & 0x20400000) != 0x20000000 )
  {
    return 0;
  }
  return v3;
}
