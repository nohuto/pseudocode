/*
 * XREFs of ?UnregisterJointResize@WindowManagementEvents@@UAGJPAUIWindowManagementJointResizeEvents@@@Z @ 0x103BC160
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall WindowManagementEvents::UnregisterJointResize(
        WindowManagementEvents *this,
        struct IWindowManagementJointResizeEvents *a2)
{
  struct IWindowManagementJointResizeEvents *v2; // ecx

  v2 = (struct IWindowManagementJointResizeEvents *)*((_DWORD *)this + 9);
  if ( v2 != a2 )
    return -2147467259;
  if ( v2 )
  {
    *((_DWORD *)this + 9) = 0;
    (*(void (__thiscall **)(_DWORD, struct IWindowManagementJointResizeEvents *))(*(_DWORD *)v2 + 8))(
      *(_DWORD *)(*(_DWORD *)v2 + 8),
      v2);
  }
  return 0;
}
