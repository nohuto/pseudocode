/*
 * XREFs of ?ChangedSetting@CLockScreenSettingProvider@@UAGJPAUISetting@@@Z @ 0x1035C070
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_AddToLockScreen@CLockScreenSettingProvider@@AAEJPBG@Z @ 0x1035C37F (-_AddToLockScreen@CLockScreenSettingProvider@@AAEJPBG@Z.c)
 *     ?_LockScreenFull@CLockScreenSettingProvider@@AAEJPBGPAH@Z @ 0x1035C4A4 (-_LockScreenFull@CLockScreenSettingProvider@@AAEJPBGPAH@Z.c)
 *     ?_OnLockScreen@CLockScreenSettingProvider@@AAEJPBGPAH@Z @ 0x1035C4FC (-_OnLockScreen@CLockScreenSettingProvider@@AAEJPBGPAH@Z.c)
 *     ?_RemoveFromLockScreen@CLockScreenSettingProvider@@AAEJPBG@Z @ 0x1035C5AA (-_RemoveFromLockScreen@CLockScreenSettingProvider@@AAEJPBG@Z.c)
 *     ?_ShowContentionDialog@CLockScreenSettingProvider@@AAEJPBGPAH@Z @ 0x1035C5FC (-_ShowContentionDialog@CLockScreenSettingProvider@@AAEJPBGPAH@Z.c)
 */

int __stdcall CLockScreenSettingProvider::ChangedSetting(CLockScreenSettingProvider *this, struct ISetting *a2)
{
  int v2; // esi
  CLockScreenSettingProvider *v3; // ecx
  CLockScreenSettingProvider *v4; // ecx
  int v5; // eax
  CLockScreenSettingProvider *v6; // ecx
  void *v8; // [esp-4h] [ebp-34h]
  int v9; // [esp+10h] [ebp-20h] BYREF
  int v10; // [esp+14h] [ebp-1Ch] BYREF
  int v11; // [esp+18h] [ebp-18h] BYREF
  int v12; // [esp+1Ch] [ebp-14h] BYREF
  LPVOID pv[3]; // [esp+20h] [ebp-10h] BYREF
  int v14; // [esp+2Ch] [ebp-4h]

  if ( !a2 )
    return 1;
  v12 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  v2 = (**(int (__thiscall ***)(_DWORD, struct ISetting *, GUID *, int *))a2)(
         **(_DWORD **)a2,
         a2,
         &_GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8,
         &v12);
  if ( v2 < 0 )
    goto LABEL_18;
  pv[0] = 0;
  v2 = (*(int (__thiscall **)(_DWORD, int, LPVOID *))(*(_DWORD *)v12 + 20))(*(_DWORD *)(*(_DWORD *)v12 + 20), v12, pv);
  if ( v2 >= 0 )
  {
    v11 = 0;
    v2 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v12 + 48))(*(_DWORD *)(*(_DWORD *)v12 + 48), v12, &v11);
    if ( v2 >= 0 )
    {
      v2 = CLockScreenSettingProvider::_OnLockScreen(v3, (wchar_t *)pv[0], &v10);
      if ( v2 >= 0 )
      {
        if ( !v10 )
        {
          if ( !v11 )
            goto LABEL_17;
          v2 = CLockScreenSettingProvider::_LockScreenFull(v4, (const unsigned __int16 *)pv[0], &v10);
          if ( v2 < 0 )
            goto LABEL_17;
          if ( v10 )
          {
            v2 = CLockScreenSettingProvider::_ShowContentionDialog(v6, (const unsigned __int16 *)pv[0], &v9);
            if ( v2 >= 0 && !v9 )
              v2 = 1;
            goto LABEL_17;
          }
          v5 = CLockScreenSettingProvider::_AddToLockScreen(v6, (const unsigned __int16 *)pv[0]);
          goto LABEL_16;
        }
        if ( !v11 )
        {
          v5 = CLockScreenSettingProvider::_RemoveFromLockScreen(v4, (const unsigned __int16 *)pv[0]);
LABEL_16:
          v2 = v5;
        }
      }
    }
  }
LABEL_17:
  v14 = 1;
  v8 = pv[0];
  pv[0] = 0;
  CoTaskMemFree(v8);
  v14 = -1;
LABEL_18:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  if ( v2 < 0 )
    return 1;
  return v2;
}
