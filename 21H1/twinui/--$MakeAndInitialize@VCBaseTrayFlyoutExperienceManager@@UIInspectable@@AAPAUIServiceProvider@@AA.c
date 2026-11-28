/*
 * XREFs of ??$MakeAndInitialize@VCBaseTrayFlyoutExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@AAPBG@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@AAPBG@Z @ 0x10257816
 * Callers:
 *     _BaseTrayFlyoutExperienceManager_CreateInstance@12 @ 0x1025A245 (_BaseTrayFlyoutExperienceManager_CreateInstance@12.c)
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

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBaseTrayFlyoutExperienceManager,IInspectable,IServiceProvider * &,unsigned short const * &>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3)
{
  CBaseTrayFlyoutExperienceManager *v4; // eax
  int v5; // edi
  CBaseTrayFlyoutExperienceManager *v6; // eax
  _DWORD **v7; // esi
  int v10[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v11; // [esp+28h] [ebp-4h]

  *a1 = 0;
  v11 = 0;
  v4 = (CBaseTrayFlyoutExperienceManager *)operator new(0x178u);
  v10[0] = (int)v4;
  if ( !v4 )
    return -2147024882;
  v6 = CBaseTrayFlyoutExperienceManager::CBaseTrayFlyoutExperienceManager(v4, 56, 57);
  v10[0] = 0;
  LOBYTE(v11) = 2;
  Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(v10, (int)v6);
  v7 = (_DWORD **)v10[0];
  v5 = (*(int (__thiscall **)(int, _DWORD, _DWORD))(*(_DWORD *)v10[0] + 36))(v10[0], *a2, *a3);
  if ( v5 >= 0 )
    v5 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v7)(
           **v7,
           v7,
           &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a1);
  LOBYTE(v11) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v10);
  return v5;
}
