/*
 * XREFs of ?_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@@Z @ 0x1801CA0A4
 * Callers:
 *     ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C9F5C (-CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExten.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionListItem::_Initialize(
        CExtensionListItem *this,
        struct Windows::Foundation::IExtensionRegistration *a2,
        struct IExtensionStateManager *a3)
{
  __int64 result; // rax
  __int64 v7; // rcx
  struct IExtensionStateManager *v8; // rcx

  result = a2 == 0LL ? 0x80004005 : 0;
  if ( a2 )
  {
    if ( *((struct Windows::Foundation::IExtensionRegistration **)this + 4) != a2 )
    {
      (*(void (__fastcall **)(struct Windows::Foundation::IExtensionRegistration *))(*(_QWORD *)a2 + 8LL))(a2);
      v7 = *((_QWORD *)this + 4);
      *((_QWORD *)this + 4) = a2;
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    v8 = (struct IExtensionStateManager *)*((_QWORD *)this + 5);
    if ( v8 != a3 )
    {
      if ( a3 )
      {
        (*(void (__fastcall **)(struct IExtensionStateManager *))(*(_QWORD *)a3 + 8LL))(a3);
        v8 = (struct IExtensionStateManager *)*((_QWORD *)this + 5);
      }
      *((_QWORD *)this + 5) = a3;
      if ( v8 )
        (*(void (__fastcall **)(struct IExtensionStateManager *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    *((_BYTE *)this + 584) = 0;
    return (*(__int64 (__fastcall **)(struct IExtensionStateManager *, CExtensionListItem *, char *))(*(_QWORD *)a3 + 24LL))(
             a3,
             this,
             (char *)this + 56);
  }
  return result;
}
