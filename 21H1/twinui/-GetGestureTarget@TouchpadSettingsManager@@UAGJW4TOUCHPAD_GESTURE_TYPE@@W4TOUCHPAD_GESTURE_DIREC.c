/*
 * XREFs of ?GetGestureTarget@TouchpadSettingsManager@@UAGJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PAPAUITouchpadGesture@@@Z @ 0x103B9270
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _memcmp @ 0x10127CA8 (_memcmp.c)
 *     ?GetCustomSettingIdentifier@TouchpadSettingsManager@@ABE_NW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PAW4SETTING_IDENTIFIER@@@Z @ 0x103B8EFA (-GetCustomSettingIdentifier@TouchpadSettingsManager@@ABE_NW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GE.c)
 *     ?SIDFromCustomMappingValue@TouchpadSettingsManager@@ABE?AU_GUID@@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@Z @ 0x103B940D (-SIDFromCustomMappingValue@TouchpadSettingsManager@@ABE-AU_GUID@@W4PRECISIONTOUCHPAD_ADVANCED_SL.c)
 *     ?SIDFromSettingValueAndDirection@TouchpadSettingsManager@@ABE?AU_GUID@@W4PRECISIONTOUCHPAD_SLIDE_SETS@@W4TOUCHPAD_GESTURE_DIRECTION@@@Z @ 0x103B9444 (-SIDFromSettingValueAndDirection@TouchpadSettingsManager@@ABE-AU_GUID@@W4PRECISIONTOUCHPAD_SLIDE.c)
 */

int __stdcall TouchpadSettingsManager::GetGestureTarget(
        int a1,
        const struct TouchpadSettingsManager::SettingIdentifierEntry *a2,
        int a3,
        int *a4)
{
  int v4; // edx
  int v5; // ecx
  int v6; // esi
  int v7; // edx
  int (__thiscall *v8)(_DWORD, _DWORD, int, int *); // ecx
  GUID *v9; // eax
  int v10; // edi
  int v11; // eax
  size_t v13; // [esp-4h] [ebp-64h]
  const char *v14; // [esp+4h] [ebp-5Ch]
  int v15; // [esp+8h] [ebp-58h]
  char v16[16]; // [esp+10h] [ebp-50h] BYREF
  char v17[16]; // [esp+20h] [ebp-40h] BYREF
  int *v18; // [esp+30h] [ebp-30h]
  int v19; // [esp+34h] [ebp-2Ch] BYREF
  int v20; // [esp+38h] [ebp-28h] BYREF
  int v21; // [esp+3Ch] [ebp-24h] BYREF
  GUID Buf1; // [esp+40h] [ebp-20h] BYREF
  int v23; // [esp+5Ch] [ebp-4h]
  int retaddr; // [esp+64h] [ebp+4h]

  v4 = a3;
  v19 = a3;
  v18 = a4;
  *a4 = 0;
  v20 = 0;
  v5 = 0;
  v23 = 0;
  v21 = 0;
  if ( !a2 )
  {
LABEL_9:
    Buf1 = GUID_NULL;
    if ( v5 == 0xFFFF )
    {
      if ( !TouchpadSettingsManager::GetCustomSettingIdentifier(a2, v4, &v19) )
      {
        v6 = -2147467259;
        v7 = 206;
        goto LABEL_19;
      }
      v8 = *(int (__thiscall **)(_DWORD, _DWORD, int, int *))(**(_DWORD **)(a1 + 16) + 20);
      v6 = v8(v8, *(_DWORD *)(a1 + 16), v19, &v21);
      if ( v6 < 0 )
      {
        v7 = 207;
        goto LABEL_19;
      }
      v9 = (GUID *)TouchpadSettingsManager::SIDFromCustomMappingValue(v17, v21);
    }
    else
    {
      v9 = (GUID *)TouchpadSettingsManager::SIDFromSettingValueAndDirection(v16, v5, v4);
    }
    LODWORD(v13) = 16;
    Buf1 = *v9;
    if ( memcmp(&Buf1, &GUID_NULL, v13) )
    {
      v10 = *(_DWORD *)(a1 + 12);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
      v6 = (*(int (__thiscall **)(_DWORD, int, GUID *, GUID *, int *))(*(_DWORD *)v10 + 12))(
             *(_DWORD *)(*(_DWORD *)v10 + 12),
             v10,
             &Buf1,
             &_GUID_2efbb7b2_92ab_4d26_9e07_39c400ca8603,
             &v20);
      if ( v6 < 0 )
      {
        v7 = 219;
        goto LABEL_19;
      }
      v11 = v20;
      if ( v20 )
      {
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v20 + 4))(*(_DWORD *)(*(_DWORD *)v20 + 4), v20);
        v11 = v20;
      }
      *v18 = v11;
    }
    v6 = 0;
    goto LABEL_24;
  }
  if ( a2 == (const struct TouchpadSettingsManager::SettingIdentifierEntry *)1 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, _DWORD, int, int *))(**(_DWORD **)(a1 + 16) + 20))(
           *(_DWORD *)(**(_DWORD **)(a1 + 16) + 20),
           *(_DWORD *)(a1 + 16),
           11,
           &v21);
    if ( v6 < 0 )
    {
      v7 = 184;
      goto LABEL_19;
    }
LABEL_8:
    v5 = v21;
    v4 = v19;
    goto LABEL_9;
  }
  if ( a2 != (const struct TouchpadSettingsManager::SettingIdentifierEntry *)2 )
    goto LABEL_9;
  v6 = (*(int (__thiscall **)(_DWORD, _DWORD, int, int *))(**(_DWORD **)(a1 + 16) + 20))(
         *(_DWORD *)(**(_DWORD **)(a1 + 16) + 20),
         *(_DWORD *)(a1 + 16),
         12,
         &v21);
  if ( v6 >= 0 )
    goto LABEL_8;
  v7 = 188;
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    v7,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
    (void *)v6,
    HIDWORD(v13),
    v14,
    v15);
LABEL_24:
  v23 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
  return v6;
}
