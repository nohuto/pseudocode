/*
 * XREFs of ?Register@?$ClassInfo@VConflictItemTile@@VInterruptButton@@V?$StandardCreator@VConflictItemTile@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180329AFC
 * Callers:
 *     ?Register@ConflictItemTile@@SAJXZ @ 0x18032A6E0 (-Register@ConflictItemTile@@SAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Create@?$ClassInfo@VConflictItemTile@@VInterruptButton@@V?$StandardCreator@VConflictItemTile@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x18032424C (-Create@-$ClassInfo@VConflictItemTile@@VInterruptButton@@V-$StandardCreator@VConflictItemTile@@@.c)
 *     ?Register@?$ClassInfo@VInterruptButton@@VAccessibleButton@DirectUI@@V?$StandardCreator@VInterruptButton@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180329C4C (-Register@-$ClassInfo@VInterruptButton@@VAccessibleButton@DirectUI@@V-$StandardCreator@VInterrup.c)
 */

// Hidden C++ exception states: #wind=1
__int64 DirectUI::ClassInfo<ConflictItemTile,InterruptButton,DirectUI::StandardCreator<ConflictItemTile>>::Register()
{
  int v0; // ebx
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  struct DirectUI::IClassInfo *v6; // rdi
  int v8; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v9; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v10; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v11[8]; // [rsp+50h] [rbp-18h] BYREF

  v0 = 0;
  if ( InterruptButton::s_pClassInfo )
    (**(void (__fastcall ***)(struct DirectUI::IClassInfo *))InterruptButton::s_pClassInfo)(InterruptButton::s_pClassInfo);
  else
    v0 = DirectUI::ClassInfo<InterruptButton,DirectUI::AccessibleButton,DirectUI::StandardCreator<InterruptButton>>::Register();
  if ( v0 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v11, FactoryLock);
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v10,
           (const struct DirectUI::PropertyInfo *const *)&off_1805D0060,
           2u,
           InterruptButton::s_pClassInfo,
           (HINSTANCE)&_ImageBase,
           L"ConflictItemTile",
           0) )
    {
      ConflictItemTile::s_pClassInfo = v10;
      v0 = 0;
    }
    else
    {
      ConflictItemTile::s_pClassInfo = 0LL;
      v0 = DirectUI::ClassInfo<ConflictItemTile,InterruptButton,DirectUI::StandardCreator<ConflictItemTile>>::Create(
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
          ConflictItemTile::s_pClassInfo = v6;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v11);
  }
  return (unsigned int)v0;
}
