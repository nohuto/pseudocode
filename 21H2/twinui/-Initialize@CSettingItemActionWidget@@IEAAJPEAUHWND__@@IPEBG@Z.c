/*
 * XREFs of ?Initialize@CSettingItemActionWidget@@IEAAJPEAUHWND__@@IPEBG@Z @ 0x18043E580
 * Callers:
 *     ?Create@CSettingItemActionWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z @ 0x18043E488 (-Create@CSettingItemActionWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180031AA8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     CActionWidget::Initialize__lambda_be963c1975a55d2891aed7ce4d099891___ @ 0x18043E2D0 (CActionWidget--Initialize__lambda_be963c1975a55d2891aed7ce4d099891___.c)
 */

__int64 __fastcall CSettingItemActionWidget::Initialize(
        CSettingItemActionWidget *this,
        HWND a2,
        int a3,
        const unsigned __int16 *a4)
{
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10[5]; // [rsp+30h] [rbp-28h] BYREF

  memset(v10, 0, 24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
    (__int64)v10,
    (__int64)L"%s%u",
    L"eApplicationCommandButton",
    (unsigned int)(a3 + 1));
  *(_QWORD *)&v9 = a2;
  DWORD2(v9) = a3;
  LODWORD(a2) = CActionWidget::Initialize__lambda_be963c1975a55d2891aed7ce4d099891___(
                  (__int64)this,
                  (__int64)a4,
                  v10[0],
                  &v9);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
  return (unsigned int)a2;
}
