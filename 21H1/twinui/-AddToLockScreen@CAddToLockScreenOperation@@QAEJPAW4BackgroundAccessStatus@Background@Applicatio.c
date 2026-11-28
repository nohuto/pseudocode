/*
 * XREFs of ?AddToLockScreen@CAddToLockScreenOperation@@QAEJPAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C43B2
 * Callers:
 *     _lambda_20725e0714ab1f894806bdfa5c0c7b91_::operator() @ 0x102C546D (_lambda_20725e0714ab1f894806bdfa5c0c7b91_--operator().c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?AppOnLockScreen@@YGJPBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH2PAI@Z @ 0x102C457C (-AppOnLockScreen@@YGJPBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH2PAI@Z.c)
 *     ?LockScreenConsentAlreadyShown@@YGJPBGHPAH@Z @ 0x102C46FF (-LockScreenConsentAlreadyShown@@YGJPBGHPAH@Z.c)
 *     ?_AddToLockScreen@CAddToLockScreenOperation@@AAEJH@Z @ 0x102C48D6 (-_AddToLockScreen@CAddToLockScreenOperation@@AAEJH@Z.c)
 *     ?_GetDisplayName@CAddToLockScreenOperation@@AAEJPAGPAPAG@Z @ 0x102C4A7F (-_GetDisplayName@CAddToLockScreenOperation@@AAEJPAGPAPAG@Z.c)
 *     ?_LockScreenFull@CAddToLockScreenOperation@@AAEJPAH@Z @ 0x102C4AED (-_LockScreenFull@CAddToLockScreenOperation@@AAEJPAH@Z.c)
 *     ?_RemoveFromLockScreen@CAddToLockScreenOperation@@AAEJXZ @ 0x102C4B51 (-_RemoveFromLockScreen@CAddToLockScreenOperation@@AAEJXZ.c)
 *     ?_SetConsentShownFlag@CAddToLockScreenOperation@@AAEJH@Z @ 0x102C4C6E (-_SetConsentShownFlag@CAddToLockScreenOperation@@AAEJH@Z.c)
 *     ?_UpgradeToNCB@CAddToLockScreenOperation@@AAEJPBGPAH@Z @ 0x102C4DEE (-_UpgradeToNCB@CAddToLockScreenOperation@@AAEJPBGPAH@Z.c)
 *     ?ShowAddToLockScreenDialog@@YGJPAUHWND__@@PBG1HHHPAH2@Z @ 0x102C6ECA (-ShowAddToLockScreenDialog@@YGJPAUHWND__@@PBG1HHHPAH2@Z.c)
 *     ?IsNCBAvailableForApp@@YG_NPBG0@Z @ 0x103E8D1C (-IsNCBAvailableForApp@@YG_NPBG0@Z.c)
 */

int __thiscall CAddToLockScreenOperation::AddToLockScreen(
        CAddToLockScreenOperation *this,
        enum Windows::ApplicationModel::Background::BackgroundAccessStatus *a2)
{
  int v3; // ecx
  int DisplayName; // edi
  bool v5; // zf
  CAddToLockScreenOperation *v6; // ecx
  int v7; // ecx
  CAddToLockScreenOperation *v8; // ecx
  int v9; // eax
  const unsigned __int16 *v11; // [esp+0h] [ebp-3Ch]
  int *v12; // [esp+0h] [ebp-3Ch]
  unsigned __int16 *v13; // [esp+4h] [ebp-38h]
  int *v14; // [esp+4h] [ebp-38h]
  int v15; // [esp+Ch] [ebp-30h] BYREF
  _BYTE v16[4]; // [esp+10h] [ebp-2Ch] BYREF
  int v17; // [esp+14h] [ebp-28h] BYREF
  int v18; // [esp+18h] [ebp-24h] BYREF
  unsigned __int16 *v19; // [esp+1Ch] [ebp-20h] BYREF
  int v20; // [esp+20h] [ebp-1Ch] BYREF
  LPVOID pv; // [esp+24h] [ebp-18h] BYREF
  _BYTE v22[16]; // [esp+28h] [ebp-14h] BYREF

  *(_DWORD *)a2 = 0;
  DisplayName = AppOnLockScreen(*((_DWORD *)this + 4), 2, &v20, &v18, v16);
  if ( DisplayName >= 0 )
  {
    if ( v20 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McGenEventWrite_EventWriteTransfer(
          (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (const EVENT_DESCRIPTOR *)&LockScreen_AddReturnedCachedValue,
          v3,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v22);
      v5 = v18 == 0;
      *((_DWORD *)this + 1) = (v18 == 0) + 1;
      if ( v5 && IsNCBAvailableForApp(v11, v13) )
      {
        DisplayName = CAddToLockScreenOperation::_UpgradeToNCB(v6, *((const unsigned __int16 **)this + 4), (int *)&pv);
        if ( DisplayName < 0 )
          return DisplayName;
        if ( pv )
          *((_DWORD *)this + 1) = 1;
      }
    }
    else
    {
      DisplayName = LockScreenConsentAlreadyShown((const unsigned __int16 *)&pv, (int)v11, (int *)v13);
      if ( DisplayName < 0 )
        return DisplayName;
      if ( pv )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McGenEventWrite_EventWriteTransfer(
            (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
            (const EVENT_DESCRIPTOR *)&LockScreen_AddReturnedCachedValue,
            v7,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v22);
        *((_DWORD *)this + 1) = 3;
      }
      else
      {
        DisplayName = CAddToLockScreenOperation::_LockScreenFull(this, (int *)&v19);
        if ( DisplayName < 0 )
          return DisplayName;
        DisplayName = CAddToLockScreenOperation::_GetDisplayName(v8, *((PCWSTR *)this + 4), (unsigned __int16 **)&pv);
        if ( DisplayName < 0 )
          return DisplayName;
        DisplayName = ShowAddToLockScreenDialog(0, v19, 0, 0, (int)&v17, (int)&v15, v12, v14);
        if ( DisplayName >= 0 )
        {
          if ( v17 )
          {
            DisplayName = CAddToLockScreenOperation::_AddToLockScreen(this, (int)v19);
          }
          else
          {
            if ( AppOnLockScreen(*((_DWORD *)this + 4), 2, &v20, &v18, v16) >= 0 && v20 )
              CAddToLockScreenOperation::_RemoveFromLockScreen(this);
            *((_DWORD *)this + 1) = v15 != 0 ? 0 : 3;
          }
        }
        CoTaskMemFree(pv);
      }
    }
    if ( DisplayName >= 0 )
    {
      v9 = *((_DWORD *)this + 1);
      if ( v9 )
      {
        *(_DWORD *)a2 = v9;
        return CAddToLockScreenOperation::_SetConsentShownFlag(this, 0);
      }
    }
  }
  return DisplayName;
}
