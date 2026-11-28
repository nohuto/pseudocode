/*
 * XREFs of ?InternalRelease@?$ComPtr@UIItemCollection@@@WRL@Microsoft@@IAEKXZ @ 0x6996D063
 * Callers:
 *     _lambda_bb90d810bbe8ae1b694f714a1c89b0cf_::operator() @ 0x69995CB5 (_lambda_bb90d810bbe8ae1b694f714a1c89b0cf_--operator().c)
 *     ??1?$ComPtr@UIItemCollection@@@WRL@Microsoft@@QAE@XZ @ 0x69AA73B7 (--1-$ComPtr@UIItemCollection@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??1CPCSettingsEnum@@UAE@XZ @ 0x69AA73DB (--1CPCSettingsEnum@@UAE@XZ.c)
 *     ??_GCDeferredCollectionNotifier@@UAEPAXI@Z @ 0x69AA75D0 (--_GCDeferredCollectionNotifier@@UAEPAXI@Z.c)
 *     ?RunQuery@CPCSettingsEnum@@QAEJPAUIItemCollectionFactory@@@Z @ 0x69AA9138 (-RunQuery@CPCSettingsEnum@@QAEJPAUIItemCollectionFactory@@@Z.c)
 *     ?Unadvise@CDeferredCollectionNotifier@@QAEJXZ @ 0x69AA9333 (-Unadvise@CDeferredCollectionNotifier@@QAEJXZ.c)
 *     ?GetState@CCommonPlaceFolder@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B11440 (-GetState@CCommonPlaceFolder@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     _lambda_5610d656adf60d5714e7d5df8af4799c_::__lambda_5610d656adf60d5714e7d5df8af4799c_ @ 0x69BC74B9 (_lambda_5610d656adf60d5714e7d5df8af4799c_--__lambda_5610d656adf60d5714e7d5df8af4799c_.c)
 *     ??1CObservableItemCollection@@EAE@XZ @ 0x69BC76EC (--1CObservableItemCollection@@EAE@XZ.c)
 *     ?_TryRealizeItemsGroup@CObservableItem@@AAEJXZ @ 0x69BCE8CC (-_TryRealizeItemsGroup@CObservableItem@@AAEJXZ.c)
 *     ??1IconLayoutEngine@@QAE@XZ @ 0x69C012C1 (--1IconLayoutEngine@@QAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IItemCollection>::InternalRelease(int *this)
{
  int v1; // edx
  int result; // eax

  v1 = *this;
  result = 0;
  if ( *this )
  {
    *this = 0;
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 8))(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
  return result;
}
