/*
 * XREFs of ?GetSettingsProvider@PermissionsProvider@@QEAAJPEAPEAUISettingsProvider@@@Z @ 0x18043DAEC
 * Callers:
 *     ?AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z @ 0x18043BF3C (-AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z.c)
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009BE60 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PermissionsProvider::GetSettingsProvider(PermissionsProvider *this, struct ISettingsProvider **a2)
{
  DWORD CurrentThreadId; // eax
  __int64 v5; // rcx
  Microsoft::WRL::AgileRef *v7; // rcx

  *a2 = 0LL;
  CurrentThreadId = GetCurrentThreadId();
  v5 = *(_QWORD *)this;
  if ( *((_DWORD *)this + 4) == CurrentThreadId )
    return (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct ISettingsProvider **))(v5 + 8))(
             *(_QWORD *)(v5 + 8),
             &GUID_5fc0f146_1b06_44ca_a568_283acd690e00,
             a2);
  v7 = (Microsoft::WRL::AgileRef *)(v5 + 16);
  if ( *(_QWORD *)v7 )
    return Microsoft::WRL::AgileRef::InternalResolve(v7, &GUID_5fc0f146_1b06_44ca_a568_283acd690e00, (void **)a2);
  *a2 = 0LL;
  return 2147942487LL;
}
