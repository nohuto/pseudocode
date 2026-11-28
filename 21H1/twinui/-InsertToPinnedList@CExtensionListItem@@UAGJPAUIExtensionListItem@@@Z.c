/*
 * XREFs of ?InsertToPinnedList@CExtensionListItem@@UAGJPAUIExtensionListItem@@@Z @ 0x103DBC70
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?TryLock@CExtensionStateLock@@QAEJXZ @ 0x103DC587 (-TryLock@CExtensionStateLock@@QAEJXZ.c)
 */

int __stdcall CExtensionListItem::InsertToPinnedList(CExtensionListItem *this, struct IExtensionListItem *a2)
{
  HANDLE MutexW; // esi
  int v3; // edi
  int v4; // ecx
  HANDLE v6; // [esp+8h] [ebp-4h] BYREF

  MutexW = CreateMutexW(0, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
  v6 = MutexW;
  v3 = CExtensionStateLock::TryLock((CExtensionStateLock *)&v6);
  if ( v3 >= 0 )
  {
    v4 = *((_DWORD *)this + 6);
    *((_BYTE *)this + 560) = 1;
    v3 = (*(int (__thiscall **)(_DWORD, int, CExtensionListItem *, struct IExtensionListItem *, char *))(*(_DWORD *)v4 + 16))(
           *(_DWORD *)(*(_DWORD *)v4 + 16),
           v4,
           this,
           a2,
           (char *)this + 32);
  }
  if ( MutexW )
  {
    ReleaseMutex(MutexW);
    CloseHandle(MutexW);
  }
  return v3;
}
