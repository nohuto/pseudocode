/*
 * XREFs of ?Register@?$ClassInfo@VCPropertyButton@@VButton3d@@V?$StandardCreator@VCPropertyButton@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180025BF4
 * Callers:
 *     ?Register@CPropertyButton@@SAJXZ @ 0x1800291C0 (-Register@CPropertyButton@@SAJXZ.c)
 * Callees:
 *     ?Create@?$ClassInfo@VCPropertyButton@@VButton3d@@V?$StandardCreator@VCPropertyButton@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x180025D0C (-Create@-$ClassInfo@VCPropertyButton@@VButton3d@@V-$StandardCreator@VCPropertyButton@@@DirectUI@.c)
 *     ?Register@?$ClassInfo@VButton3d@@VButton@DirectUI@@V?$StandardCreator@VButton3d@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1800CC280 (-Register@-$ClassInfo@VButton3d@@VButton@DirectUI@@V-$StandardCreator@VButton3d@@@3@@DirectUI@@C.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 DirectUI::ClassInfo<CPropertyButton,Button3d,DirectUI::StandardCreator<CPropertyButton>>::Register()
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
  if ( Button3d::Class )
    (**(void (__fastcall ***)(struct DirectUI::IClassInfo *))Button3d::Class)(Button3d::Class);
  else
    v0 = DirectUI::ClassInfo<Button3d,DirectUI::Button,DirectUI::StandardCreator<Button3d>>::Register();
  if ( v0 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v11, FactoryLock);
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v10,
           0LL,
           0,
           Button3d::Class,
           (HINSTANCE)&_ImageBase,
           L"PropertyButton",
           0) )
    {
      CPropertyButton::Class = v10;
      v0 = 0;
    }
    else
    {
      CPropertyButton::Class = 0LL;
      v0 = DirectUI::ClassInfo<CPropertyButton,Button3d,DirectUI::StandardCreator<CPropertyButton>>::Create(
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
          CPropertyButton::Class = v6;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v11);
  }
  return (unsigned int)v0;
}
