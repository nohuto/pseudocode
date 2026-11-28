/*
 * XREFs of ?GetExtensionRegistration@CExtensionListItem@@UEAAJPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z @ 0x1801C9AD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionListItem::GetExtensionRegistration(
        CExtensionListItem *this,
        struct Windows::Foundation::IExtensionRegistration **a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 4);
  result = v3 == 0 ? 0x8000FFFF : 0;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    *a2 = (struct Windows::Foundation::IExtensionRegistration *)*((_QWORD *)this + 4);
    return 0LL;
  }
  return result;
}
