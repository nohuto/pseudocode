/*
 * XREFs of ?UnregisterInputUsage@WindowManagementEvents@@UAGJPAUIWindowManagementInputUsageEvents@@@Z @ 0x103BC120
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall WindowManagementEvents::UnregisterInputUsage(
        WindowManagementEvents *this,
        struct IWindowManagementInputUsageEvents *a2)
{
  struct IWindowManagementInputUsageEvents *v2; // ecx

  v2 = (struct IWindowManagementInputUsageEvents *)*((_DWORD *)this + 10);
  if ( v2 != a2 )
    return -2147467259;
  if ( v2 )
  {
    *((_DWORD *)this + 10) = 0;
    (*(void (__thiscall **)(_DWORD, struct IWindowManagementInputUsageEvents *))(*(_DWORD *)v2 + 8))(
      *(_DWORD *)(*(_DWORD *)v2 + 8),
      v2);
  }
  return 0;
}
