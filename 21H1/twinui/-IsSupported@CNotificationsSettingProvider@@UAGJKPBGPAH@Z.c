/*
 * XREFs of ?IsSupported@CNotificationsSettingProvider@@UAGJKPBGPAH@Z @ 0x1035CC90
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _McTemplateU0zq_EventWriteTransfer@16 @ 0x101C777D (_McTemplateU0zq_EventWriteTransfer@16.c)
 *     ?_Initialize@CNotificationsSettingProvider@@AAEJXZ @ 0x1035CD17 (-_Initialize@CNotificationsSettingProvider@@AAEJXZ.c)
 */

int __stdcall CNotificationsSettingProvider::IsSupported(
        CNotificationsSettingProvider *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        int *a4)
{
  int v4; // ecx
  int v5; // eax
  int v6; // ecx
  int v8; // [esp+8h] [ebp-4h] BYREF

  v8 = 0;
  if ( !a3 || !a4 )
    return -2147024809;
  v4 = CNotificationsSettingProvider::_Initialize((CNotificationsSettingProvider *)((char *)this - 16));
  if ( v4 >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, _DWORD, const unsigned __int16 *, int, int *))(**((_DWORD **)this + 4) + 12))(
           *(_DWORD *)(**((_DWORD **)this + 4) + 12),
           *((_DWORD *)this + 4),
           a3,
           1024,
           &v8);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v6 = v5 != 1 ? v8 : 0;
      *a4 = v6;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zq_EventWriteTransfer(v6, (const EVENT_DESCRIPTOR *)&Permissions_SettingSupported, a3, v6 != 0);
      return 0;
    }
  }
  return v4;
}
