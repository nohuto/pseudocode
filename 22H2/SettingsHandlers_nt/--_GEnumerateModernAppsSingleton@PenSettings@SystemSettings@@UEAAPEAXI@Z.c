/*
 * XREFs of ??_GEnumerateModernAppsSingleton@PenSettings@SystemSettings@@UEAAPEAXI@Z @ 0x180156250
 * Callers:
 *     ??_EEnumerateModernAppsSingleton@PenSettings@SystemSettings@@WCI@EAAPEAXI@Z @ 0x180156C30 (--_EEnumerateModernAppsSingleton@PenSettings@SystemSettings@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18001423C (--1-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITabletModeAvailabilityChangeListener@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180015180 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITabletModeAvail.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@1@@Z @ 0x18003A750 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@GU-$char_trai_ea_18003A750.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::PenSettings::EnumerateModernAppsSingleton *__fastcall SystemSettings::PenSettings::EnumerateModernAppsSingleton::`scalar deleting destructor'(
        SystemSettings::PenSettings::EnumerateModernAppsSingleton *this,
        char a2)
{
  void **v2; // rbx
  __int64 v5; // rcx

  v2 = (void **)((char *)this + 208);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>(
    (__int64)this + 208,
    (__int64)this + 208,
    *(char **)(*((_QWORD *)this + 26) + 8LL));
  operator delete(*v2);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this + 40);
  v5 = *((_QWORD *)this + 3);
  if ( v5 < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITabletModeAvailabilityChangeListener>::Release((volatile signed __int32 *)(2 * v5));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
