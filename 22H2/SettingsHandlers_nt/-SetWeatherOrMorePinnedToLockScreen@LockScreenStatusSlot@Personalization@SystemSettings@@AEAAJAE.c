/*
 * XREFs of ?SetWeatherOrMorePinnedToLockScreen@LockScreenStatusSlot@Personalization@SystemSettings@@AEAAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18010B83C
 * Callers:
 *     ?SetValue@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18010B060 (-SetValue@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspecta.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180055EB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180056044 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusSlot::SetWeatherOrMorePinnedToLockScreen(
        __int64 a1,
        HSTRING *a2,
        unsigned __int16 **a3)
{
  int ResourceStringById; // eax
  unsigned int v5; // edi
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  PCWSTR StringRawBuffer; // rax
  unsigned __int16 *v9; // rcx
  signed __int64 v10; // rax
  int v11; // edx
  int v12; // r8d
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v16; // [rsp+40h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp+18h] BYREF

  v16 = a1;
  pv = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenStatus_NewsAndInterestMoniker",
                         (unsigned __int16 **)&pv,
                         a3);
  v5 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v6 = (unsigned int)ResourceStringById;
    v7 = 462LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)v6);
    goto LABEL_12;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(*a2, 0LL);
  v9 = (unsigned __int16 *)pv;
  v10 = (char *)StringRawBuffer - (_BYTE *)pv;
  do
  {
    v11 = *(unsigned __int16 *)((char *)v9 + v10);
    v12 = *v9 - v11;
    if ( v12 )
      break;
    ++v9;
  }
  while ( v11 );
  LODWORD(v16) = v12 == 0;
  v13 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Feeds",
          (const WCHAR *)L"LSWE",
          4u,
          (BYTE *)&v16,
          4u);
  v5 = (unsigned __int16)v13 | 0x80070000;
  if ( v13 <= 0 )
    v5 = v13;
  if ( (v5 & 0x80000000) != 0 )
  {
    v6 = v5;
    v7 = 472LL;
    goto LABEL_10;
  }
  v5 = 0;
LABEL_12:
  if ( pv )
    CoTaskMemFree(pv);
  return v5;
}
