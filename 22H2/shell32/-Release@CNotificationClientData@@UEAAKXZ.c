/*
 * XREFs of ?Release@CNotificationClientData@@UEAAKXZ @ 0x1802A1130
 * Callers:
 *     ?CNotificationClientData_CreateInstance@@YAJKPEAUIShellItem@@PEAUHWND__@@KW4NOTIFICATION_CLIENT_FLAGS@@HJIAEBU_GUID@@PEAPEAX@Z @ 0x18029F9C0 (-CNotificationClientData_CreateInstance@@YAJKPEAUIShellItem@@PEAUHWND__@@KW4NOTIFICATION_CLIENT_.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CNotificationClientData::Release(CNotificationClientData *this)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CNotificationClientData::`vftable';
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return v2;
}
