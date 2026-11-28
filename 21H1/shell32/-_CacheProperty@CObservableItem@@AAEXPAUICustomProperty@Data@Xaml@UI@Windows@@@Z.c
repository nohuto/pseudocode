/*
 * XREFs of ?_CacheProperty@CObservableItem@@AAEXPAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x69BCC0FD
 * Callers:
 *     ?GetCustomProperty@CObservableItem@@UAGJPAUHSTRING__@@PAPAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x69BC9120 (-GetCustomProperty@CObservableItem@@UAGJPAUHSTRING__@@PAPAUICustomProperty@Data@Xaml@UI@Windows@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ @ 0x69A6D921 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ.c)
 *     ??$AsWeak@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@YGJPAUICustomProperty@Data@Xaml@UI@Windows@@PAVWeakRef@01@@Z @ 0x69B5B289 (--$AsWeak@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@YGJPAUICustomProperty@Data@Xaml.c)
 *     ??$_Add@ABVWeakRef@WRL@Microsoft@@@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QAEJABVWeakRef@WRL@Microsoft@@PAI@Z @ 0x69BC6CE3 (--$_Add@ABVWeakRef@WRL@Microsoft@@@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolic.c)
 */

void __thiscall CObservableItem::_CacheProperty(
        CObservableItem *this,
        struct Windows::UI::Xaml::Data::ICustomProperty *a2)
{
  int *v3; // eax
  int v4; // ecx
  int *v5; // [esp+10h] [ebp-18h] BYREF
  int v6[5]; // [esp+14h] [ebp-14h] BYREF

  v6[0] = 0;
  v6[4] = 0;
  v5 = v6;
  v3 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v5);
  if ( Microsoft::WRL::AsWeak<Windows::UI::Xaml::Data::ICustomProperty>(a2, v3) >= 0 )
    CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::_Add<Microsoft::WRL::WeakRef const &>(
      (_DWORD *)this + 33,
      v6,
      v4);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v6);
}
