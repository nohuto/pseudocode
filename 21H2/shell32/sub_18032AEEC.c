/*
 * XREFs of sub_18032AEEC @ 0x18032AEEC
 * Callers:
 *     sub_18032BAD0 @ 0x18032BAD0 (sub_18032BAD0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18032563C @ 0x18032563C (sub_18032563C.c)
 *     sub_18032B03C @ 0x18032B03C (sub_18032B03C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_18032AEEC()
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
  if ( qword_180706F60 )
    (**(void (__fastcall ***)(__int64))qword_180706F60)(qword_180706F60);
  else
    v0 = sub_18032B03C();
  if ( v0 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v11, FactoryLock);
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v10,
           (const struct DirectUI::PropertyInfo *const *)&off_1805D12F0,
           2u,
           (struct DirectUI::IClassInfo *)qword_180706F60,
           (HINSTANCE)&_ImageBase,
           L"ConflictItemTile",
           0) )
    {
      qword_180706F38 = (__int64)v10;
      v0 = 0;
    }
    else
    {
      qword_180706F38 = 0LL;
      v0 = sub_18032563C(v3, v2, v4, v5, v8, &v9);
      if ( v0 >= 0 )
      {
        v6 = v9;
        v0 = DirectUI::ClassInfoBase::Register(v9);
        if ( v0 < 0 )
          (*(void (__fastcall **)(DirectUI::ClassInfoBase *))(*(_QWORD *)v6 + 88LL))(v6);
        else
          qword_180706F38 = (__int64)v6;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v11);
  }
  return (unsigned int)v0;
}
