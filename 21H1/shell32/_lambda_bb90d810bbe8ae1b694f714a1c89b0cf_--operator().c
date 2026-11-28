/*
 * XREFs of _lambda_bb90d810bbe8ae1b694f714a1c89b0cf_::operator() @ 0x69995CB5
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bb90d810bbe8ae1b694f714a1c89b0cf___::Run @ 0x69995E10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bb90d810bbe8ae1b694f714a1c89b0cf___--Run.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItemCollection@@@WRL@Microsoft@@IAEKXZ @ 0x6996D063 (-InternalRelease@-$ComPtr@UIItemCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CopyLocal@AgileGitPtr@@QBEJABU_GUID@@PAPAX@Z @ 0x69A29384 (-CopyLocal@AgileGitPtr@@QBEJABU_GUID@@PAPAX@Z.c)
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SGJPAUIItemCollection@@PAI1@Z @ 0x69AA7F6A (-GetCountOnBackgroundThread@CItemCollectionSink@@SGJPAUIItemCollection@@PAI1@Z.c)
 *     ??$Shell_Favorites_RibbonVerb@PAUIShellItem@@_NH@FavoritesTelemetry@@SGX$$QAPAUIShellItem@@$$QA_N$$QAH@Z @ 0x69B107E4 (--$Shell_Favorites_RibbonVerb@PAUIShellItem@@_NH@FavoritesTelemetry@@SGX$$QAPAUIShellItem@@$$QA_.c)
 *     ?_AddItem@CCommonPlaceFolder@@CGJPAUIShellItem@@@Z @ 0x69B12195 (-_AddItem@CCommonPlaceFolder@@CGJPAUIShellItem@@@Z.c)
 *     ?_DeleteQueryResults@CCommonPlaceFolder@@CGJPAUIItemCollection@@II@Z @ 0x69B1240E (-_DeleteQueryResults@CCommonPlaceFolder@@CGJPAUIItemCollection@@II@Z.c)
 *     ?_QueryLinks@CCommonPlaceFolder@@CGJPAUIShellItem@@PAPAUIItemCollection@@@Z @ 0x69B1274E (-_QueryLinks@CCommonPlaceFolder@@CGJPAUIShellItem@@PAPAUIItemCollection@@@Z.c)
 */

void *__thiscall lambda_bb90d810bbe8ae1b694f714a1c89b0cf_::operator()(AgileGitPtr *this)
{
  void *v2; // eax
  void *Links; // edi
  void *v4; // eax
  struct IShellItem *v6; // [esp+0h] [ebp-40h]
  unsigned int *v7; // [esp+0h] [ebp-40h]
  char *v8; // [esp+4h] [ebp-3Ch]
  unsigned int *v9; // [esp+4h] [ebp-3Ch]
  int v10; // [esp+8h] [ebp-38h]
  _DWORD v11[2]; // [esp+14h] [ebp-2Ch] BYREF
  char v12; // [esp+1Eh] [ebp-22h]
  char v13; // [esp+1Fh] [ebp-21h]
  struct IItemCollection *v14; // [esp+20h] [ebp-20h]
  int v15; // [esp+24h] [ebp-1Ch] BYREF
  void *v16; // [esp+28h] [ebp-18h] BYREF
  void *v17[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v18; // [esp+3Ch] [ebp-4h]

  v17[0] = 0;
  v18 = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v17);
  v2 = (void *)AgileGitPtr::CopyLocal(this, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v17);
  Links = v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\placesfldr.cpp",
      v2,
      (unsigned int)v6,
      v8,
      v10);
    goto LABEL_14;
  }
  v16 = 0;
  LOBYTE(v18) = 1;
  Microsoft::WRL::ComPtr<IItemCollection>::InternalRelease((int *)&v16);
  Links = (void *)CCommonPlaceFolder::_QueryLinks(v6, (struct IItemCollection **)v8);
  if ( (int)Links < 0 )
    goto LABEL_9;
  Links = (void *)CItemCollectionSink::GetCountOnBackgroundThread((struct IItemCollection *)&v15, v7, v9);
  if ( (int)Links < 0 )
    goto LABEL_9;
  if ( !v15 )
  {
    Links = (void *)CCommonPlaceFolder::_AddItem((struct IShellItem *)v7);
    if ( (int)Links >= 0 )
    {
      v11[0] = 0;
      v12 = 1;
      FavoritesTelemetry::Shell_Favorites_RibbonVerb<IShellItem *,bool,int>(v11);
      goto LABEL_11;
    }
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\placesfldr.cpp",
      Links,
      (unsigned int)v7,
      (const char *)v9,
      v10);
    goto LABEL_12;
  }
  Links = (void *)CCommonPlaceFolder::_DeleteQueryResults(v14, (unsigned int)v7, (unsigned int)v9);
  if ( (int)Links < 0 )
    goto LABEL_9;
  v11[1] = v17[0];
  v13 = 0;
  FavoritesTelemetry::Shell_Favorites_RibbonVerb<IShellItem *,bool,int>(&v15);
LABEL_11:
  Links = 0;
LABEL_12:
  LOBYTE(v18) = 0;
  v4 = v16;
  if ( v16 )
  {
    v16 = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
LABEL_14:
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v17);
  return Links;
}
