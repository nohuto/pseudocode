/*
 * XREFs of ?GetUIType@DevicesCharmUISession@@UAGJPAW4DEVICESFLOW_FLAGS@@@Z @ 0x100D11E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall DevicesCharmUISession::GetUIType(DevicesCharmUISession *this, enum DEVICESFLOW_FLAGS *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 11);
  return 0;
}
