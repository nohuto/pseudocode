/*
 * XREFs of ?UnregisterChannelSever@WindowManagementEvents@@UAGJPAUIWindowManagementChannelSeverEvents@@@Z @ 0x103BC090
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall WindowManagementEvents::UnregisterChannelSever(
        WindowManagementEvents *this,
        struct IWindowManagementChannelSeverEvents *a2)
{
  struct IWindowManagementChannelSeverEvents *v2; // ecx

  v2 = (struct IWindowManagementChannelSeverEvents *)*((_DWORD *)this + 11);
  if ( v2 != a2 )
    return -2147467259;
  if ( v2 )
  {
    *((_DWORD *)this + 11) = 0;
    (*(void (__thiscall **)(_DWORD, struct IWindowManagementChannelSeverEvents *))(*(_DWORD *)v2 + 8))(
      *(_DWORD *)(*(_DWORD *)v2 + 8),
      v2);
  }
  return 0;
}
