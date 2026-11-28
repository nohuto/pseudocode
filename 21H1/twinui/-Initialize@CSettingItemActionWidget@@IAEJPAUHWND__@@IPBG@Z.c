/*
 * XREFs of ?Initialize@CSettingItemActionWidget@@IAEJPAUHWND__@@IPBG@Z @ 0x10401EBE
 * Callers:
 *     ?Create@CSettingItemActionWidget@@SGJPAUHWND__@@IPBGPAPAVCSettingsWidget@@@Z @ 0x10401E08 (-Create@CSettingItemActionWidget@@SGJPAUHWND__@@IPBGPAPAVCSettingsWidget@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     CActionWidget::Initialize__lambda_ebf4b1710fc347f8d0f1a6b1e2d747a2___ @ 0x10401CCB (CActionWidget--Initialize__lambda_ebf4b1710fc347f8d0f1a6b1e2d747a2___.c)
 */

int __thiscall CSettingItemActionWidget::Initialize(
        CSettingItemActionWidget *this,
        HWND a2,
        unsigned int a3,
        unsigned __int16 *a4)
{
  int v5; // esi
  unsigned __int16 *v7[3]; // [esp+8h] [ebp-Ch] BYREF

  memset(v7, 0, sizeof(v7));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
    (int)v7,
    (int)L"%s%u",
    L"eApplicationCommandButton",
    a3 + 1);
  v5 = CActionWidget::Initialize__lambda_ebf4b1710fc347f8d0f1a6b1e2d747a2___(this, a4, v7[0], (int)a2, a3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v7);
  return v5;
}
