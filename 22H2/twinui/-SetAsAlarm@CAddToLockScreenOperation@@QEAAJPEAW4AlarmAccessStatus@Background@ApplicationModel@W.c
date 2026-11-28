/*
 * XREFs of ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802A89D8
 * Callers:
 *     _lambda_0e153ef6b42f99a28055a976238d06b8_::operator() @ 0x1802A6F34 (_lambda_0e153ef6b42f99a28055a976238d06b8_--operator().c)
 * Callees:
 *     ?AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z @ 0x1802A86E8 (-AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z.c)
 *     ?IsAOAC@@YA_NXZ @ 0x1802A88A0 (-IsAOAC@@YA_NXZ.c)
 *     ?LockScreenConsentAlreadyShown@@YAJPEBGHPEAH@Z @ 0x1802A891C (-LockScreenConsentAlreadyShown@@YAJPEBGHPEAH@Z.c)
 *     ?_AlarmSlotFull@CAddToLockScreenOperation@@AEAAJPEAHPEAPEAG@Z @ 0x1802A8C7C (-_AlarmSlotFull@CAddToLockScreenOperation@@AEAAJPEAHPEAPEAG@Z.c)
 *     ?_GetDisplayName@CAddToLockScreenOperation@@AEAAJPEAGPEAPEAG@Z @ 0x1802A8DA4 (-_GetDisplayName@CAddToLockScreenOperation@@AEAAJPEAGPEAPEAG@Z.c)
 *     ?_LockScreenFull@CAddToLockScreenOperation@@AEAAJPEAH@Z @ 0x1802A8E48 (-_LockScreenFull@CAddToLockScreenOperation@@AEAAJPEAH@Z.c)
 *     ?_SetAsAlarmApp@CAddToLockScreenOperation@@AEAAJH@Z @ 0x1802A8F68 (-_SetAsAlarmApp@CAddToLockScreenOperation@@AEAAJH@Z.c)
 *     ?_SetConsentShownFlag@CAddToLockScreenOperation@@AEAAJH@Z @ 0x1802A9064 (-_SetConsentShownFlag@CAddToLockScreenOperation@@AEAAJH@Z.c)
 *     ?ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z @ 0x1802ABBB4 (-ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z.c)
 */

__int64 __fastcall CAddToLockScreenOperation::SetAsAlarm(
        CAddToLockScreenOperation *this,
        enum Windows::ApplicationModel::Background::AlarmAccessStatus *a2)
{
  int DisplayName; // ebx
  const wchar_t *v5; // rcx
  CAddToLockScreenOperation *v6; // rcx
  CAddToLockScreenOperation *v7; // rcx
  int v8; // eax
  int v10; // [rsp+40h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-20h] BYREF
  unsigned __int16 *v12; // [rsp+50h] [rbp-18h] BYREF
  int v13; // [rsp+90h] [rbp+28h] BYREF
  int v14; // [rsp+98h] [rbp+30h] BYREF
  int v15; // [rsp+A0h] [rbp+38h] BYREF
  int v16; // [rsp+A8h] [rbp+40h] BYREF

  *(_DWORD *)a2 = 0;
  DisplayName = AppOnLockScreen(*((const wchar_t **)this + 3), 0x10u, &v13, &v15, (unsigned int *)&v14);
  if ( DisplayName < 0 )
    return (unsigned int)DisplayName;
  if ( v13 )
  {
    *((_DWORD *)this + 3) = 2 - (IsAOAC() != 0);
LABEL_18:
    if ( DisplayName >= 0 )
    {
      v8 = *((_DWORD *)this + 3);
      if ( v8 )
      {
        *(_DWORD *)a2 = v8;
        return (unsigned int)CAddToLockScreenOperation::_SetConsentShownFlag(this, 1);
      }
    }
    return (unsigned int)DisplayName;
  }
  DisplayName = LockScreenConsentAlreadyShown(*((PCWSTR *)this + 3), 1, (unsigned int *)&v13);
  if ( DisplayName < 0 )
    return (unsigned int)DisplayName;
  if ( v13 )
  {
    *((_DWORD *)this + 3) = 3;
    goto LABEL_18;
  }
  v5 = (const wchar_t *)*((_QWORD *)this + 3);
  v13 = 0;
  DisplayName = AppOnLockScreen(v5, 2u, &v16, &v15, (unsigned int *)&v14);
  if ( DisplayName >= 0 )
  {
    if ( !v16 )
      DisplayName = CAddToLockScreenOperation::_LockScreenFull(this, &v13);
    if ( DisplayName >= 0 )
    {
      DisplayName = CAddToLockScreenOperation::_AlarmSlotFull(v6, &v14, &v12);
      if ( DisplayName >= 0 )
      {
        DisplayName = CAddToLockScreenOperation::_GetDisplayName(
                        v7,
                        *((unsigned __int16 **)this + 3),
                        (unsigned __int16 **)&pv);
        if ( DisplayName >= 0 )
        {
          DisplayName = ShowAddToLockScreenDialog(
                          *((HWND *)this + 2),
                          (const unsigned __int16 *)pv,
                          v12,
                          v13,
                          1,
                          v14,
                          &v16,
                          &v10);
          if ( DisplayName >= 0 )
          {
            if ( v16 )
              DisplayName = CAddToLockScreenOperation::_SetAsAlarmApp(this, v13);
            else
              *((_DWORD *)this + 3) = v10 == 0 ? 3 : 0;
          }
          CoTaskMemFree(pv);
          goto LABEL_18;
        }
      }
    }
  }
  return (unsigned int)DisplayName;
}
