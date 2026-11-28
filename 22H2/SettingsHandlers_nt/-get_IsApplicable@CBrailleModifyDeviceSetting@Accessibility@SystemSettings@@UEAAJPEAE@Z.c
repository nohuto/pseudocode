/*
 * XREFs of ?get_IsApplicable@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x18002CF10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x180029064 (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::get_IsApplicable(
        SystemSettings::Accessibility::CBrailleModifyDeviceSetting *this,
        unsigned __int8 *a2)
{
  char v4; // al
  unsigned __int8 v5; // bl
  int v6; // edi
  __int64 v7; // rcx
  int DeviceInfoForId; // eax
  unsigned int v9; // edi
  char **v11; // rcx
  __int64 v12; // rdx
  const wchar_t *v13; // rax
  signed __int64 v14; // rcx
  wchar_t v15; // r8
  int v16; // eax
  char *v17[2]; // [rsp+20h] [rbp-59h] BYREF
  __m128i si128; // [rsp+30h] [rbp-49h]
  char *v19[2]; // [rsp+40h] [rbp-39h] BYREF
  __m128i v20; // [rsp+50h] [rbp-29h]
  char *v21[2]; // [rsp+60h] [rbp-19h] BYREF
  __m128i v22; // [rsp+70h] [rbp-9h]
  char *v23[2]; // [rsp+80h] [rbp+7h] BYREF
  __m128i v24; // [rsp+90h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a2 = 0;
  EnterCriticalSection(&stru_1803448B0);
  v4 = HIBYTE(word_1803448A8);
  v5 = 1;
  v6 = (int)dword_180344920;
  if ( (int)dword_180344920 < 0 )
    v4 = 1;
  HIBYTE(word_1803448A8) = v4;
  LeaveCriticalSection(&stru_1803448B0);
  if ( v6 < 0 )
  {
    if ( v6 != -2147483638 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x93C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v6);
  }
  else
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v20 = si128;
    v22 = si128;
    v24 = si128;
    LOWORD(v17[0]) = 0;
    LOWORD(v19[0]) = 0;
    LOWORD(v21[0]) = 0;
    LOWORD(v23[0]) = 0;
    DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(
                        v7,
                        (__int64)this + 216,
                        (__int64)v17);
    v9 = DeviceInfoForId;
    if ( DeviceInfoForId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x938,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)DeviceInfoForId);
      std::wstring::~wstring(v23);
      std::wstring::~wstring(v21);
      std::wstring::~wstring(v19);
      std::wstring::~wstring(v17);
      return v9;
    }
    v11 = v21;
    v12 = 6LL;
    if ( v22.m128i_i64[1] >= 8uLL )
      v11 = (char **)v21[0];
    if ( v22.m128i_i64[0] != 6 )
      goto LABEL_15;
    v13 = L"Serial";
    v14 = (char *)v11 - (char *)L"Serial";
    while ( 1 )
    {
      v15 = *(const wchar_t *)((char *)v13 + v14);
      if ( v15 != *v13 )
        break;
      ++v13;
      if ( !--v12 )
      {
        v16 = 0;
        goto LABEL_14;
      }
    }
    v16 = v15 < *v13 ? -1 : 1;
LABEL_14:
    if ( v16 )
LABEL_15:
      v5 = 0;
    *a2 = v5;
    std::wstring::~wstring(v23);
    std::wstring::~wstring(v21);
    std::wstring::~wstring(v19);
    std::wstring::~wstring(v17);
  }
  return 0LL;
}
