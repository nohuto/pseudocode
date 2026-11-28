/*
 * XREFs of ?GetSettingsCollection@PermissionsProvider@@QAEJPAPAUISettingsCollection@@@Z @ 0x1040164D
 * Callers:
 *     ?AddPermissionsProvider@PermissionsUI@@QAEJPAVPermissionsProvider@@@Z @ 0x104002CE (-AddPermissionsProvider@PermissionsUI@@QAEJPAVPermissionsProvider@@@Z.c)
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall PermissionsProvider::GetSettingsCollection(PermissionsProvider *this, struct ISettingsCollection **a2)
{
  DWORD CurrentThreadId; // eax
  int v4; // ecx
  Microsoft::WRL::AgileRef *v6; // ecx

  *a2 = 0;
  CurrentThreadId = GetCurrentThreadId();
  v4 = *((_DWORD *)this + 1);
  if ( *((_DWORD *)this + 2) == CurrentThreadId )
    return (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct ISettingsCollection **))(v4 + 4))(
             ***(_DWORD ***)(v4 + 4),
             *(_DWORD *)(v4 + 4),
             &_GUID_62948522_8857_4c63_9b85_8fff20128f6a,
             a2);
  v6 = (Microsoft::WRL::AgileRef *)(v4 + 8);
  if ( *(_DWORD *)v6 )
    return Microsoft::WRL::AgileRef::InternalResolve(v6, &_GUID_62948522_8857_4c63_9b85_8fff20128f6a, (void **)a2);
  *a2 = 0;
  return -2147024809;
}
