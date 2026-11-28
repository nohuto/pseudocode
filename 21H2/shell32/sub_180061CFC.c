/*
 * XREFs of sub_180061CFC @ 0x180061CFC
 * Callers:
 *     sub_180074604 @ 0x180074604 (sub_180074604.c)
 * Callees:
 *     sub_180061E34 @ 0x180061E34 (sub_180061E34.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_180061CFC()
{
  int v0; // ebx
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rax
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  struct DirectUI::IClassInfo *v3; // rax
  int v4; // edx
  int v5; // ecx
  int v6; // r8d
  int v7; // r9d
  DirectUI::ClassInfoBase *v8; // rdi
  int v10; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v11; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v12; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v13[8]; // [rsp+50h] [rbp-18h] BYREF

  v0 = 0;
  if ( DirectUI::AccessibleButton::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::AccessibleButton::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v0 = DirectUI::AccessibleButton::Register();
  }
  if ( v0 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v13, FactoryLock);
    v3 = (struct DirectUI::IClassInfo *)DirectUI::AccessibleButton::GetClassInfoPtr();
    if ( DirectUI::ClassInfoBase::ClassExist(&v12, 0LL, 0, v3, (HINSTANCE)&_ImageBase, L"ControlPanelLink", 0) )
    {
      qword_180705788 = (__int64)v12;
      v0 = 0;
    }
    else
    {
      qword_180705788 = 0LL;
      v0 = sub_180061E34(v5, v4, v6, v7, v10, (__int64)&v11);
      if ( v0 >= 0 )
      {
        v8 = v11;
        v0 = DirectUI::ClassInfoBase::Register(v11);
        if ( v0 < 0 )
          (*(void (__fastcall **)(DirectUI::ClassInfoBase *))(*(_QWORD *)v8 + 88LL))(v8);
        else
          qword_180705788 = (__int64)v8;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v13);
  }
  return (unsigned int)v0;
}
