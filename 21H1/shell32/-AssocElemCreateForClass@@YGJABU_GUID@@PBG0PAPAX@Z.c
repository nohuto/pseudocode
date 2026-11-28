/*
 * XREFs of ?AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z @ 0x69927B59
 * Callers:
 *     ?_GetAppIdFromProgId@@YGJPBGPAPAG@Z @ 0x698FD244 (-_GetAppIdFromProgId@@YGJPBGPAPAG@Z.c)
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UAGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PAPAG@Z @ 0x6991D4F0 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UAGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIO.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IAEPBGAAVCUserChoice@@AAVCProgidArray@@_N@Z @ 0x69925F27 (-_GetUserChoice@CAssocProgidElement@@IAEPBGAAVCUserChoice@@AAVCProgidArray@@_N@Z.c)
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AAEJABU_GUID@@PAPAX@Z @ 0x69A70186 (-_GetAppDelegate@CAssocShellVerbElement@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?Append@CAssocList@@UAGJABU_GUID@@PBG@Z @ 0x69A714B0 (-Append@CAssocList@@UAGJABU_GUID@@PBG@Z.c)
 *     ?InsertAtFront@CAssocList@@UAGJABU_GUID@@PBG@Z @ 0x69A71590 (-InsertAtFront@CAssocList@@UAGJABU_GUID@@PBG@Z.c)
 *     ?Append@CAssocListBase@@UAGJABU_GUID@@PBG@Z @ 0x69ABFDC0 (-Append@CAssocListBase@@UAGJABU_GUID@@PBG@Z.c)
 *     ?InsertAtFront@CAssocListBase@@UAGJABU_GUID@@PBG@Z @ 0x69AC06B0 (-InsertAtFront@CAssocListBase@@UAGJABU_GUID@@PBG@Z.c)
 *     ?InitializeLegacy@CAutoplayHandler@@UAGJK@Z @ 0x69B4FA70 (-InitializeLegacy@CAutoplayHandler@@UAGJK@Z.c)
 *     ?GetAssocSystemElement@CMtPtLocal@@UAEJPAPAUIAssociationElement@@@Z @ 0x69B55F20 (-GetAssocSystemElement@CMtPtLocal@@UAEJPAPAUIAssociationElement@@@Z.c)
 *     ?_AddDescriptionToDataObject@CExeDropTarget@@AAEXK@Z @ 0x69B5FC96 (-_AddDescriptionToDataObject@CExeDropTarget@@AAEXK@Z.c)
 *     ?Load@CClientExtractIcon@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z @ 0x69BAC980 (-Load@CClientExtractIcon@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z.c)
 *     ?CreateAssoc@CNetAssocList@@UAEJIABU_GUID@@PAPAX@Z @ 0x69C23F50 (-CreateAssoc@CNetAssocList@@UAEJIABU_GUID@@PAPAX@Z.c)
 *     ?GetAssocSystemElement@CMtPtRemote@@UAEJPAPAUIAssociationElement@@@Z @ 0x69C51F70 (-GetAssocSystemElement@CMtPtRemote@@UAEJPAPAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SetString@CAssocShellElement@@UAGJPBG@Z @ 0x69927C00 (-SetString@CAssocShellElement@@UAGJPBG@Z.c)
 *     _AssocCreateElement@12 @ 0x699296C0 (_AssocCreateElement@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge AssocElemCreateForClass@<eax>(
        const unsigned __int16 *a1@<edx>,
        int a2@<ecx>,
        const struct _GUID *a3,
        const unsigned __int16 *a4,
        const struct _GUID *a5,
        void **a6)
{
  int v7; // edi
  int (__stdcall *v8)(CAssocShellElement *__hidden, const unsigned __int16 *); // esi
  int v9; // eax
  CAssocShellElement *v11; // [esp+18h] [ebp-8h] BYREF

  *(_DWORD *)a4 = 0;
  v7 = AssocCreateElement(a2, &_GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &v11);
  if ( v7 >= 0 )
  {
    v8 = *(int (__stdcall **)(CAssocShellElement *__hidden, const unsigned __int16 *))(*(_DWORD *)v11 + 16);
    if ( v8 == CAssocShellElement::SetString )
      v9 = CAssocShellElement::SetString(v11, a1);
    else
      v9 = ((int (__thiscall *)(_DWORD, CAssocShellElement *, const unsigned __int16 *))v8)(
             *(_DWORD *)(*(_DWORD *)v11 + 16),
             v11,
             a1);
    v7 = v9;
    if ( v9 >= 0 )
      v7 = (**(int (__thiscall ***)(_DWORD, CAssocShellElement *, const struct _GUID *, const unsigned __int16 *))v11)(
             **(_DWORD **)v11,
             v11,
             a3,
             a4);
    (*(void (__thiscall **)(_DWORD, CAssocShellElement *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
  }
  return v7;
}
