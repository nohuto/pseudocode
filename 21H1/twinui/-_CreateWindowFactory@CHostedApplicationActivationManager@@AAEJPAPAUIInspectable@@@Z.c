/*
 * XREFs of ?_CreateWindowFactory@CHostedApplicationActivationManager@@AAEJPAPAUIInspectable@@@Z @ 0x101B60EE
 * Callers:
 *     ?_EnsureApplicationActivated@CHostedApplicationActivationManager@@AAEJPBG0PAUIInspectable@@@Z @ 0x101B6210 (-_EnsureApplicationActivated@CHostedApplicationActivationManager@@AAEJPBG0PAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ @ 0x100F8B23 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$AsWeak@VCHostedApplicationActivationManager@@@WRL@Microsoft@@YGJPAVCHostedApplicationActivationManager@@PAVWeakRef@01@@Z @ 0x101B435C (--$AsWeak@VCHostedApplicationActivationManager@@@WRL@Microsoft@@YGJPAVCHostedApplicationActivati.c)
 */

int __thiscall CHostedApplicationActivationManager::_CreateWindowFactory(
        CHostedApplicationActivationManager *this,
        struct IInspectable **a2)
{
  int Instance; // esi
  signed int LastError; // eax
  bool v5; // sf
  int *v6; // eax
  _BYTE v8[4]; // [esp+10h] [ebp-1Ch] BYREF
  int v9; // [esp+14h] [ebp-18h] BYREF
  int v10; // [esp+18h] [ebp-14h] BYREF
  LPVOID ppv[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v12; // [esp+28h] [ebp-4h]

  *a2 = 0;
  Instance = (*(int (__thiscall **)(_DWORD, _DWORD, int *))(**((_DWORD **)this + 30) + 16))(
               *(_DWORD *)(**((_DWORD **)this + 30) + 16),
               *((_DWORD *)this + 30),
               &v9);
  if ( Instance >= 0 )
  {
    if ( GetWindowBand(v9, v8) )
    {
      v10 = 0;
      v12 = 0;
      ppv[0] = &v10;
      v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((int **)ppv);
      Instance = Microsoft::WRL::AsWeak<CHostedApplicationActivationManager>((int)this, v6);
      if ( Instance >= 0 )
      {
        ppv[0] = 0;
        LOBYTE(v12) = 1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
        Instance = CoCreateInstance(&CLSID_HostedWindowFactory, 0, 1u, &_GUID_9dce39e2_e7d3_46bc_b1b8_1f0d0803da3d, ppv);
        if ( Instance >= 0 )
        {
          Instance = (*(int (__thiscall **)(_DWORD, LPVOID, int, char *, int, char *))(*(_DWORD *)ppv[0] + 12))(
                       *(_DWORD *)(*(_DWORD *)ppv[0] + 12),
                       ppv[0],
                       v10,
                       (char *)this + 72,
                       v9,
                       (char *)this + 96);
          if ( Instance >= 0 )
            Instance = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, struct IInspectable **))ppv[0])(
                         **(_DWORD **)ppv[0],
                         ppv[0],
                         &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                         a2);
        }
        LOBYTE(v12) = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
      }
      v12 = -1;
      Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v10);
    }
    else
    {
      LastError = GetLastError();
      Instance = LastError;
      v5 = LastError < 0;
      if ( LastError > 0 )
      {
        Instance = (unsigned __int16)LastError | 0x80070000;
        v5 = 1;
      }
      if ( !v5 )
        return -2147467259;
    }
  }
  return Instance;
}
