/*
 * XREFs of ?_ActivateApplication@SharingUI@@AAEXPAUEvent@DirectUI@@@Z @ 0x1037E306
 * Callers:
 *     ?OnEvent@SharingUI@@UAEXPAUEvent@DirectUI@@@Z @ 0x1037DC00 (-OnEvent@SharingUI@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CreateSharingActivationInfo@@YGJPBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPBUSHARABLE_ITEM_DESCRIPTOR@@PAUSHARING_ACTIVATION_INFO@@@Z @ 0x10368757 (-CreateSharingActivationInfo@@YGJPBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@.c)
 *     ?FreeSharingActivationInfo@@YGXPAUSHARING_ACTIVATION_INFO@@@Z @ 0x103689D0 (-FreeSharingActivationInfo@@YGXPAUSHARING_ACTIVATION_INFO@@@Z.c)
 *     _WPP_SF_q@20 @ 0x10372E6F (_WPP_SF_q@20.c)
 *     _WPP_SF_qsSSS@36 @ 0x103805EA (_WPP_SF_qsSSS@36.c)
 */

void __thiscall SharingUI::_ActivateApplication(SharingUI *this, struct DirectUI::Event *a2)
{
  int v3; // esi
  unsigned __int16 *StringRawBuffer; // esi
  unsigned __int16 *v5; // eax
  PCWSTR v6; // edi
  PCWSTR v7; // eax
  const char *v8; // ecx
  HSTRING string; // [esp+18h] [ebp-30h] BYREF
  HSTRING v10; // [esp+1Ch] [ebp-2Ch] BYREF
  int v11; // [esp+20h] [ebp-28h] BYREF
  LPVOID v12[9]; // [esp+24h] [ebp-24h] BYREF

  *((_BYTE *)a2 + 8) = 1;
  v3 = *((_DWORD *)a2 + 8);
  v11 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v3 + 12))(*(_DWORD *)(*(_DWORD *)v3 + 12), v3, &v11) < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
    {
      WPP_SF_q(
        0x11u,
        &WPP_e348d75a4c093b12ecc14f51be287213_Traceguids,
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        (char)this);
    }
  }
  else
  {
    v10 = 0;
    if ( (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v11 + 32))(
           *(_DWORD *)(*(_DWORD *)v11 + 32),
           v11,
           &v10) < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        WPP_SF_q(
          0x10u,
          &WPP_e348d75a4c093b12ecc14f51be287213_Traceguids,
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          (char)this);
      }
    }
    else
    {
      string = 0;
      if ( (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v11 + 24))(
             *(_DWORD *)(*(_DWORD *)v11 + 24),
             v11,
             &string) < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
        {
          WPP_SF_q(
            0xFu,
            &WPP_e348d75a4c093b12ecc14f51be287213_Traceguids,
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            (char)this);
        }
      }
      else
      {
        memset(v12, 0, sizeof(v12));
        StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
        v5 = (unsigned __int16 *)WindowsGetStringRawBuffer(v10, 0);
        if ( CreateSharingActivationInfo(
               0,
               *((_DWORD *)this + 45),
               *((unsigned __int16 **)a2 + 5),
               v5,
               StringRawBuffer,
               0,
               (unsigned __int16 **)this + 42,
               (int)v12) < 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
          {
            v6 = WindowsGetStringRawBuffer(string, 0);
            v7 = WindowsGetStringRawBuffer(v10, 0);
            if ( *((_DWORD *)this + 45) == 1 )
            {
              v8 = "SUS_SHARE";
            }
            else if ( *((_DWORD *)this + 45) == 2 )
            {
              v8 = "SUS_DEVICES";
            }
            else
            {
              v8 = "SUS_UNINITIALIZED";
            }
            WPP_SF_qsSSS(
              *((_DWORD *)WPP_GLOBAL_Control + 24),
              *((_DWORD *)WPP_GLOBAL_Control + 25),
              (char)this,
              v8,
              *((_DWORD *)a2 + 5),
              v7,
              v6);
          }
        }
        else
        {
          (*(void (__thiscall **)(_DWORD, _DWORD, LPVOID *))(**((_DWORD **)this + 35) + 76))(
            *(_DWORD *)(**((_DWORD **)this + 35) + 76),
            *((_DWORD *)this + 35),
            v12);
        }
        FreeSharingActivationInfo(v12);
      }
      if ( string )
        WindowsDeleteString(string);
    }
    if ( v10 )
      WindowsDeleteString(v10);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
}
