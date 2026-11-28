/*
 * XREFs of sub_1800707A8 @ 0x1800707A8
 * Callers:
 *     sub_180020850 @ 0x180020850 (sub_180020850.c)
 *     sub_180074604 @ 0x180074604 (sub_180074604.c)
 * Callees:
 *     sub_18007070C @ 0x18007070C (sub_18007070C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_1800707A8()
{
  int v0; // ebx
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rax
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  struct DirectUI::IClassInfo *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  DirectUI::ClassInfoBase *v8; // rdi
  int v10; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v11; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v12; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v13[8]; // [rsp+50h] [rbp-18h] BYREF

  v0 = 0;
  if ( DirectUI::Button::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::Button::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v0 = DirectUI::Button::Register();
  }
  if ( v0 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v13, FactoryLock);
    v3 = (struct DirectUI::IClassInfo *)DirectUI::Button::GetClassInfoPtr();
    if ( DirectUI::ClassInfoBase::ClassExist(&v12, 0LL, 0, v3, (HINSTANCE)&_ImageBase, L"BannerKFM", 0) )
    {
      qword_1807055D8 = (__int64)v12;
      v0 = 0;
    }
    else
    {
      qword_1807055D8 = 0LL;
      v0 = sub_18007070C(v5, v4, v6, v7, v10, &v11);
      if ( v0 >= 0 )
      {
        v8 = v11;
        v0 = DirectUI::ClassInfoBase::Register(v11);
        if ( v0 < 0 )
          (*(void (__fastcall **)(DirectUI::ClassInfoBase *))(*(_QWORD *)v8 + 88LL))(v8);
        else
          qword_1807055D8 = (__int64)v8;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v13);
  }
  return (unsigned int)v0;
}
