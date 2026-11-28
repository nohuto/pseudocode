/*
 * XREFs of _lambda_8fa9dd2a789f02a73120114707fe07b0_::operator() @ 0x6999A9F2
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UAGJPAUIItemCollection@@@Z @ 0x6994B420 (-SetItemCollection@CListViewHost@@UAGJPAUIItemCollection@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetPtrCount@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ @ 0x698FD92D (-GetPtrCount@-$CDPA_Base@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x6994DA58 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?SetCollection@IconLayoutEngine@@QAEJPAUIItemCollection@@PA_N@Z @ 0x6995BCFD (-SetCollection@IconLayoutEngine@@QAEJPAUIItemCollection@@PA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?LoadFromPropertyBag@CLegacyViewState@@QAEJPAVCListViewHost@@PAUIPropertyBag@@@Z @ 0x69C5B535 (-LoadFromPropertyBag@CLegacyViewState@@QAEJPAVCListViewHost@@PAUIPropertyBag@@@Z.c)
 *     ?GetPropertyBag@IconLayoutEngine@@QAEJABU_GUID@@PAPAX@Z @ 0x69D0BFB0 (-GetPropertyBag@IconLayoutEngine@@QAEJABU_GUID@@PAPAX@Z.c)
 */

int __thiscall lambda_8fa9dd2a789f02a73120114707fe07b0_::operator()(bool **this)
{
  void *v2; // eax
  int PropertyBag; // esi
  bool *v5; // esi
  int *v6; // eax
  const struct _GUID *v7; // ecx
  void *v8; // eax
  int v9; // edx
  void (__thiscall *v10)(_DWORD, _DWORD, int, _DWORD, _DWORD); // ecx
  unsigned int v11; // [esp+0h] [ebp-24h]
  const char *v12; // [esp+4h] [ebp-20h]
  int v13; // [esp+8h] [ebp-1Ch]
  struct IPropertyBag *v14[5]; // [esp+10h] [ebp-14h] BYREF

  v2 = IconLayoutEngine::SetCollection(
         (IconLayoutEngine *)(*this + 112),
         *((struct IItemCollection **)*this + 132),
         this[1]);
  PropertyBag = (int)v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp", v2, v11, v12, v13);
    return PropertyBag;
  }
  if ( !*this[1] )
  {
    v14[0] = 0;
    v14[4] = 0;
    v5 = *this;
    v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPropertyBag>>((int *)v14);
    PropertyBag = IconLayoutEngine::GetPropertyBag((IconLayoutEngine *)(v5 + 112), v7, (void **)v6);
    if ( PropertyBag < 0 )
    {
LABEL_8:
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v14);
      return PropertyBag;
    }
    v8 = (void *)CLegacyViewState::LoadFromPropertyBag(
                   (CLegacyViewState *)(*this + 100),
                   (struct CListViewHost *)*this,
                   v14[0]);
    PropertyBag = (int)v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp", v8, v11, v12, v13);
      goto LABEL_8;
    }
    if ( !CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(*this + 100) )
    {
      v10 = *(void (__thiscall **)(_DWORD, _DWORD, int, _DWORD, _DWORD))(**(_DWORD **)(v9 + 512) + 324);
      v10(v10, *(_DWORD *)(v9 + 512), 0x1000000, 0, 0);
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v14);
  }
  return 0;
}
