/*
 * XREFs of ?SetAsAlarm@CAddToLockScreenOperation@@QAEJPAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C4785
 * Callers:
 *     _lambda_826ae81a1dc1f8329ce89a785c21cdf2_::operator() @ 0x102C344A (_lambda_826ae81a1dc1f8329ce89a785c21cdf2_--operator().c)
 * Callees:
 *     ?AppOnLockScreen@@YGJPBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH2PAI@Z @ 0x102C457C (-AppOnLockScreen@@YGJPBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH2PAI@Z.c)
 *     ?IsAOAC@@YG_NXZ @ 0x102C46B1 (-IsAOAC@@YG_NXZ.c)
 *     ?LockScreenConsentAlreadyShown@@YGJPBGHPAH@Z @ 0x102C46FF (-LockScreenConsentAlreadyShown@@YGJPBGHPAH@Z.c)
 *     ?_AlarmSlotFull@CAddToLockScreenOperation@@AAEJPAHPAPAG@Z @ 0x102C499C (-_AlarmSlotFull@CAddToLockScreenOperation@@AAEJPAHPAPAG@Z.c)
 *     ?_GetDisplayName@CAddToLockScreenOperation@@AAEJPAGPAPAG@Z @ 0x102C4A7F (-_GetDisplayName@CAddToLockScreenOperation@@AAEJPAGPAPAG@Z.c)
 *     ?_LockScreenFull@CAddToLockScreenOperation@@AAEJPAH@Z @ 0x102C4AED (-_LockScreenFull@CAddToLockScreenOperation@@AAEJPAH@Z.c)
 *     ?_SetAsAlarmApp@CAddToLockScreenOperation@@AAEJH@Z @ 0x102C4BAD (-_SetAsAlarmApp@CAddToLockScreenOperation@@AAEJH@Z.c)
 *     ?_SetConsentShownFlag@CAddToLockScreenOperation@@AAEJH@Z @ 0x102C4C6E (-_SetConsentShownFlag@CAddToLockScreenOperation@@AAEJH@Z.c)
 *     ?ShowAddToLockScreenDialog@@YGJPAUHWND__@@PBG1HHHPAH2@Z @ 0x102C6ECA (-ShowAddToLockScreenDialog@@YGJPAUHWND__@@PBG1HHHPAH2@Z.c)
 */

int __thiscall CAddToLockScreenOperation::SetAsAlarm(
        const wchar_t **this,
        enum Windows::ApplicationModel::Background::AlarmAccessStatus *a2)
{
  HRESULT DisplayName; // esi
  const wchar_t *v4; // ecx
  CAddToLockScreenOperation *v5; // ecx
  CAddToLockScreenOperation *v6; // ecx
  const wchar_t *v7; // eax
  int v9; // [esp+0h] [ebp-28h]
  int *v10; // [esp+0h] [ebp-28h]
  int *v11; // [esp+4h] [ebp-24h]
  int *v12; // [esp+4h] [ebp-24h]
  int v13; // [esp+Ch] [ebp-1Ch] BYREF
  int v14; // [esp+10h] [ebp-18h] BYREF
  HWND v15; // [esp+14h] [ebp-14h] BYREF
  int v16; // [esp+18h] [ebp-10h] BYREF
  int v17; // [esp+1Ch] [ebp-Ch] BYREF
  LPVOID pv; // [esp+20h] [ebp-8h] BYREF
  unsigned __int16 *v19; // [esp+24h] [ebp-4h] BYREF

  *(_DWORD *)a2 = 0;
  DisplayName = AppOnLockScreen(this[4], 16, &pv, &v16, (unsigned int *)&v17);
  if ( DisplayName < 0 )
    return DisplayName;
  if ( pv )
  {
    this[2] = (const wchar_t *)((IsAOAC() == 0) + 1);
LABEL_18:
    if ( DisplayName >= 0 )
    {
      v7 = this[2];
      if ( v7 )
      {
        *(_DWORD *)a2 = v7;
        return CAddToLockScreenOperation::_SetConsentShownFlag((CAddToLockScreenOperation *)this, 1);
      }
    }
    return DisplayName;
  }
  DisplayName = LockScreenConsentAlreadyShown(1, (const WCHAR *)this[4], (unsigned __int16 *)&pv, v9, v11);
  if ( DisplayName < 0 )
    return DisplayName;
  if ( pv )
  {
    this[2] = (const wchar_t *)3;
    goto LABEL_18;
  }
  v4 = this[4];
  v19 = 0;
  DisplayName = AppOnLockScreen(v4, 2, &pv, &v16, (unsigned int *)&v17);
  if ( DisplayName >= 0 )
  {
    if ( !pv )
      DisplayName = CAddToLockScreenOperation::_LockScreenFull((CAddToLockScreenOperation *)this, (int *)&v19);
    if ( DisplayName >= 0 )
    {
      DisplayName = CAddToLockScreenOperation::_AlarmSlotFull(v5, &v17, (unsigned __int16 **)&v15);
      if ( DisplayName >= 0 )
      {
        DisplayName = CAddToLockScreenOperation::_GetDisplayName(v6, (PCWSTR)this[4], (unsigned __int16 **)&pv);
        if ( DisplayName >= 0 )
        {
          DisplayName = ShowAddToLockScreenDialog(
                          v15,
                          v19,
                          (const unsigned __int16 *)1,
                          v17,
                          (int)&v14,
                          (int)&v13,
                          v10,
                          v12);
          if ( DisplayName >= 0 )
          {
            if ( v14 )
              DisplayName = CAddToLockScreenOperation::_SetAsAlarmApp((CAddToLockScreenOperation *)this, (int)v19);
            else
              this[2] = v13 != 0 ? 0 : (const wchar_t *)3;
          }
          CoTaskMemFree(pv);
          goto LABEL_18;
        }
      }
    }
  }
  return DisplayName;
}
