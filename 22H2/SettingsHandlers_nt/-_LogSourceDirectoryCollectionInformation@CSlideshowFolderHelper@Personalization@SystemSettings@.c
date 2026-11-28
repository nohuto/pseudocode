/*
 * XREFs of ?_LogSourceDirectoryCollectionInformation@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18012DE04
 * Callers:
 *     ?RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@23@PEAVISlideshowSingleton@23@@Z @ 0x18012C450 (-RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@2.c)
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z @ 0x18012C828 (-AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISl.c)
 * Callees:
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1800357D0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800439C0 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?GetSourceType@CSlideshowFolder@Personalization@SystemSettings@@QEAA?AW4SourceType@123@XZ @ 0x18013B95C (-GetSourceType@CSlideshowFolder@Personalization@SystemSettings@@QEAA-AW4SourceType@123@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::_LogSourceDirectoryCollectionInformation(
        SystemSettings::Personalization::CSlideshowFolderHelper *this)
{
  int Size; // ebx
  unsigned int i; // edi
  volatile signed __int32 *v4; // rcx
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int32 *v7; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
           *((_QWORD *)this + 66),
           &v6);
  if ( Size >= 0 )
    WinSqmSetDWORD(0LL, 12525LL, v6);
  for ( i = 0; Size >= 0 && i < v6; ++i )
  {
    v7 = 0LL;
    Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
             *((_QWORD *)this + 66),
             i,
             &v7);
    if ( Size >= 0 )
      SystemSettings::Personalization::CSlideshowFolder::GetSourceType(v7);
    v4 = v7;
    if ( v7 )
    {
      v7 = 0LL;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return (unsigned int)Size;
}
