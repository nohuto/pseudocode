/*
 * XREFs of ?Register@?$ClassInfo@VHWNDFloat@@VElementWithHWND@DirectUI@@V?$StandardCreator@VHWNDFloat@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1800A4878
 * Callers:
 *     ?Register@?$ClassInfo@VCEditElement@@VHWNDFloat@@V?$StandardCreator@VCEditElement@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1800A3B0C (-Register@-$ClassInfo@VCEditElement@@VHWNDFloat@@V-$StandardCreator@VCEditElement@@@DirectUI@@@D.c)
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x1800A649C (-_InitializeDUIFrameClasses@@YAJXZ.c)
 *     ?Register@?$ClassInfo@VCAppControlHost@@VHWNDFloat@@V?$StandardCreator@VCAppControlHost@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1800CDF10 (-Register@-$ClassInfo@VCAppControlHost@@VHWNDFloat@@V-$StandardCreator@VCAppControlHost@@@Direct.c)
 * Callees:
 *     ?Create@?$ClassInfo@VHWNDFloat@@VElementWithHWND@DirectUI@@V?$StandardCreator@VHWNDFloat@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x1800A47DC (-Create@-$ClassInfo@VHWNDFloat@@VElementWithHWND@DirectUI@@V-$StandardCreator@VHWNDFloat@@@3@@Di.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 DirectUI::ClassInfo<HWNDFloat,DirectUI::ElementWithHWND,DirectUI::StandardCreator<HWNDFloat>>::Register()
{
  int v0; // ebx
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rax
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  struct DirectUI::IClassInfo *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  struct DirectUI::IClassInfo *v8; // rdi
  int v10; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v11; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v12; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v13[8]; // [rsp+50h] [rbp-18h] BYREF

  v0 = 0;
  if ( DirectUI::ElementWithHWND::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::ElementWithHWND::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v0 = DirectUI::ElementWithHWND::Register();
  }
  if ( v0 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v13, FactoryLock);
    v3 = (struct DirectUI::IClassInfo *)DirectUI::ElementWithHWND::GetClassInfoPtr();
    if ( DirectUI::ClassInfoBase::ClassExist(&v12, 0LL, 0, v3, (HINSTANCE)&_ImageBase, L"HWNDFloat", 0) )
    {
      HWNDFloat::Class = v12;
      v0 = 0;
    }
    else
    {
      HWNDFloat::Class = 0LL;
      v0 = DirectUI::ClassInfo<HWNDFloat,DirectUI::ElementWithHWND,DirectUI::StandardCreator<HWNDFloat>>::Create(
             v5,
             v4,
             v6,
             v7,
             v10,
             &v11);
      if ( v0 >= 0 )
      {
        v8 = v11;
        v0 = DirectUI::ClassInfoBase::Register(v11);
        if ( v0 < 0 )
          (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v8 + 88LL))(v8);
        else
          HWNDFloat::Class = v8;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v13);
  }
  return (unsigned int)v0;
}
