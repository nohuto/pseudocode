/*
 * XREFs of ?RemoveFromPinnedList@CExtensionListItem@@UAGJXZ @ 0x103DC320
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?TryLock@CExtensionStateLock@@QAEJXZ @ 0x103DC587 (-TryLock@CExtensionStateLock@@QAEJXZ.c)
 */

int __stdcall CExtensionListItem::RemoveFromPinnedList(CExtensionListItem *this)
{
  HANDLE MutexW; // esi
  int v2; // edi
  int v3; // ecx
  HANDLE v5; // [esp+8h] [ebp-4h] BYREF

  MutexW = CreateMutexW(0, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
  v5 = MutexW;
  v2 = CExtensionStateLock::TryLock((CExtensionStateLock *)&v5);
  if ( v2 >= 0 )
  {
    v3 = *((_DWORD *)this + 6);
    *((_BYTE *)this + 560) = 1;
    v2 = (*(int (__thiscall **)(_DWORD, int, CExtensionListItem *, char *))(*(_DWORD *)v3 + 24))(
           *(_DWORD *)(*(_DWORD *)v3 + 24),
           v3,
           this,
           (char *)this + 32);
  }
  if ( MutexW )
  {
    ReleaseMutex(MutexW);
    CloseHandle(MutexW);
  }
  return v2;
}
