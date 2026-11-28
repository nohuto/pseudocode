/*
 * XREFs of ?TryMoveForegroundToBadgeWindow@EnterpriseChromeManager@@UEAAJXZ @ 0x1801FB650
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EnterpriseChromeManager::TryMoveForegroundToBadgeWindow(EnterpriseChromeManager *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 47);
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 128LL))(v1);
  return 0LL;
}
