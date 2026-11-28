/*
 * XREFs of sub_18006FF30 @ 0x18006FF30
 * Callers:
 *     sub_1800771A0 @ 0x1800771A0 (sub_1800771A0.c)
 * Callees:
 *     sub_18006FE94 @ 0x18006FE94 (sub_18006FE94.c)
 *     sub_1800700DC @ 0x1800700DC (sub_1800700DC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006FF30(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  int v3; // ebx
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  DirectUI::ClassInfoBase *v10; // rdi
  int v11; // [rsp+20h] [rbp-28h]
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  struct DirectUI::IClassInfo *v13; // [rsp+58h] [rbp+10h] BYREF
  DirectUI::ClassInfoBase *v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = a3;
  v13 = a2;
  v12 = a1;
  v3 = 0;
  if ( qword_180705B48 )
    (**(void (__fastcall ***)(__int64))qword_180705B48)(qword_180705B48);
  else
    v3 = sub_1800700DC();
  if ( v3 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)&v12, FactoryLock);
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v13,
           0LL,
           0,
           (struct DirectUI::IClassInfo *)qword_180705B48,
           (HINSTANCE)&_ImageBase,
           L"CElementWithSite",
           0) )
    {
      v3 = 0;
      qword_180705A30 = (__int64)v13;
    }
    else
    {
      qword_180705A30 = 0LL;
      v3 = sub_18006FE94(v6, v5, v7, v8, v11, &v14);
      if ( v3 >= 0 )
      {
        v10 = v14;
        v3 = DirectUI::ClassInfoBase::Register(v14);
        if ( v3 < 0 )
          (*(void (__fastcall **)(DirectUI::ClassInfoBase *))(*(_QWORD *)v10 + 88LL))(v10);
        else
          qword_180705A30 = (__int64)v10;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)&v12);
  }
  return (unsigned int)v3;
}
