/*
 * XREFs of ?Register@?$ClassInfo@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@VCFrameModule@@V?$StandardCreator@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1800A2958
 * Callers:
 *     ?Register@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@SAJXZ @ 0x180029080 (-Register@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@SAJXZ.c)
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x1800A649C (-_InitializeDUIFrameClasses@@YAJXZ.c)
 * Callees:
 *     ?Create@?$ClassInfo@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@VCFrameModule@@V?$StandardCreator@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x1800A28BC (-Create@-$ClassInfo@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@VCFrameModule@@V-$S.c)
 *     ?Register@CFrameModule@@SAJXZ @ 0x1800A6860 (-Register@CFrameModule@@SAJXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 DirectUI::ClassInfo<Microsoft::Windows::FileExplorer::Banners::BannerContainer,CFrameModule,DirectUI::StandardCreator<Microsoft::Windows::FileExplorer::Banners::BannerContainer>>::Register()
{
  int v0; // ebx
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  unsigned __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  struct DirectUI::IClassInfo *v6; // rdi
  int v8; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v9; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v10; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v11[8]; // [rsp+50h] [rbp-18h] BYREF

  v0 = 0;
  if ( CFrameModule::Class )
    (**(void (__fastcall ***)(struct DirectUI::IClassInfo *))CFrameModule::Class)(CFrameModule::Class);
  else
    v0 = CFrameModule::Register();
  if ( v0 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v11, FactoryLock);
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v10,
           0LL,
           0,
           CFrameModule::Class,
           (HINSTANCE)&_ImageBase,
           L"BannerContainer",
           0) )
    {
      Microsoft::Windows::FileExplorer::Banners::BannerContainer::Class = v10;
      v0 = 0;
    }
    else
    {
      Microsoft::Windows::FileExplorer::Banners::BannerContainer::Class = 0LL;
      v0 = DirectUI::ClassInfo<Microsoft::Windows::FileExplorer::Banners::BannerContainer,CFrameModule,DirectUI::StandardCreator<Microsoft::Windows::FileExplorer::Banners::BannerContainer>>::Create(
             v3,
             v2,
             v4,
             v5,
             v8,
             &v9);
      if ( v0 >= 0 )
      {
        v6 = v9;
        v0 = DirectUI::ClassInfoBase::Register(v9);
        if ( v0 < 0 )
          (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v6 + 88LL))(v6);
        else
          Microsoft::Windows::FileExplorer::Banners::BannerContainer::Class = v6;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v11);
  }
  return (unsigned int)v0;
}
