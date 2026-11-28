/*
 * XREFs of ?Initialize@CCommandItemWidget@@IAEJPAUHWND__@@IPBG@Z @ 0x10367045
 * Callers:
 *     ?CreateCommand@CCommandItemWidget@@SGJPAUHWND__@@IPBGPAPAVCSettingsWidget@@@Z @ 0x10366FBB (-CreateCommand@CCommandItemWidget@@SGJPAUHWND__@@IPBGPAPAVCSettingsWidget@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     CCommandWidget::Initialize__lambda_085a11c34c70bc6cfece9538092a0340___ @ 0x10366E9B (CCommandWidget--Initialize__lambda_085a11c34c70bc6cfece9538092a0340___.c)
 */

int __thiscall CCommandItemWidget::Initialize(CCommandItemWidget *this, HWND a2, unsigned int a3, unsigned __int16 *a4)
{
  int v5; // esi
  unsigned __int16 *v7[3]; // [esp+8h] [ebp-Ch] BYREF

  memset(v7, 0, sizeof(v7));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
    (int)v7,
    (int)L"%s%u",
    L"eApplicationAccountCommandLink",
    a3 + 1);
  v5 = CCommandWidget::Initialize__lambda_085a11c34c70bc6cfece9538092a0340___(this, a3, a4, v7[0], (int)a2, a3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v7);
  return v5;
}
