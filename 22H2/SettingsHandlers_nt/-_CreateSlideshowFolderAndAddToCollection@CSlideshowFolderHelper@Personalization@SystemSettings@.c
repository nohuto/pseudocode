/*
 * XREFs of ?_CreateSlideshowFolderAndAddToCollection@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAUINDEX_PIDL_PAIR@23@PEAVISlideshowSingleton@23@@Z @ 0x18012D800
 * Callers:
 *     ?GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x18012BE8C (-GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@.c)
 * Callees:
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004461C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ??$Make@VCSlideshowFolder@Personalization@SystemSettings@@AEAPEAUINDEX_PIDL_PAIR@23@AEAPEAVISlideshowSingleton@23@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSlideshowFolder@Personalization@SystemSettings@@@12@AEAPEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@AEAPEAVISlideshowSingleton@56@@Z @ 0x18012DEBC (--$Make@VCSlideshowFolder@Personalization@SystemSettings@@AEAPEAUINDEX_PIDL_PAIR@23@AEAPEAVISlid.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::_CreateSlideshowFolderAndAddToCollection(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        LPITEMIDLIST *a2,
        struct SystemSettings::Personalization::ISlideshowSingleton *a3)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, _QWORD *); // rbx
  signed int v6; // edi
  __int64 v7; // rsi
  __int64 v8; // rcx
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST *v11; // [rsp+58h] [rbp+10h] BYREF
  struct SystemSettings::Personalization::ISlideshowSingleton *v12; // [rsp+60h] [rbp+18h] BYREF
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF

  v12 = a3;
  v11 = a2;
  Microsoft::WRL::Details::Make<SystemSettings::Personalization::CSlideshowFolder,SystemSettings::Personalization::INDEX_PIDL_PAIR * &,SystemSettings::Personalization::ISlideshowSingleton * &>(
    v10,
    &v11,
    &v12);
  v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))v10[0];
  v6 = v10[0] == 0LL ? 0x8007000E : 0;
  if ( v10[0] )
  {
    v13 = 0LL;
    v7 = v10[0];
    v6 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v10[0])(
           v10[0],
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           &v13);
    if ( v6 >= 0 )
    {
      v5 = 0LL;
      v10[0] = 0LL;
      v6 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
             *((_QWORD *)this + 66),
             0,
             v7,
             1);
    }
    v8 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else if ( a2 )
  {
    ILFree(a2[1]);
    operator delete(a2);
  }
  if ( v5 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v5)[2])(v5);
  return (unsigned int)v6;
}
