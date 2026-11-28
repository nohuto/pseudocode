/*
 * XREFs of ??$MakeAndInitialize@VCBaseTrayFlyoutExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@AAPBGAAPBG@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@AAPBG2@Z @ 0x102578D3
 * Callers:
 *     _BaseTrayFlyoutExperienceManager_CreateInstanceWithTest@16 @ 0x1025A2B0 (_BaseTrayFlyoutExperienceManager_CreateInstanceWithTest@16.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0CBaseTrayFlyoutExperienceManager@@QAE@HH@Z @ 0x10257C11 (--0CBaseTrayFlyoutExperienceManager@@QAE@HH@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBaseTrayFlyoutExperienceManager,IInspectable,IServiceProvider * &,unsigned short const * &,unsigned short const * &>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  CBaseTrayFlyoutExperienceManager *v5; // eax
  int v6; // edi
  CBaseTrayFlyoutExperienceManager *v7; // eax
  _DWORD **v8; // esi
  int v11[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v12; // [esp+28h] [ebp-4h]

  *a1 = 0;
  v12 = 0;
  v5 = (CBaseTrayFlyoutExperienceManager *)operator new(0x178u);
  v11[0] = (int)v5;
  if ( !v5 )
    return -2147024882;
  v7 = CBaseTrayFlyoutExperienceManager::CBaseTrayFlyoutExperienceManager(v5, 56, 57);
  v11[0] = 0;
  LOBYTE(v12) = 2;
  Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(v11, (int)v7);
  v8 = (_DWORD **)v11[0];
  v6 = (*(int (__thiscall **)(int, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v11[0] + 32))(v11[0], *a2, *a3, *a4);
  if ( v6 >= 0 )
    v6 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v8)(
           **v8,
           v8,
           &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a1);
  LOBYTE(v12) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
  return v6;
}
