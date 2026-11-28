/*
 * XREFs of ?_ShowTimerFired@CSplashScreenTimer@@AAEJXZ @ 0x103A7B7E
 * Callers:
 *     ?_WndProc@CSplashScreenTimer@@AAEJPAUHWND__@@IIJ@Z @ 0x103A7C5F (-_WndProc@CSplashScreenTimer@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetActivateTimeoutLimitMs@@YGKK@Z @ 0x103A78B2 (-GetActivateTimeoutLimitMs@@YGKK@Z.c)
 *     ?_Dismiss@CSplashScreenTimer@@AAEJXZ @ 0x103A7A45 (-_Dismiss@CSplashScreenTimer@@AAEJXZ.c)
 *     ?_ShowImage@CSplashScreenTimer@@AAEJXZ @ 0x103A7B62 (-_ShowImage@CSplashScreenTimer@@AAEJXZ.c)
 */

int __thiscall CSplashScreenTimer::_ShowTimerFired(CSplashScreenTimer *this)
{
  int v2; // esi
  int v3; // esi
  bool v4; // zf
  UINT_PTR v6; // [esp-Ch] [ebp-2Ch]
  UINT_PTR v7; // [esp-Ch] [ebp-2Ch]
  void (__cdecl *v8)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-20h]
  int v9[3]; // [esp+10h] [ebp-10h] BYREF
  int v10; // [esp+1Ch] [ebp-4h]

  if ( !*((_DWORD *)this + 6) )
  {
    v2 = -2147418113;
    goto LABEL_16;
  }
  v2 = 0;
  if ( !*((_BYTE *)this + 42) )
  {
    v2 = CSplashScreenTimer::_ShowImage(this);
    if ( v2 >= 0 && !*((_BYTE *)this + 41) )
    {
      v9[0] = *((_DWORD *)this + 6);
      v3 = v9[0];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v9);
      v10 = 0;
      v2 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 24))(*(_DWORD *)(*(_DWORD *)v3 + 24), v3);
      if ( v2 >= 0 )
      {
        v4 = (*((_BYTE *)this + 48) & 0x40) == 0;
        *((_BYTE *)this + 42) = 1;
        if ( v4 && *((_DWORD *)this + 13) )
        {
          if ( !*((_BYTE *)this + 40) )
          {
            HIDWORD(v6) = *((_DWORD *)this + 13);
            LODWORD(v6) = 1;
            SetTimer(*((HWND *)this + 9), v6, 0, v8);
            goto LABEL_14;
          }
        }
        else if ( !*((_BYTE *)this + 40) )
        {
          v4 = *((_BYTE *)this + 41) == 0;
          *((_BYTE *)this + 40) = 1;
          if ( !v4 )
            CSplashScreenTimer::_Dismiss((PTP_WAIT *)this);
        }
        v2 = 0;
      }
LABEL_14:
      v10 = -1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v9);
    }
  }
LABEL_16:
  if ( *((_BYTE *)this + 42)
    && *((_BYTE *)this + 44)
    && GetActivateTimeoutLimitMs()
    && (*((_BYTE *)this + 48) & 0x10) == 0 )
  {
    HIDWORD(v7) = GetActivateTimeoutLimitMs();
    LODWORD(v7) = 3;
    SetTimer(*((HWND *)this + 9), v7, 0, v8);
  }
  return v2;
}
