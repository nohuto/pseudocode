/*
 * XREFs of ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802AA700
 * Callers:
 *     _lambda_78cf7a00bfb601272913a3eb9a9d9c5d_::operator() @ 0x1802ABDA4 (_lambda_78cf7a00bfb601272913a3eb9a9d9c5d_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 *     ?AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z @ 0x1802AA938 (-AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z.c)
 *     ?LockScreenConsentAlreadyShown@@YAJPEBGHPEAH@Z @ 0x1802AAB6C (-LockScreenConsentAlreadyShown@@YAJPEBGHPEAH@Z.c)
 *     ?_AddToLockScreen@CAddToLockScreenOperation@@AEAAJH@Z @ 0x1802AADC4 (-_AddToLockScreen@CAddToLockScreenOperation@@AEAAJH@Z.c)
 *     ?_GetDisplayName@CAddToLockScreenOperation@@AEAAJPEAGPEAPEAG@Z @ 0x1802AAFF4 (-_GetDisplayName@CAddToLockScreenOperation@@AEAAJPEAGPEAPEAG@Z.c)
 *     ?_LockScreenFull@CAddToLockScreenOperation@@AEAAJPEAH@Z @ 0x1802AB098 (-_LockScreenFull@CAddToLockScreenOperation@@AEAAJPEAH@Z.c)
 *     ?_RemoveFromLockScreen@CAddToLockScreenOperation@@AEAAJXZ @ 0x1802AB130 (-_RemoveFromLockScreen@CAddToLockScreenOperation@@AEAAJXZ.c)
 *     ?_SetConsentShownFlag@CAddToLockScreenOperation@@AEAAJH@Z @ 0x1802AB2B4 (-_SetConsentShownFlag@CAddToLockScreenOperation@@AEAAJH@Z.c)
 *     ?_UpgradeToNCB@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z @ 0x1802AB4AC (-_UpgradeToNCB@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z.c)
 *     ?ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z @ 0x1802ADE04 (-ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z.c)
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z @ 0x18041CE48 (-IsNCBAvailableForApp@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall CAddToLockScreenOperation::AddToLockScreen(
        CAddToLockScreenOperation *this,
        enum Windows::ApplicationModel::Background::BackgroundAccessStatus *a2)
{
  int DisplayName; // edi
  __int64 v5; // r8
  const unsigned __int16 *v6; // rdx
  CAddToLockScreenOperation *v7; // rcx
  __int64 v8; // r8
  CAddToLockScreenOperation *v9; // rcx
  int v10; // eax
  int v12; // [rsp+40h] [rbp-30h] BYREF
  int v13; // [rsp+44h] [rbp-2Ch] BYREF
  unsigned int v14; // [rsp+48h] [rbp-28h] BYREF
  int v15; // [rsp+4Ch] [rbp-24h] BYREF
  int v16; // [rsp+50h] [rbp-20h] BYREF
  int v17; // [rsp+54h] [rbp-1Ch] BYREF
  LPVOID pv[2]; // [rsp+58h] [rbp-18h] BYREF

  *(_DWORD *)a2 = 0;
  DisplayName = AppOnLockScreen(*((_QWORD *)this + 3), 2LL, &v13, &v14, &v16);
  if ( DisplayName >= 0 )
  {
    if ( v13 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McGenEventWrite_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &LockScreen_AddReturnedCachedValue,
          v5,
          1u,
          (PEVENT_DATA_DESCRIPTOR)pv);
      v6 = (const unsigned __int16 *)v14;
      *((_DWORD *)this + 2) = 2 - (v14 != 0);
      if ( !(_DWORD)v6 && IsNCBAvailableForApp(*((const unsigned __int16 **)this + 3), v6) )
      {
        DisplayName = CAddToLockScreenOperation::_UpgradeToNCB(v7, *((const unsigned __int16 **)this + 3), &v12);
        if ( DisplayName < 0 )
          return (unsigned int)DisplayName;
        if ( v12 )
          *((_DWORD *)this + 2) = 1;
      }
    }
    else
    {
      DisplayName = LockScreenConsentAlreadyShown(*((PCWSTR *)this + 3), 0, &v12);
      if ( DisplayName < 0 )
        return (unsigned int)DisplayName;
      if ( v12 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McGenEventWrite_EventWriteTransfer(
            &MICROSOFT_TWINUI_PUBLISHER_Context,
            &LockScreen_AddReturnedCachedValue,
            v8,
            1u,
            (PEVENT_DATA_DESCRIPTOR)pv);
        *((_DWORD *)this + 2) = 3;
      }
      else
      {
        DisplayName = CAddToLockScreenOperation::_LockScreenFull(this, &v12);
        if ( DisplayName < 0 )
          return (unsigned int)DisplayName;
        DisplayName = CAddToLockScreenOperation::_GetDisplayName(
                        v9,
                        *((unsigned __int16 **)this + 3),
                        (unsigned __int16 **)pv);
        if ( DisplayName < 0 )
          return (unsigned int)DisplayName;
        DisplayName = ShowAddToLockScreenDialog(
                        *((HWND *)this + 2),
                        (const unsigned __int16 *)pv[0],
                        0LL,
                        v12,
                        0,
                        0,
                        &v15,
                        &v17);
        if ( DisplayName >= 0 )
        {
          if ( v15 )
          {
            DisplayName = CAddToLockScreenOperation::_AddToLockScreen(this, v12);
          }
          else
          {
            if ( (int)AppOnLockScreen(*((_QWORD *)this + 3), 2LL, &v13, &v14, &v16) >= 0 && v13 )
              CAddToLockScreenOperation::_RemoveFromLockScreen(this);
            *((_DWORD *)this + 2) = v17 == 0 ? 3 : 0;
          }
        }
        CoTaskMemFree(pv[0]);
      }
    }
    if ( DisplayName >= 0 )
    {
      v10 = *((_DWORD *)this + 2);
      if ( v10 )
      {
        *(_DWORD *)a2 = v10;
        return (unsigned int)CAddToLockScreenOperation::_SetConsentShownFlag(this, 0);
      }
    }
  }
  return (unsigned int)DisplayName;
}
