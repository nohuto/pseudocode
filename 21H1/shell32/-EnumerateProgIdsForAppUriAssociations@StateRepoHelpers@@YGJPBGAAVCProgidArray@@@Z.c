/*
 * XREFs of ?EnumerateProgIdsForAppUriAssociations@StateRepoHelpers@@YGJPBGAAVCProgidArray@@@Z @ 0x69A6DEF6
 * Callers:
 *     ?MapUrlToUserDefault@CAssocProgidElement@@IAEJPAPAG@Z @ 0x69A6ECAF (-MapUrlToUserDefault@CAssocProgidElement@@IAEJPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x69A36808 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ?AppendToProgIdArray@StateRepoHelpers@@YGJPAU?$IVectorView@UAppUriHandlerRegistrationInfo@Launch@Internal@System@Windows@@@Collections@Foundation@Windows@@AAVCProgidArray@@@Z @ 0x69A6DC89 (-AppendToProgIdArray@StateRepoHelpers@@YGJPAU-$IVectorView@UAppUriHandlerRegistrationInfo@Launch.c)
 *     ?GetQueryAssociationBrokerService@StateRepoHelpers@@YGJABU_GUID@@PAPAX@Z @ 0x69A6E554 (-GetQueryAssociationBrokerService@StateRepoHelpers@@YGJABU_GUID@@PAPAX@Z.c)
 */

void *__fastcall StateRepoHelpers::EnumerateProgIdsForAppUriAssociations(const WCHAR *a1, CProgidArray *a2)
{
  void *QueryAssociationBrokerService; // esi
  void *v4; // esi
  int (__thiscall *v5)(_DWORD, void *, PVOID, _DWORD, void **); // edi
  HSTRING_HEADER *v6; // eax
  StateRepoHelpers *v8; // [esp+0h] [ebp-44h]
  unsigned int v9; // [esp+0h] [ebp-44h]
  const struct _GUID *v10; // [esp+4h] [ebp-40h]
  const char *v11; // [esp+4h] [ebp-40h]
  void **v12; // [esp+8h] [ebp-3Ch]
  int v13; // [esp+8h] [ebp-3Ch]
  HSTRING_HEADER v14; // [esp+10h] [ebp-34h] BYREF
  const WCHAR *v15; // [esp+28h] [ebp-1Ch] BYREF
  void *v16; // [esp+2Ch] [ebp-18h] BYREF
  void *v17[4]; // [esp+30h] [ebp-14h] BYREF
  int v18; // [esp+40h] [ebp-4h]

  v15 = a1;
  v16 = 0;
  v18 = 1;
  v17[0] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v16);
  QueryAssociationBrokerService = (void *)StateRepoHelpers::GetQueryAssociationBrokerService(v8, v10, v12);
  if ( (int)QueryAssociationBrokerService < 0 )
    goto LABEL_4;
  v4 = v16;
  v5 = *(int (__thiscall **)(_DWORD, void *, PVOID, _DWORD, void **))(*(_DWORD *)v16 + 56);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v17);
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, &v15, (int)v15);
  LOBYTE(v18) = 2;
  QueryAssociationBrokerService = (void *)v5(v5, v4, v6[1].Reserved.Reserved1, 0, v17);
  LOBYTE(v18) = 1;
  if ( (int)QueryAssociationBrokerService < 0 )
    goto LABEL_4;
  QueryAssociationBrokerService = StateRepoHelpers::AppendToProgIdArray((int *)v17[0], a2);
  if ( (int)QueryAssociationBrokerService >= 0 )
    QueryAssociationBrokerService = 0;
  else
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
      QueryAssociationBrokerService,
      v9,
      v11,
      v13);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v17);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v16);
  return QueryAssociationBrokerService;
}
