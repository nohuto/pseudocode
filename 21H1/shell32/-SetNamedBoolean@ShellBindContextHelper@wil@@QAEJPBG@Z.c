/*
 * XREFs of ?SetNamedBoolean@ShellBindContextHelper@wil@@QAEJPBG@Z @ 0x69C29AC0
 * Callers:
 *     ?DataModelItemToIdList@IconLayoutEngine@@AAEJ_NABUIconGridItem@@PAPAU_ITEMIDLIST_RELATIVE@@@Z @ 0x699A70BC (-DataModelItemToIdList@IconLayoutEngine@@AAEJ_NABUIconGridItem@@PAPAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?GetContextForReadDeleteSharing@CRichPreviewBackgroundThreadData@@AAEJPAPAUIBindCtx@@@Z @ 0x69C64172 (-GetContextForReadDeleteSharing@CRichPreviewBackgroundThreadData@@AAEJPAPAUIBindCtx@@@Z.c)
 *     _anonymous_namespace_::GetTargetItem @ 0x69D02376 (_anonymous_namespace_--GetTargetItem.c)
 *     ?_GetContextMenu@CExecuteItem@@AAEJPAPAUIContextMenu@@@Z @ 0x69D02683 (-_GetContextMenu@CExecuteItem@@AAEJPAPAUIContextMenu@@@Z.c)
 * Callees:
 *     ?SetObject@ShellBindContextHelper@wil@@QAEJPBGPAUIUnknown@@@Z @ 0x69914349 (-SetObject@ShellBindContextHelper@wil@@QAEJPBGPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPopupCommandHandler@@UIPopupCommand@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69BE20A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPopupCommandHan.c)
 *     ??$MakeAndInitialize@VDummyUnknown@details@wil@@V123@ABU_GUID@@$$T@Details@WRL@Microsoft@@YGJPAPAVDummyUnknown@details@wil@@ABU_GUID@@$$QA$$T@Z @ 0x69C27394 (--$MakeAndInitialize@VDummyUnknown@details@wil@@V123@ABU_GUID@@$$T@Details@WRL@Microsoft@@YGJPAP.c)
 */

int __thiscall wil::ShellBindContextHelper::SetNamedBoolean(wil::ShellBindContextHelper *this, unsigned __int16 *a2)
{
  int v3; // esi
  volatile signed __int32 *v4; // eax
  int v6; // [esp+10h] [ebp-18h] BYREF
  struct IUnknown *v7[5]; // [esp+14h] [ebp-14h] BYREF

  v7[0] = 0;
  v7[4] = 0;
  v6 = 0;
  v3 = Microsoft::WRL::Details::MakeAndInitialize<wil::details::DummyUnknown,wil::details::DummyUnknown,_GUID const &,std::nullptr_t>(
         (int *)v7,
         &GUID_NULL,
         &v6);
  if ( v3 >= 0 )
    v3 = wil::ShellBindContextHelper::SetObject(this, a2, v7[0]);
  v4 = (volatile signed __int32 *)v7[0];
  if ( v7[0] )
  {
    v7[0] = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPopupCommandHandler,IPopupCommand>::Release(v4);
  }
  return v3;
}
