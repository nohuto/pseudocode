/*
 * XREFs of sub_18005FE34 @ 0x18005FE34
 * Callers:
 *     sub_1800204B0 @ 0x1800204B0 (sub_1800204B0.c)
 *     sub_180074604 @ 0x180074604 (sub_180074604.c)
 * Callees:
 *     sub_18005FD98 @ 0x18005FD98 (sub_18005FD98.c)
 *     sub_180072EE4 @ 0x180072EE4 (sub_180072EE4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_18005FE34()
{
  int v0; // ebx
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  DirectUI::ClassInfoBase *v6; // rdi
  int v8; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v9; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v10; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v11[8]; // [rsp+50h] [rbp-18h] BYREF

  v0 = 0;
  if ( qword_180705718 )
    (**(void (__fastcall ***)(__int64))qword_180705718)(qword_180705718);
  else
    v0 = sub_180072EE4();
  if ( v0 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v11, FactoryLock);
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v10,
           0LL,
           0,
           (struct DirectUI::IClassInfo *)qword_180705718,
           (HINSTANCE)&_ImageBase,
           L"MetadataElement",
           0) )
    {
      qword_180705720 = (__int64)v10;
      v0 = 0;
    }
    else
    {
      qword_180705720 = 0LL;
      v0 = sub_18005FD98(v3, v2, v4, v5, v8, &v9);
      if ( v0 >= 0 )
      {
        v6 = v9;
        v0 = DirectUI::ClassInfoBase::Register(v9);
        if ( v0 < 0 )
          (*(void (__fastcall **)(DirectUI::ClassInfoBase *))(*(_QWORD *)v6 + 88LL))(v6);
        else
          qword_180705720 = (__int64)v6;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v11);
  }
  return (unsigned int)v0;
}
