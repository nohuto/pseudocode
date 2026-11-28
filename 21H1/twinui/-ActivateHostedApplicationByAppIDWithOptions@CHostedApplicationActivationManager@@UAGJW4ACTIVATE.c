/*
 * XREFs of ?ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UAGJW4ACTIVATEOPTIONSINTERNAL@@PBUtagRECT@@PBG2PAUIUnknown@@PAPAUIHostedApplicationFrameWindow@@@Z @ 0x101B4DA0
 * Callers:
 *     ?ActivateHostedApplicationByAppID@CHostedApplicationActivationManager@@UAGJPBUtagRECT@@PBG1PAUIUnknown@@PAPAUIHostedApplicationFrameWindow@@@Z @ 0x101B4D70 (-ActivateHostedApplicationByAppID@CHostedApplicationActivationManager@@UAGJPBUtagRECT@@PBG1PAUIU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_EnsureApplicationActivated@CHostedApplicationActivationManager@@AAEJPBG0PAUIInspectable@@@Z @ 0x101B6210 (-_EnsureApplicationActivated@CHostedApplicationActivationManager@@AAEJPBG0PAUIInspectable@@@Z.c)
 */

int __stdcall CHostedApplicationActivationManager::ActivateHostedApplicationByAppIDWithOptions(
        _DWORD *a1,
        int a2,
        _DWORD *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        _DWORD **a6,
        _DWORD *a7)
{
  int v7; // eax
  int v8; // esi
  int v9; // ecx
  int v11; // [esp-4h] [ebp-24h]
  struct IInspectable *v12[3]; // [esp+10h] [ebp-10h] BYREF
  int v13; // [esp+1Ch] [ebp-4h]

  *a7 = 0;
  v7 = a1[25];
  v11 = a1[17];
  a1[13] = *a3;
  a1[14] = a3[1];
  a1[15] = a3[2];
  a1[16] = a3[3];
  v8 = (*(int (__thiscall **)(_DWORD, int, _DWORD *, int))(*(_DWORD *)v7 + 12))(
         *(_DWORD *)(*(_DWORD *)v7 + 12),
         v7,
         a1 + 13,
         v11);
  if ( v8 >= 0 )
  {
    v12[0] = 0;
    v13 = 0;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)v12);
    v8 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IInspectable **))**a6)(
           **a6,
           a6,
           &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           v12);
    if ( v8 >= 0 )
    {
      v8 = CHostedApplicationActivationManager::_EnsureApplicationActivated(
             (CHostedApplicationActivationManager *)(a1 - 5),
             a4,
             a5,
             v12[0]);
      if ( v8 >= 0 )
      {
        v9 = a1[25];
        if ( v9 )
        {
          (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v9 + 4))(*(_DWORD *)(*(_DWORD *)v9 + 4), a1[25]);
          v9 = a1[25];
        }
        v8 = 0;
        *a7 = v9;
      }
    }
    v13 = -1;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)v12);
  }
  return v8;
}
