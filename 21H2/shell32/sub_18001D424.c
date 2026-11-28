/*
 * XREFs of sub_18001D424 @ 0x18001D424
 * Callers:
 *     sub_180020AB0 @ 0x180020AB0 (sub_180020AB0.c)
 * Callees:
 *     sub_18001D53C @ 0x18001D53C (sub_18001D53C.c)
 *     sub_180060414 @ 0x180060414 (sub_180060414.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_18001D424()
{
  int v0; // ebx
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  int v2; // edx
  int v3; // ecx
  int v4; // r8d
  int v5; // r9d
  DirectUI::ClassInfoBase *v6; // rdi
  int v8; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v9; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v10; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v11[8]; // [rsp+50h] [rbp-18h] BYREF

  v0 = 0;
  if ( qword_1807056E0 )
    (**(void (__fastcall ***)(__int64))qword_1807056E0)(qword_1807056E0);
  else
    v0 = sub_180060414();
  if ( v0 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v11, FactoryLock);
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v10,
           0LL,
           0,
           (struct DirectUI::IClassInfo *)qword_1807056E0,
           (HINSTANCE)&_ImageBase,
           L"PropertyButton",
           0) )
    {
      qword_180705840 = (__int64)v10;
      v0 = 0;
    }
    else
    {
      qword_180705840 = 0LL;
      v0 = sub_18001D53C(v3, v2, v4, v5, v8, (__int64)&v9);
      if ( v0 >= 0 )
      {
        v6 = v9;
        v0 = DirectUI::ClassInfoBase::Register(v9);
        if ( v0 < 0 )
          (*(void (__fastcall **)(DirectUI::ClassInfoBase *))(*(_QWORD *)v6 + 88LL))(v6);
        else
          qword_180705840 = (__int64)v6;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v11);
  }
  return (unsigned int)v0;
}
