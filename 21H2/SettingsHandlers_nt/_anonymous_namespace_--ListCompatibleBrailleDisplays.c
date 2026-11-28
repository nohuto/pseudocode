/*
 * XREFs of _anonymous_namespace_::ListCompatibleBrailleDisplays @ 0x18001FED4
 * Callers:
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x18002EC28 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18000F520 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::GetDeviceRegistryProperty @ 0x18001FDB8 (_anonymous_namespace_--GetDeviceRegistryProperty.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180032A9C (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$_Emplace_reallocate@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@2@@std@@QEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@1@QEAU21@$$QEAU21@@Z @ 0x180037054 (--$_Emplace_reallocate@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U_S.c)
 *     ??$_Traits_find@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z @ 0x180037EBC (--$_Traits_find@U-$char_traits@G@std@@@std@@YA_KQEBG_K101@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall anonymous_namespace_::ListCompatibleBrailleDisplays(_QWORD *a1, HDEVINFO *a2)
{
  HDEVINFO *v2; // rdi
  DWORD v4; // r14d
  __int128 *v5; // rcx
  __int64 v6; // rax
  char **v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r11
  unsigned __int64 v10; // r9
  unsigned __int64 i; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // r13
  __int64 v15; // rcx
  char **v16; // rcx
  unsigned __int64 v17; // r12
  __int64 v18; // r10
  __int64 v19; // rsi
  unsigned __int16 v20; // dx
  int v21; // ecx
  _QWORD *v22; // rcx
  char **v23; // rdx
  signed __int64 v24; // rdx
  int v25; // ecx
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm2
  __int128 v29; // xmm3
  _OWORD *v30; // rdx
  signed int LastError; // eax
  unsigned int v33; // edx
  unsigned int v34; // eax
  char *v36[2]; // [rsp+48h] [rbp-91h] BYREF
  __int64 v37; // [rsp+58h] [rbp-81h]
  unsigned __int64 v38; // [rsp+60h] [rbp-79h]
  __int128 v39; // [rsp+68h] [rbp-71h] BYREF
  __int128 v40; // [rsp+78h] [rbp-61h]
  struct _SP_DEVINFO_DATA DeviceInfoData; // [rsp+88h] [rbp-51h] BYREF
  __int128 v42; // [rsp+B0h] [rbp-29h] BYREF
  __int128 v43; // [rsp+C0h] [rbp-19h]
  struct _SP_DEVINFO_DATA v44; // [rsp+D0h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  v2 = a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = 0;
  while ( 1 )
  {
    DeviceInfoData.cbSize = 32;
    memset(&DeviceInfoData.ClassGuid, 0, 28);
    if ( !SetupDiEnumDeviceInfo(*v2, v4, &DeviceInfoData) )
      break;
    anonymous_namespace_::GetDeviceRegistryProperty((char **)&v39, v2, &DeviceInfoData);
    v5 = &v39;
    if ( *((_QWORD *)&v40 + 1) >= 8uLL )
      LODWORD(v5) = v39;
    v6 = std::_Traits_find<std::char_traits<unsigned short>>((_DWORD)v5, v40, 0, (unsigned int)L"&REV_", 5LL);
    std::wstring::substr(&v39, v36, 0LL, v6);
    v7 = v36;
    if ( v38 >= 8 )
      v7 = (char **)v36[0];
    v8 = 0xCBF29CE484222325uLL;
    v9 = v37;
    v10 = 2 * v37;
    for ( i = 0LL; i < v10; ++i )
      v8 = 0x100000001B3LL * (*((unsigned __int8 *)v7 + i) ^ (unsigned __int64)v8);
    v12 = qword_1803467F0 & v8;
    v13 = *(_QWORD **)(qword_1803467D8 + 16 * v12);
    v14 = 2 * v12;
    while ( 1 )
    {
      if ( *(_QWORD *)(qword_1803467D8 + 8 * v14) == qword_1803467C8 )
        v15 = qword_1803467C8;
      else
        v15 = **(_QWORD **)(qword_1803467D8 + 8 * v14 + 8);
      if ( v13 == (_QWORD *)v15 )
        goto LABEL_38;
      v16 = v36;
      if ( v38 >= 8 )
        v16 = (char **)v36[0];
      v10 = (unsigned __int64)(v13 + 2);
      v17 = v13[5];
      if ( v17 >= 8 )
        v10 = v13[2];
      v18 = v13[4];
      if ( v18 == v37 )
      {
        v19 = v13[4];
        if ( v18 )
        {
          v10 -= (unsigned __int64)v16;
          while ( 1 )
          {
            v20 = *(_WORD *)((char *)v16 + v10);
            if ( v20 != *(_WORD *)v16 )
              break;
            v16 = (char **)((char *)v16 + 2);
            if ( !--v19 )
              goto LABEL_23;
          }
          v21 = v20 < *(_WORD *)v16 ? -1 : 1;
        }
        else
        {
LABEL_23:
          v21 = 0;
        }
        if ( !v21 )
          break;
      }
      v13 = (_QWORD *)*v13;
    }
    v22 = v13 + 2;
    if ( v17 >= 8 )
      v22 = (_QWORD *)*v22;
    v23 = v36;
    if ( v38 >= 8 )
      v23 = (char **)v36[0];
    if ( v37 != v18 )
      goto LABEL_38;
    if ( v37 )
    {
      v24 = (char *)v23 - (char *)v22;
      while ( 1 )
      {
        v10 = *(unsigned __int16 *)((char *)v22 + v24);
        if ( (_WORD)v10 != *(_WORD *)v22 )
          break;
        v22 = (_QWORD *)((char *)v22 + 2);
        if ( !--v9 )
          goto LABEL_36;
      }
      v25 = (unsigned __int16)v10 < *(_WORD *)v22 ? -1 : 1;
    }
    else
    {
LABEL_36:
      v25 = 0;
    }
    if ( v25 )
LABEL_38:
      v13 = (_QWORD *)qword_1803467C8;
    if ( v13 != (_QWORD *)qword_1803467C8 )
    {
      v26 = v39;
      v42 = v39;
      v27 = v40;
      v43 = v40;
      *(_QWORD *)&v40 = 0LL;
      *((_QWORD *)&v40 + 1) = 7LL;
      LOWORD(v39) = 0;
      v28 = *(_OWORD *)&DeviceInfoData.cbSize;
      v44 = DeviceInfoData;
      v29 = *(_OWORD *)&DeviceInfoData.ClassGuid.Data4[4];
      v30 = (_OWORD *)a1[1];
      if ( (_OWORD *)a1[2] == v30 )
      {
        std::vector<std::pair<std::wstring,_SP_DEVINFO_DATA>>::_Emplace_reallocate<std::pair<std::wstring,_SP_DEVINFO_DATA>>(
          a1,
          v30,
          &v42,
          v10);
      }
      else
      {
        *v30 = v26;
        v30[1] = v27;
        *(_QWORD *)&v43 = 0LL;
        *((_QWORD *)&v43 + 1) = 7LL;
        LOWORD(v42) = 0;
        v30[2] = v28;
        v30[3] = v29;
        a1[1] += 64LL;
      }
      std::wstring::~wstring((char **)&v42);
    }
    std::wstring::~wstring(v36);
    std::wstring::~wstring((char **)&v39);
    ++v4;
    v2 = a2;
    if ( v4 >= 0x2710 )
      return a1;
  }
  LastError = GetLastError();
  if ( LastError != 259 )
  {
    if ( (LastError & 0xE0000000) == 0xE0000000 )
    {
      v33 = (unsigned __int16)LastError | 0x800F0000;
    }
    else
    {
      v33 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v33 = LastError;
    }
    v34 = wil::verify_hresult<long>(v33);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xDE,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)v34);
    JUMPOUT(0x180020216LL);
  }
  return a1;
}
