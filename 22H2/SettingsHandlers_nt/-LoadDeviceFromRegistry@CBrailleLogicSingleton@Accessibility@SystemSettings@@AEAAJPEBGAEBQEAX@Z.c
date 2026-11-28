/*
 * XREFs of ?LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z @ 0x1800277E4
 * Callers:
 *     ?LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18002750C (-LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Emplace_reallocate@AEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAAPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU234@AEBU234@@Z @ 0x18003733C (--$_Emplace_reallocate@AEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@-$vector@UBrailleDev.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044A48 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18022A730 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDeviceFromRegistry(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        WCHAR *a2,
        HUSKEY *a3)
{
  unsigned __int32 v5; // eax
  unsigned int v6; // ebx
  unsigned __int32 v8; // eax
  unsigned int v9; // ebx
  unsigned __int32 v10; // eax
  unsigned int v11; // ebx
  unsigned __int32 v12; // eax
  __int64 v13; // r8
  unsigned int v14; // ebx
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // r8
  __int64 v18; // rbx
  unsigned int fIgnoreHKCU; // [rsp+20h] [rbp-1858h]
  unsigned int fIgnoreHKCUa; // [rsp+20h] [rbp-1858h]
  unsigned int fIgnoreHKCUb; // [rsp+20h] [rbp-1858h]
  unsigned int fIgnoreHKCUc; // [rsp+20h] [rbp-1858h]
  HUSKEY phNewUSKey; // [rsp+40h] [rbp-1838h] BYREF
  DWORD v24; // [rsp+48h] [rbp-1830h] BYREF
  DWORD pcbData; // [rsp+4Ch] [rbp-182Ch] BYREF
  DWORD v26; // [rsp+50h] [rbp-1828h] BYREF
  __int64 v27; // [rsp+58h] [rbp-1820h]
  char *v28[2]; // [rsp+60h] [rbp-1818h] BYREF
  __m128i si128; // [rsp+70h] [rbp-1808h]
  char *v30[2]; // [rsp+80h] [rbp-17F8h] BYREF
  __m128i v31; // [rsp+90h] [rbp-17E8h]
  char *v32[2]; // [rsp+A0h] [rbp-17D8h] BYREF
  __m128i v33; // [rsp+B0h] [rbp-17C8h]
  char *v34[2]; // [rsp+C0h] [rbp-17B8h] BYREF
  __m128i v35; // [rsp+D0h] [rbp-17A8h]
  _WORD pvData[1000]; // [rsp+E0h] [rbp-1798h] BYREF
  _WORD Src[1000]; // [rsp+8B0h] [rbp-FC8h] BYREF
  _WORD v38[1000]; // [rsp+1080h] [rbp-7F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1878h] [rbp+0h]

  phNewUSKey = 0LL;
  v5 = SHRegOpenUSKeyW(a2, 0x20019u, *a3, &phNewUSKey, 0);
  if ( v5 )
  {
    v6 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x471,
           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
           (const char *)v5,
           fIgnoreHKCU);
    if ( phNewUSKey )
      SHRegCloseUSKey(phNewUSKey);
    return v6;
  }
  else
  {
    pcbData = 1000;
    v8 = SHRegQueryUSValueW(phNewUSKey, L"Manufacturer", 0LL, pvData, &pcbData, 0, 0LL, 0);
    if ( v8 )
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x47D,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
             (const char *)v8,
             fIgnoreHKCUa);
      if ( phNewUSKey )
        SHRegCloseUSKey(phNewUSKey);
      return v9;
    }
    else
    {
      v26 = 1000;
      v10 = SHRegQueryUSValueW(phNewUSKey, L"ConnectionType", 0LL, Src, &v26, 0, 0LL, 0);
      if ( v10 )
      {
        v11 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x489,
                (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                (const char *)v10,
                fIgnoreHKCUb);
        if ( phNewUSKey )
          SHRegCloseUSKey(phNewUSKey);
        return v11;
      }
      else
      {
        v24 = 1000;
        v12 = SHRegQueryUSValueW(phNewUSKey, L"SerialPort", 0LL, v38, &v24, 0, 0LL, 0);
        if ( v12 )
        {
          v14 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x495,
                  (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                  (const char *)v12,
                  fIgnoreHKCUc);
          if ( phNewUSKey )
            SHRegCloseUSKey(phNewUSKey);
          return v14;
        }
        else
        {
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          LOWORD(v28[0]) = 0;
          std::wstring::assign(v28, a2, v13);
          v31 = _mm_load_si128((const __m128i *)&_xmm);
          LOWORD(v30[0]) = 0;
          std::wstring::assign(v30, pvData, v15);
          v33 = _mm_load_si128((const __m128i *)&_xmm);
          LOWORD(v32[0]) = 0;
          std::wstring::assign(v32, Src, v16);
          v35 = _mm_load_si128((const __m128i *)&_xmm);
          LOWORD(v34[0]) = 0;
          std::wstring::assign(v34, v38, v17);
          v18 = *((_QWORD *)this + 31);
          if ( *((_QWORD *)this + 32) == v18 )
          {
            std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Emplace_reallocate<SystemSettings::Accessibility::BrailleDeviceInfo const &>(
              (char *)this + 240,
              *((_QWORD *)this + 31),
              v28);
          }
          else
          {
            v27 = *((_QWORD *)this + 31);
            std::wstring::wstring(v18, v28);
            std::wstring::wstring(v18 + 32, v30);
            std::wstring::wstring(v18 + 64, v32);
            std::wstring::wstring(v18 + 96, v34);
            *((_QWORD *)this + 31) += 128LL;
          }
          std::wstring::~wstring(v34);
          std::wstring::~wstring(v32);
          std::wstring::~wstring(v30);
          std::wstring::~wstring(v28);
          if ( phNewUSKey )
            SHRegCloseUSKey(phNewUSKey);
          return 0LL;
        }
      }
    }
  }
}
