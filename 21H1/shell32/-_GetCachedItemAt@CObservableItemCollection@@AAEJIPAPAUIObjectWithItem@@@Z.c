/*
 * XREFs of ?_GetCachedItemAt@CObservableItemCollection@@AAEJIPAPAUIObjectWithItem@@@Z @ 0x69BCCA9F
 * Callers:
 *     ?OnAsyncResetTaskComplete@CObservableItemCollection@@UAGJIIJPAV?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@Z @ 0x69BCA4E0 (-OnAsyncResetTaskComplete@CObservableItemCollection@@UAGJIIJPAV-$CLocalSimpleArray@UTranslateRes.c)
 *     ?OnItemMoved@CObservableItemCollection@@UAGJPAUIItem@@0@Z @ 0x69BCAA00 (-OnItemMoved@CObservableItemCollection@@UAGJPAUIItem@@0@Z.c)
 *     ?_CopyCacheEntriesForHandlingReset@CObservableItemCollection@@AAEJPAPAUIObjectCollection@@@Z @ 0x69BCC3E0 (-_CopyCacheEntriesForHandlingReset@CObservableItemCollection@@AAEJPAPAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC6BB1 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QBEJIAAVWeakRef@WRL@Microsoft@@@Z @ 0x69BC8EF3 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 */

int __thiscall CObservableItemCollection::_GetCachedItemAt(
        CObservableItemCollection *this,
        unsigned int a2,
        struct IObjectWithItem **a3)
{
  int v3; // esi
  int v5; // [esp+8h] [ebp-Ch] BYREF
  void *v6; // [esp+Ch] [ebp-8h] BYREF

  v5 = 0;
  *a3 = 0;
  v3 = CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
         (_DWORD *)this + 36,
         a2,
         &v5);
  if ( v3 >= 0 )
  {
    v6 = 0;
    v3 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectWithItem>>>(
           (Microsoft::WRL::WeakRef *)&v5,
           (int *)&v6);
    if ( v3 >= 0 )
      v3 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IObjectWithItem **))v6)(
             **(_DWORD **)v6,
             v6,
             &_GUID_44e419cc_55cb_4c2e_b631_c22e06f0080d,
             a3);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v6);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v5);
  return v3;
}
