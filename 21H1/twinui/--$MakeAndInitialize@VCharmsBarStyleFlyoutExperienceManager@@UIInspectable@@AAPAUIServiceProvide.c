/*
 * XREFs of ??$MakeAndInitialize@VCharmsBarStyleFlyoutExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@AAPBGAAW4LIGHT_DISMISS_FLAGS@@AAPBG@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@AAPBGAAW4LIGHT_DISMISS_FLAGS@@2@Z @ 0x10257996
 * Callers:
 *     _CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost@20 @ 0x1025A32A (_CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost@20.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0CharmsBarStyleFlyoutExperienceManager@@QAE@XZ @ 0x10257D0F (--0CharmsBarStyleFlyoutExperienceManager@@QAE@XZ.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CharmsBarStyleFlyoutExperienceManager,IInspectable,IServiceProvider * &,unsigned short const * &,enum LIGHT_DISMISS_FLAGS &,unsigned short const * &>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5)
{
  CharmsBarStyleFlyoutExperienceManager *v6; // eax
  int v7; // esi
  CharmsBarStyleFlyoutExperienceManager *v8; // ebx
  _DWORD *v9; // ecx
  CharmsBarStyleFlyoutExperienceManager *v12; // [esp+18h] [ebp-14h] BYREF
  CharmsBarStyleFlyoutExperienceManager *v13; // [esp+1Ch] [ebp-10h]
  int v14; // [esp+28h] [ebp-4h]

  *a1 = 0;
  v14 = 0;
  v6 = (CharmsBarStyleFlyoutExperienceManager *)operator new(0x180u);
  v13 = v6;
  v12 = v6;
  if ( !v6 )
    return -2147024882;
  v8 = CharmsBarStyleFlyoutExperienceManager::CharmsBarStyleFlyoutExperienceManager(v6);
  v12 = 0;
  LOBYTE(v14) = 2;
  v9 = *(_DWORD **)v8;
  v13 = 0;
  v12 = v8;
  v7 = ((int (__thiscall *)(CharmsBarStyleFlyoutExperienceManager *, _DWORD, _DWORD, _DWORD, _DWORD))v9[7])(
         v8,
         *a2,
         *a3,
         *a4,
         *a5);
  if ( v7 >= 0 )
    v7 = (**(int (__thiscall ***)(_DWORD, CharmsBarStyleFlyoutExperienceManager *, GUID *, _DWORD *))v8)(
           **(_DWORD **)v8,
           v8,
           &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a1);
  LOBYTE(v14) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
  return v7;
}
