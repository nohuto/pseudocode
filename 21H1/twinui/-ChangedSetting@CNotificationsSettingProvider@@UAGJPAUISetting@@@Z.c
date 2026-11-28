/*
 * XREFs of ?ChangedSetting@CNotificationsSettingProvider@@UAGJPAUISetting@@@Z @ 0x1035C930
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _McTemplateU0zq_EventWriteTransfer@16 @ 0x101C777D (_McTemplateU0zq_EventWriteTransfer@16.c)
 *     ?_Initialize@CNotificationsSettingProvider@@AAEJXZ @ 0x1035CD17 (-_Initialize@CNotificationsSettingProvider@@AAEJXZ.c)
 *     ?_ScheduleSync@CNotificationsSettingProvider@@AAEJPBG@Z @ 0x1035CE1E (-_ScheduleSync@CNotificationsSettingProvider@@AAEJPBG@Z.c)
 */

int __stdcall CNotificationsSettingProvider::ChangedSetting(CNotificationsSettingProvider *this, struct ISetting *a2)
{
  int v2; // esi
  int (__thiscall *v3)(_DWORD, _DWORD, LPVOID, int, int); // ecx
  CNotificationsSettingProvider *v4; // ecx
  void *v6; // [esp-4h] [ebp-2Ch]
  int v7; // [esp+10h] [ebp-18h] BYREF
  int v8; // [esp+14h] [ebp-14h] BYREF
  LPVOID pv[3]; // [esp+18h] [ebp-10h] BYREF
  int v10; // [esp+24h] [ebp-4h]

  v8 = 0;
  pv[0] = 0;
  v7 = 0;
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
    v2 = (**(int (__thiscall ***)(_DWORD, struct ISetting *, GUID *, int *))a2)(
           **(_DWORD **)a2,
           a2,
           &_GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8,
           &v8);
    if ( v2 >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v8 + 48))(*(_DWORD *)(*(_DWORD *)v8 + 48), v8, &v7);
      if ( v2 >= 0 )
      {
        v2 = (*(int (__thiscall **)(_DWORD, int, LPVOID *))(*(_DWORD *)v8 + 20))(
               *(_DWORD *)(*(_DWORD *)v8 + 20),
               v8,
               pv);
        if ( v2 >= 0 )
        {
          v2 = CNotificationsSettingProvider::_Initialize((CNotificationsSettingProvider *)((char *)this - 16));
          if ( v2 >= 0 )
          {
            v3 = *(int (__thiscall **)(_DWORD, _DWORD, LPVOID, int, int))(**((_DWORD **)this + 4) + 20);
            v2 = v3(v3, *((_DWORD *)this + 4), pv[0], 4, v7);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              McTemplateU0zq_EventWriteTransfer(
                (int)v4,
                (const EVENT_DESCRIPTOR *)&Permissions_SettingChanged,
                (const unsigned __int16 *)pv[0],
                v7 != 0);
            if ( v2 >= 0 )
              CNotificationsSettingProvider::_ScheduleSync(v4, (const unsigned __int16 *)pv[0]);
          }
        }
      }
    }
  }
  else
  {
    v2 = -2147024809;
  }
  v10 = 1;
  v6 = pv[0];
  pv[0] = 0;
  CoTaskMemFree(v6);
  v10 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  return v2;
}
