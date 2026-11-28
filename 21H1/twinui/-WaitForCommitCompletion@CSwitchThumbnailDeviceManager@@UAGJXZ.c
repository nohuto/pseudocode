/*
 * XREFs of ?WaitForCommitCompletion@CSwitchThumbnailDeviceManager@@UAGJXZ @ 0x1022B560
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CSwitchThumbnailDeviceManager::WaitForCommitCompletion(CSwitchThumbnailDeviceManager *this)
{
  int v1; // ecx

  v1 = *((_DWORD *)this + 3);
  if ( v1 )
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 16))(*(_DWORD *)(*(_DWORD *)v1 + 16), v1);
  else
    return 0;
}
