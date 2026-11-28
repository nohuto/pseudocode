/*
 * XREFs of ?Register@?$ClassInfo@VCOtherUsersBarrierPage@@VCElementWithSite@@V?$StandardCreator@VCOtherUsersBarrierPage@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1800A0EC0
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x1800A649C (-_InitializeDUIFrameClasses@@YAJXZ.c)
 * Callees:
 *     ?Create@?$ClassInfo@VCOtherUsersBarrierPage@@VCElementWithSite@@V?$StandardCreator@VCOtherUsersBarrierPage@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x1800A17C4 (-Create@-$ClassInfo@VCOtherUsersBarrierPage@@VCElementWithSite@@V-$StandardCreator@VCOtherUsersB.c)
 *     ?Register@CElementWithSite@@SAJXZ @ 0x1800A6880 (-Register@CElementWithSite@@SAJXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 DirectUI::ClassInfo<COtherUsersBarrierPage,CElementWithSite,DirectUI::StandardCreator<COtherUsersBarrierPage>>::Register()
{
  int v0; // ebx
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  int v2; // edx
  int v3; // ecx
  int v4; // r8d
  int v5; // r9d
  struct DirectUI::IClassInfo *v6; // rdi
  int v8; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v9; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v10; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v11[8]; // [rsp+50h] [rbp-18h] BYREF

  v0 = 0;
  if ( CElementWithSite::Class )
    (**(void (__fastcall ***)(struct DirectUI::IClassInfo *))CElementWithSite::Class)(CElementWithSite::Class);
  else
    v0 = CElementWithSite::Register();
  if ( v0 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v11, FactoryLock);
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v10,
           0LL,
           0,
           CElementWithSite::Class,
           (HINSTANCE)&_ImageBase,
           L"OtherUsersBarrierPage",
           0) )
    {
      COtherUsersBarrierPage::Class = v10;
      v0 = 0;
    }
    else
    {
      COtherUsersBarrierPage::Class = 0LL;
      v0 = DirectUI::ClassInfo<COtherUsersBarrierPage,CElementWithSite,DirectUI::StandardCreator<COtherUsersBarrierPage>>::Create(
             v3,
             v2,
             v4,
             v5,
             v8,
             (__int64)&v9);
      if ( v0 >= 0 )
      {
        v6 = v9;
        v0 = DirectUI::ClassInfoBase::Register(v9);
        if ( v0 < 0 )
          (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v6 + 88LL))(v6);
        else
          COtherUsersBarrierPage::Class = v6;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v11);
  }
  return (unsigned int)v0;
}
