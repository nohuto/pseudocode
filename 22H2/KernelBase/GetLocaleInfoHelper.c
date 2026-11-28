/*
 * XREFs of GetLocaleInfoHelper @ 0x180017B60
 * Callers:
 *     IsValidCalendarType @ 0x180011334 (IsValidCalendarType.c)
 *     Internal_EnumCalendarInfo @ 0x1800114C0 (Internal_EnumCalendarInfo.c)
 *     GetCalendarInfoWorker @ 0x1800159C0 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoW @ 0x180015F90 (GetLocaleInfoW.c)
 *     CompareStringA @ 0x1800160C0 (CompareStringA.c)
 *     GetLocaleInfoEx @ 0x1800178A0 (GetLocaleInfoEx.c)
 *     GetLocaleInfoHelper @ 0x180017B60 (GetLocaleInfoHelper.c)
 *     NlsSetSingleOverride @ 0x1800EBCF0 (NlsSetSingleOverride.c)
 *     SetLocaleInfoHelper @ 0x1800EC698 (SetLocaleInfoHelper.c)
 * Callees:
 *     GetCalendar @ 0x1800113E0 (GetCalendar.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x180011DC8 (OpenRegistryInternationalKeyWrapper.c)
 *     NlsUpdateCacheInfo @ 0x180011E68 (NlsUpdateCacheInfo.c)
 *     UpdateNlsInfoCache @ 0x180012228 (UpdateNlsInfoCache.c)
 *     GetStringFromArrayInPool @ 0x1800133D8 (GetStringFromArrayInPool.c)
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     GetNlsTebCache @ 0x180013F00 (GetNlsTebCache.c)
 *     GetIDATE @ 0x180014484 (GetIDATE.c)
 *     NlsStrLenW @ 0x18001591C (NlsStrLenW.c)
 *     GetLocaleInfoHelper @ 0x180017B60 (GetLocaleInfoHelper.c)
 *     GetCurrentNlsCache @ 0x18001B3A0 (GetCurrentNlsCache.c)
 *     WaitForSingleObjectEx @ 0x18001B620 (WaitForSingleObjectEx.c)
 *     GetUserOverrideString @ 0x18001CF40 (GetUserOverrideString.c)
 *     CreateEventW @ 0x180023E10 (CreateEventW.c)
 *     OpenRegistryInternationalKey @ 0x180024020 (OpenRegistryInternationalKey.c)
 *     GetFileAttributesW @ 0x180028BC0 (GetFileAttributesW.c)
 *     NlsConvertStringToIntegerW @ 0x180037C84 (NlsConvertStringToIntegerW.c)
 *     IsValidCodePage @ 0x18004CE40 (IsValidCodePage.c)
 *     IsCPHashNodeLoaded @ 0x18004CFBC (IsCPHashNodeLoaded.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004D660 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetCPFileNameFromRegistry @ 0x18004DD90 (GetCPFileNameFromRegistry.c)
 *     GetSystemDirectoryW @ 0x18004E040 (GetSystemDirectoryW.c)
 *     GetStringTableEntry @ 0x18004FE50 (GetStringTableEntry.c)
 *     GetUserDefaultUILanguage @ 0x180062550 (GetUserDefaultUILanguage.c)
 *     GetUserOverrideWord @ 0x18006C820 (GetUserOverrideWord.c)
 *     NlsInitIsInteractiveUserProcess @ 0x1800746E4 (NlsInitIsInteractiveUserProcess.c)
 *     GetSystemDefaultUILanguage @ 0x18007A550 (GetSystemDefaultUILanguage.c)
 *     GetRegionName @ 0x18007B11C (GetRegionName.c)
 *     UnicodeOnlyLocalesAreUTF8 @ 0x18008C2A8 (UnicodeOnlyLocalesAreUTF8.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     memmove_0 @ 0x1800B6D23 (memmove_0.c)
 *     GetLocaleInfoNativeDigits @ 0x1800EA460 (GetLocaleInfoNativeDigits.c)
 *     DeriveReadingLayout @ 0x1800EACD4 (DeriveReadingLayout.c)
 *     GetConstructedLanguageName @ 0x1800EAF14 (GetConstructedLanguageName.c)
 *     GetConstructedLocaleName @ 0x1800EB0F8 (GetConstructedLocaleName.c)
 *     GetConstructedRegionName @ 0x1800EB324 (GetConstructedRegionName.c)
 *     GetFallbackDisplayName @ 0x1800EB6B0 (GetFallbackDisplayName.c)
 *     GetLanguageName @ 0x1800EB6F4 (GetLanguageName.c)
 *     GetScriptName @ 0x1800EB8A0 (GetScriptName.c)
 *     GetUserDefaultCalendarId @ 0x1800EB970 (GetUserDefaultCalendarId.c)
 *     GetGeoInfoFromRegionName @ 0x1800F7930 (GetGeoInfoFromRegionName.c)
 */

__int64 __fastcall GetLocaleInfoHelper(int *a1, signed int a2, void *a3, int a4)
{
  __int64 v4; // rsi
  signed int v5; // r9d
  __int16 v6; // r14
  int v7; // eax
  __int64 v8; // rcx
  _BOOL8 v9; // r8
  int StringTableEntry; // edi
  wchar_t *LocaleInfoNativeDigits; // rbx
  int v12; // r13d
  HANDLE *NlsTebCache; // r15
  __int64 IsImpersonating; // rdx
  int v15; // edx
  int IsInteractiveUserProcess; // eax
  __int64 v17; // r12
  __int64 v18; // r10
  unsigned __int16 *v19; // rdx
  __int64 v20; // r15
  unsigned int v21; // r11d
  __int64 v22; // r9
  int v23; // r11d
  unsigned int v24; // r12d
  unsigned int v25; // r14d
  unsigned __int16 v26; // si
  __int64 v27; // rbx
  __int64 v28; // rcx
  LANGID v29; // ax
  __int64 v30; // rcx
  unsigned int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 FallbackDisplayName; // rax
  int v36; // r9d
  unsigned int v37; // r11d
  __int64 v38; // rax
  bool v39; // cf
  __int16 v40; // cx
  __int64 GeoInfoFromRegionName; // rax
  LANGID UserDefaultUILanguage; // ax
  __int64 v43; // rcx
  __int64 v44; // rax
  unsigned int *v45; // rax
  UINT v46; // eax
  bool v47; // zf
  __int64 result; // rax
  __int16 v49; // ax
  __int64 v50; // rax
  unsigned int v51; // r9d
  __int64 v52; // r10
  int v53; // r8d
  __int16 v54; // cx
  __int64 v55; // rax
  int v56; // eax
  __int16 v57; // ax
  __int16 v58; // ax
  __int64 v59; // rax
  __int64 v60; // rax
  __int64 v61; // rax
  __int64 v62; // rax
  unsigned int v63; // r9d
  __int64 v64; // r10
  int v65; // r8d
  __int16 v66; // cx
  __int64 v67; // rax
  int v68; // eax
  __int16 v69; // ax
  __int16 v70; // ax
  __int16 v71; // ax
  unsigned __int16 v72; // ax
  __int16 v73; // ax
  __int16 v74; // cx
  __int16 v75; // ax
  __int16 v76; // cx
  __int16 v77; // cx
  __int16 v78; // ax
  unsigned __int16 v79; // cx
  __int16 v80; // ax
  unsigned __int16 v81; // ax
  __int16 v82; // cx
  unsigned int v83; // ecx
  int v84; // eax
  unsigned __int16 v85; // ax
  __int16 v86; // cx
  __int64 v87; // rax
  int v88; // r8d
  __int64 v89; // rax
  int v90; // r8d
  unsigned __int16 *StringFromArrayInPool; // rdx
  __int64 v92; // rcx
  unsigned __int16 *v93; // rdx
  __int64 v94; // r10
  bool v95; // zf
  WCHAR *v96; // rdx
  WCHAR *v97; // r9
  bool v98; // zf
  WCHAR *j; // rcx
  __int16 v100; // ax
  bool v101; // zf
  __int16 v102; // cx
  bool v103; // zf
  unsigned int UserDefaultCalendarId; // eax
  __int64 v105; // rax
  int v106; // r8d
  __int64 Calendar; // rax
  __int64 v108; // rax
  int v109; // r8d
  __int64 v110; // rdx
  WCHAR *v111; // r8
  WCHAR v112; // cx
  __int64 v113; // r11
  WCHAR v114; // r9
  char *v115; // r8
  char *v116; // r9
  bool v117; // zf
  WCHAR *i; // rdx
  int LocaleInfoHelper; // eax
  const wchar_t *v120; // rcx
  __int16 IDATE; // ax
  unsigned __int16 *v122; // rbx
  bool v123; // zf
  int v124; // eax
  unsigned __int16 *v125; // rbx
  int v126; // eax
  bool v127; // zf
  __int16 v128; // r8
  __int16 v129; // ax
  int v130; // eax
  bool v131; // zf
  __int64 CurrentNlsCache; // rbx
  int v133; // eax
  HANDLE v134; // rdx
  char *v135; // rdx
  __int64 v136; // rax
  __int64 v137; // r8
  __int64 v138; // r14
  signed __int64 v139; // rdx
  WCHAR *v140; // rcx
  WCHAR v141; // ax
  WCHAR *v142; // rax
  unsigned int v143; // eax
  __int64 v144; // rax
  int v145; // r8d
  __int64 v146; // rax
  __int64 v147; // rax
  int v148; // r8d
  __int64 v149; // rax
  int v150; // r8d
  __int64 v151; // rax
  int v152; // r8d
  unsigned int v153; // edx
  int v154; // eax
  unsigned int v155; // edx
  int v156; // eax
  __int64 v157; // rax
  __int64 v158; // rdx
  __int64 v159; // rax
  int v160; // r8d
  UINT v161; // ecx
  BOOL v162; // eax
  __int64 v163; // rcx
  UINT v164; // eax
  BOOL valid; // eax
  UINT v166; // r14d
  __int16 v167; // ax
  __int16 v168; // ax
  __int16 v169; // ax
  __int64 v170; // rax
  int v171; // r8d
  __int64 v172; // r10
  int v173; // ecx
  bool v174; // zf
  unsigned int v175; // eax
  __int64 v176; // rax
  int v177; // r8d
  __int64 v178; // rax
  __int64 v179; // rax
  int v180; // r8d
  unsigned int v181; // ecx
  __int64 v182; // rax
  __int64 v183; // rcx
  unsigned int v184; // ecx
  __int64 v185; // rcx
  unsigned __int16 v186; // ax
  __int16 v187; // ax
  __int16 v188; // ax
  unsigned int v189; // edx
  int v190; // eax
  int v191; // r8d
  int v192; // eax
  unsigned int v193; // eax
  int v194; // eax
  __int16 v195; // cx
  unsigned int v196; // r14d
  __int64 v197; // rcx
  WCHAR *v198; // rax
  __int64 v199; // rax
  WCHAR *v200; // rcx
  __int64 v201; // r8
  __int64 v202; // rax
  char *v203; // r9
  WCHAR v204; // dx
  WCHAR *v205; // rax
  int v206; // eax
  __int64 v207; // rcx
  unsigned int v208; // edi
  unsigned __int64 v209; // rdx
  int v210; // r8d
  _WORD *v211; // r8
  unsigned __int64 v212; // rdx
  signed __int64 v213; // rbx
  __int16 v214; // ax
  _WORD *v215; // rax
  char *v216; // rax
  char *v217; // rdx
  unsigned __int16 v218; // cx
  __int16 v219; // ax
  int v220; // ecx
  unsigned int k; // r9d
  _WORD *v222; // rbx
  __int64 m; // r10
  int v224; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v225; // [rsp+58h] [rbp-A8h]
  __int16 v226; // [rsp+58h] [rbp-A8h]
  _WORD v227[2]; // [rsp+5Ch] [rbp-A4h] BYREF
  int v228; // [rsp+60h] [rbp-A0h]
  int v229; // [rsp+64h] [rbp-9Ch]
  HANDLE KeyHandle; // [rsp+68h] [rbp-98h] BYREF
  int v231; // [rsp+70h] [rbp-90h]
  void *v232; // [rsp+78h] [rbp-88h]
  HANDLE Handle; // [rsp+80h] [rbp-80h] BYREF
  int v234; // [rsp+88h] [rbp-78h]
  int v235; // [rsp+8Ch] [rbp-74h] BYREF
  __int64 v236; // [rsp+90h] [rbp-70h]
  __int64 v237; // [rsp+98h] [rbp-68h]
  WCHAR String1[4]; // [rsp+A0h] [rbp-60h] BYREF
  int v239; // [rsp+A8h] [rbp-58h]
  unsigned __int16 v240[64]; // [rsp+150h] [rbp+50h] BYREF
  WCHAR Buffer[512]; // [rsp+1D0h] [rbp+D0h] BYREF

  v231 = a4;
  v232 = a3;
  v4 = (__int64)a1;
  v225 = 0;
  v227[0] = 0;
  v5 = a2 & 0xFF00FFFF;
  v6 = 1;
  v224 = 0;
  v7 = *a1;
  v8 = 1LL;
  v234 = v7;
  v9 = 0LL;
  StringTableEntry = 0;
  LocaleInfoNativeDigits = 0LL;
  v12 = 0;
  if ( (a2 & 0xFF0000) == 0 )
    v5 = a2;
  v228 = v5;
  if ( v5 < 0 )
  {
    v8 = 0LL;
    goto LABEL_30;
  }
  NlsTebCache = 0LL;
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( !(_DWORD)IsImpersonating )
  {
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(1LL, IsImpersonating, 0LL);
    if ( IsInteractiveUserProcess )
    {
      if ( dword_1802B81F0 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
        word_1802B81F6 = 1;
      NlsTebCache = &gNlsProcessLocalCache;
    }
    else
    {
      NlsTebCache = &gNlsProcessLocalCache;
      KeyHandle = gNlsProcessLocalCache;
      if ( BasepIsSecureProcess )
        goto LABEL_28;
      if ( gNlsProcessLocalCache || (OpenRegistryInternationalKeyWrapper(&KeyHandle, &gNlsProcessLocalCache), KeyHandle) )
      {
        if ( !Event || !WaitForSingleObjectEx(Event, 0, 0) )
        {
          word_1802B81F6 = 1;
          RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
          if ( !Event )
            Event = CreateEventW(0LL, 0, 0, 0LL);
          if ( Event )
            NtNotifyChangeKey(KeyHandle, Event, 0LL, 0LL, &IoStatusRegChange, 0x10000005u, 1u, 0LL, 0, 1u);
          RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
        }
      }
    }
    if ( word_1802B81F6 )
      UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1);
    goto LABEL_28;
  }
  v15 = IsImpersonating - 1;
  if ( !v15 )
  {
    NlsTebCache = GetNlsTebCache(1);
    NtCurrentTeb()->IsImpersonating = 2;
    goto LABEL_28;
  }
  if ( v15 == 1 )
  {
    NlsTebCache = GetNlsTebCache(0);
LABEL_28:
    v5 = v228;
    v8 = 1LL;
  }
  v9 = v4 == (_QWORD)NlsTebCache[2];
  v225 = v227[0];
LABEL_30:
  v17 = *(_QWORD *)(v4 + 40);
  v18 = *(_QWORD *)(v4 + 56);
  v19 = *(unsigned __int16 **)(v4 + 48);
  v20 = *(_QWORD *)(v4 + 32);
  v228 = v5 & 0x20000000;
  v21 = (unsigned int)v5 >> 28;
  v22 = v5 & 0xFFFFFFF;
  v23 = v21 & 1;
  v237 = v17;
  v236 = v18;
  KeyHandle = v19;
  v229 = v23;
  String1[0] = 0;
  if ( (_DWORD)v22 == 122 )
  {
    v37 = 0;
    v36 = 3;
    v39 = *(_DWORD *)(v4 + 64) < 3u;
    v26 = v225;
    if ( v39 )
    {
      LocaleInfoNativeDigits = L"dflt";
      v24 = 0;
      v25 = 2;
    }
    else
    {
      v38 = *(unsigned int *)(v20 + 4);
LABEL_73:
      LocaleInfoNativeDigits = (wchar_t *)(v17 + 2 * v38);
      v12 = 1;
      v24 = 0;
      v25 = 2;
    }
    goto LABEL_140;
  }
  if ( (_DWORD)v22 == 4100 )
  {
    v193 = *(unsigned __int16 *)(v20 + 110);
    v25 = 2;
    v24 = 10;
    v12 = 2;
    v26 = v193;
    if ( (_WORD)v193 == 0xFDE9 )
    {
      v194 = UnicodeOnlyLocalesAreUTF8(v8, v19, v9);
      v195 = 0;
      if ( v194 )
        v195 = -535;
      v26 = v195;
      goto LABEL_138;
    }
    v196 = *(unsigned __int16 *)(v20 + 110);
    if ( v193 <= 3 || v193 == 42 )
      goto LABEL_136;
    if ( v193 != gAnsiCodePage
      && v193 != gOemCodePage
      && v193 - 65000 > 1
      && (unsigned int)IsCPHashNodeLoaded(*(unsigned __int16 *)(v20 + 110), v19, v9) != 1 )
    {
      if ( !(unsigned int)GetCPFileNameFromRegistry(v196, v240, 64LL) || !GetSystemDirectoryW(Buffer, 0x200u) )
        goto LABEL_136;
      v197 = 512LL;
      v198 = Buffer;
      do
      {
        if ( !*v198 )
          break;
        ++v198;
        --v197;
      }
      while ( v197 );
      v199 = 512 - v197;
      if ( !v197 )
        goto LABEL_136;
      v200 = &Buffer[v199];
      v201 = 512 - v199;
      if ( v199 != 512 )
      {
        v202 = 2147483646LL;
        v203 = (char *)((char *)L"\\" - (char *)v200);
        do
        {
          if ( !v202 )
            break;
          v204 = *(WCHAR *)((char *)v200 + (_QWORD)v203);
          if ( !v204 )
            break;
          *v200 = v204;
          --v202;
          ++v200;
          --v201;
        }
        while ( v201 );
      }
      v205 = v200 - 1;
      if ( v201 )
        v205 = v200;
      *v205 = 0;
      if ( !v201 || (int)StringCchCatW(Buffer, 0x200uLL, v240) < 0 )
        goto LABEL_136;
      v47 = GetFileAttributesW(Buffer) == -1;
LABEL_135:
      if ( v47 )
LABEL_136:
        v26 = -535;
    }
    goto LABEL_137;
  }
  if ( (unsigned int)v22 <= 0x666 )
  {
    if ( (_DWORD)v22 != 1638 )
    {
      switch ( (int)v22 )
      {
        case 1:
          v24 = 16;
          v226 = **(_WORD **)(v4 + 96);
          if ( ((v226 - 3072) & 0xFBFF) != 0 )
            goto LABEL_39;
          if ( v9 )
          {
            v25 = 2;
            v12 = 2;
            v26 = 3072;
          }
          else
          {
            v226 = 4096;
LABEL_39:
            v26 = v226;
            v25 = 2;
            v12 = 2;
          }
          goto LABEL_138;
        case 2:
          if ( !word_1802B84B0 )
            word_1802B84B0 = GetSystemDefaultUILanguage();
          if ( (*(_DWORD *)(v4 + 68) & 0x10000) != 0 )
            goto LABEL_61;
          v34 = *(unsigned __int16 *)(v4 + 72);
          if ( (_WORD)v34 != 4096 )
          {
            StringTableEntry = GetStringTableEntry(v34, String1, 86LL);
            if ( StringTableEntry )
              goto LABEL_64;
          }
          FallbackDisplayName = GetFallbackDisplayName(v4, v19, v9);
          v24 = 0;
          v12 = 1;
          v26 = v225;
          LocaleInfoNativeDigits = (wchar_t *)FallbackDisplayName;
          v25 = 2;
          goto LABEL_138;
        case 3:
          v47 = (*(_DWORD *)(v4 + 68) & 0x20000) == 0;
          v36 = 3;
          v37 = 0;
          v26 = v225;
          if ( !v47 )
          {
            LocaleInfoNativeDigits = L"ZZZ";
            v24 = 0;
            v25 = 2;
            goto LABEL_140;
          }
          v38 = *(unsigned int *)(v20 + 128);
          goto LABEL_73;
        case 4:
          if ( (*(_DWORD *)(v4 + 68) & 0x10000) != 0 )
            goto LABEL_48;
          v12 = 1;
          v26 = v225;
          v25 = 2;
          LocaleInfoNativeDigits = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v20 + 140));
          v24 = 0;
          goto LABEL_138;
        case 5:
          v24 = 10;
          v12 = 2;
          if ( (_DWORD)v8 && v9 && (unsigned int)GetUserOverrideWord(v4, 0LL, 1188LL, v227) )
          {
            v225 = v227[0];
            v40 = v227[0];
            if ( v227[0] > 0x3E7u )
              v40 = -1;
            v24 = 10;
            if ( v40 != -1 )
              goto LABEL_435;
          }
          if ( (*(_DWORD *)(v4 + 68) & 0x40000) != 0 && (unsigned int)GetRegionName(*(_QWORD *)(v4 + 8), String1, v9) )
          {
            GeoInfoFromRegionName = GetGeoInfoFromRegionName(String1);
            if ( !GeoInfoFromRegionName || (v26 = *(_WORD *)(GeoInfoFromRegionName + 78)) == 0 )
              v26 = 1;
          }
          else
          {
            v26 = *((_WORD *)KeyHandle + 15);
          }
          goto LABEL_137;
        case 6:
          if ( (*(_DWORD *)(v4 + 68) & 0x10000) != 0 )
            goto LABEL_678;
          if ( *(_WORD *)(v4 + 72) != 4096 )
          {
            StringTableEntry = GetStringTableEntry(*(unsigned __int16 *)(*(_QWORD *)(v4 + 96) + 72LL), String1, 86LL);
            if ( StringTableEntry )
            {
              v26 = v225;
              LocaleInfoNativeDigits = String1;
              v24 = 0;
              v25 = 2;
              goto LABEL_138;
            }
          }
          UserDefaultUILanguage = GetUserDefaultUILanguage();
          v43 = *(_QWORD *)(v4 + 48);
          if ( (UserDefaultUILanguage & 0x3FF) == 9 )
            v31 = *(_DWORD *)(v43 + 144);
          else
            v31 = *(_DWORD *)(v43 + 148);
          goto LABEL_57;
        case 7:
        case 104:
          if ( (*(_DWORD *)(v4 + 68) & 0x40000) != 0 )
          {
            v44 = GetGeoInfoFromRegionName(String1);
            LocaleInfoNativeDigits = (wchar_t *)(v44 + 68);
            if ( v44 )
              goto LABEL_50;
            v26 = v225;
            LocaleInfoNativeDigits = L"ZZZ";
            v24 = 0;
            v25 = 2;
          }
          else
          {
            v12 = 1;
            v26 = v225;
            v24 = 0;
            v25 = 2;
            LocaleInfoNativeDigits = (wchar_t *)(v18 + 2LL * *((unsigned int *)v19 + 45));
          }
          goto LABEL_138;
        case 8:
          if ( (*(_DWORD *)(v4 + 68) & 0x10000) != 0 )
            goto LABEL_678;
          v12 = 1;
          v26 = v225;
          v24 = 0;
          v25 = 2;
          LocaleInfoNativeDigits = (wchar_t *)(v18 + 2LL * *((unsigned int *)v19 + 37));
          goto LABEL_138;
        case 9:
          v26 = *(_WORD *)(v20 + 108);
          v25 = 2;
          v12 = 2;
          v24 = 16;
          goto LABEL_138;
        case 10:
          v26 = v19[15];
          v25 = 2;
          v12 = 2;
          v24 = 10;
          goto LABEL_138;
        case 11:
          v46 = *(unsigned __int16 *)(v20 + 112);
          v24 = 10;
          v26 = v46;
          v12 = 2;
          if ( (_WORD)v46 != 0xFDE9 )
          {
            v47 = !IsValidCodePage(v46);
            goto LABEL_135;
          }
          if ( (unsigned int)UnicodeOnlyLocalesAreUTF8(v8, v19, v9) )
            v6 = -535;
          v26 = v6;
          goto LABEL_137;
        case 12:
          v12 = 1;
          if ( (_DWORD)v8 && v9 && (unsigned int)GetUserOverrideString(v4, 0, 172, (unsigned int)String1, 86LL, 0) )
            goto LABEL_49;
          v25 = 2;
          v26 = v225;
          LocaleInfoNativeDigits = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v20 + 44));
          v24 = 0;
          goto LABEL_138;
        case 13:
          v24 = 10;
          v25 = 2;
          v12 = 2;
          if ( !(_DWORD)v8 || !v9 )
            goto LABEL_156;
          if ( !(unsigned int)GetUserOverrideWord(v4, 0LL, 1190LL, v227) )
            goto LABEL_155;
          v26 = v227[0];
          v49 = v227[0];
          if ( v227[0] > 1u )
            v49 = -1;
          v24 = 10;
          if ( v49 == -1 )
          {
LABEL_155:
            v19 = (unsigned __int16 *)KeyHandle;
LABEL_156:
            v26 = v19[16];
          }
          goto LABEL_138;
        case 14:
          v12 = 1;
          if ( (_DWORD)v8 && v9 && (unsigned int)GetUserOverrideString(v4, 0, 182, (unsigned int)String1, 86LL, 0) )
            goto LABEL_49;
          v25 = 2;
          v26 = v225;
          LocaleInfoNativeDigits = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v20 + 48));
          v24 = 0;
          goto LABEL_138;
        case 15:
          v12 = 1;
          if ( (_DWORD)v8 && v9 && (unsigned int)GetUserOverrideString(v4, 0, 192, (unsigned int)String1, 86LL, 0) )
            goto LABEL_49;
          v25 = 2;
          v26 = v225;
          LocaleInfoNativeDigits = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v20 + 52));
          v24 = 0;
          goto LABEL_138;
        case 16:
          if ( (_DWORD)v8 && v9 && (unsigned int)GetUserOverrideString(v4, 0, 202, (unsigned int)String1, 86LL, 1) )
            goto LABEL_178;
          v50 = *(unsigned int *)(v20 + 36);
          v51 = *(unsigned __int16 *)(v17 + 2 * v50);
          v52 = v17 + 2 * v50;
          if ( v51 >= 0x27 )
            goto LABEL_872;
          if ( !(_WORD)v51 )
            goto LABEL_175;
          v53 = 0;
          while ( 1 )
          {
            v54 = *(_WORD *)(v52 + 2LL * StringTableEntry + 2);
            if ( !v54 )
              break;
            v55 = v53;
            ++StringTableEntry;
            v53 += 2;
            String1[v55 + 1] = v54 + 48;
            String1[v55] = 59;
            if ( StringTableEntry >= (int)v51 )
              goto LABEL_175;
          }
          v51 = -1;
LABEL_175:
          if ( StringTableEntry == v51 )
          {
            v56 = 2 * StringTableEntry++;
            *(_DWORD *)&String1[v56] = 3145787;
          }
          String1[0] = 2 * StringTableEntry - 1;
LABEL_178:
          v12 = 1;
          goto LABEL_179;
        case 17:
          v24 = 10;
          v25 = 2;
          v12 = 2;
          if ( !(_DWORD)v8 || !v9 || !(unsigned int)GetUserOverrideWord(v4, 0LL, 1194LL, v227) )
            goto LABEL_186;
          v26 = v227[0];
          v57 = v227[0];
          if ( v227[0] > 9u )
            v57 = -1;
          v24 = 10;
          if ( v57 == -1 )
LABEL_186:
            v26 = *(_WORD *)(v20 + 12);
          goto LABEL_138;
        case 18:
          v24 = 10;
          v25 = 2;
          v12 = 2;
          if ( !(_DWORD)v8 || !v9 || !(unsigned int)GetUserOverrideWord(v4, 0LL, 1196LL, v227) )
            goto LABEL_193;
          v26 = v227[0];
          v58 = v227[0];
          if ( v227[0] > 1u )
            v58 = -1;
          v24 = 10;
          if ( v58 == -1 )
LABEL_193:
            v26 = *(_WORD *)(v20 + 22);
          goto LABEL_138;
        case 19:
          v12 = 1;
          if ( (_DWORD)v8 && v9 && (unsigned int)GetUserOverrideString(v4, 0, 224, (unsigned int)String1, 86LL, 0) )
            goto LABEL_49;
          v26 = v225;
          LocaleInfoNativeDigits = (wchar_t *)GetLocaleInfoNativeDigits(v20, v17, String1);
          v24 = 0;
          v25 = 2;
          goto LABEL_138;
        case 20:
          v12 = 1;
          if ( (_DWORD)v8 && v9 && (unsigned int)GetUserOverrideString(v4, 0, 1212, (unsigned int)String1, 86LL, 0) )
          {
            LocaleInfoNativeDigits = String1;
            goto LABEL_208;
          }
          if ( (*(_DWORD *)(v4 + 68) & 0x40000) != 0 )
          {
            if ( (unsigned int)GetRegionName(*(_QWORD *)(v4 + 8), String1, v9) )
            {
              v59 = GetGeoInfoFromRegionName(String1);
              if ( v59 )
              {
                LocaleInfoNativeDigits = (wchar_t *)(v59 + 88);
                v12 = 0;
                if ( v59 != -88 )
                  goto LABEL_208;
              }
            }
          }
          v60 = *((unsigned int *)KeyHandle + 14);
          goto LABEL_207;
        case 21:
          v12 = 1;
          if ( (_DWORD)v8 && v9 && (unsigned int)GetUserOverrideString(v4, 1242, 0, (unsigned int)String1, 86LL, 1) )
            goto LABEL_49;
          if ( (*(_DWORD *)(v4 + 68) & 0x40000) == 0
            || !(unsigned int)GetRegionName(*(_QWORD *)(v4 + 8), String1, v9)
            || (v61 = GetGeoInfoFromRegionName(String1)) == 0 )
          {
            v60 = *((unsigned int *)KeyHandle + 40);
            goto LABEL_207;
          }
          LocaleInfoNativeDigits = (wchar_t *)(v61 + 80);
          v12 = 0;
          if ( v61 == -80 )
          {
            v60 = *((unsigned int *)KeyHandle + 40);
LABEL_207:
            LocaleInfoNativeDigits = (wchar_t *)(v236 + 2 * v60);
          }
LABEL_208:
          v26 = v225;
          v24 = 0;
LABEL_209:
          v25 = 2;
LABEL_210:
          v37 = 0;
          v36 = 3;
          goto LABEL_140;
        case 22:
          v12 = 1;
          if ( (_DWORD)v8 && v9 && (unsigned int)GetUserOverrideString(v4, 0, 248, (unsigned int)String1, 86LL, 0) )
            goto LABEL_49;
          v25 = 2;
          v26 = v225;
          LocaleInfoNativeDigits = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v20 + 60));
          v24 = 0;
          goto LABEL_138;
        case 23:
          v12 = 1;
          if ( (_DWORD)v8 && v9 && (unsigned int)GetUserOverrideString(v4, 0, 258, (unsigned int)String1, 86LL, 0) )
            goto LABEL_49;
          v25 = 2;
          v26 = v225;
          LocaleInfoNativeDigits = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v20 + 64));
          v24 = 0;
          goto LABEL_138;
        case 24:
          v12 = 1;
          if ( (_DWORD)v8 && v9 && (unsigned int)GetUserOverrideString(v4, 0, 268, (unsigned int)String1, 86LL, 1) )
            goto LABEL_179;
          v62 = *(unsigned int *)(v20 + 40);
          v63 = *(unsigned __int16 *)(v17 + 2 * v62);
          v64 = v17 + 2 * v62;
          if ( v63 >= 0x27 )
            goto LABEL_872;
          if ( !(_WORD)v63 )
            goto LABEL_238;
          v65 = 0;
          while ( 1 )
          {
            v66 = *(_WORD *)(v64 + 2LL * StringTableEntry + 2);
            if ( !v66 )
              break;
            v67 = v65;
            ++StringTableEntry;
            v65 += 2;
            String1[v67 + 1] = v66 + 48;
            String1[v67] = 59;
            if ( StringTableEntry >= (int)v63 )
              goto LABEL_238;
          }
          v63 = -1;
LABEL_238:
          if ( StringTableEntry == v63 )
          {
            v68 = 2 * StringTableEntry++;
            *(_DWORD *)&String1[v68] = 3145787;
          }
          String1[0] = 2 * StringTableEntry - 1;
LABEL_179:
          v26 = v225;
          LocaleInfoNativeDigits = String1;
          v24 = 0;
          v36 = 3;
          v37 = 0;
          v25 = 2;
          goto LABEL_140;
        case 25:
        case 26:
          v24 = 10;
          v25 = 2;
          v12 = 2;
          if ( !(_DWORD)v8 || !v9 )
            goto LABEL_249;
          if ( !(unsigned int)GetUserOverrideWord(v4, 0LL, 1202LL, v227) )
            goto LABEL_248;
          v26 = v227[0];
          v69 = v227[0];
          if ( v227[0] > 9u )
            v69 = -1;
          v24 = 10;
          if ( v69 == -1 )
          {
LABEL_248:
            v19 = (unsigned __int16 *)KeyHandle;
LABEL_249:
            v26 = v19[8];
          }
          goto LABEL_138;
        case 27:
          v24 = 10;
          v25 = 2;
          v12 = 2;
          if ( !(_DWORD)v8 || !v9 || !(unsigned int)GetUserOverrideWord(v4, 0LL, 1204LL, v227) )
            goto LABEL_256;
          v26 = v227[0];
          v70 = v227[0];
          if ( v227[0] > 3u )
            v70 = -1;
          v24 = 10;
          if ( v70 == -1 )
LABEL_256:
            v26 = *(_WORD *)(v20 + 18);
          goto LABEL_138;
        case 28:
          v24 = 10;
          v25 = 2;
          v12 = 2;
          if ( !(_DWORD)v8 || !v9 || !(unsigned int)GetUserOverrideWord(v4, 0LL, 1206LL, v227) )
            goto LABEL_263;
          v26 = v227[0];
          v71 = v227[0];
          if ( v227[0] > 0xFu )
            v71 = -1;
          v24 = 10;
          if ( v71 == -1 )
LABEL_263:
            v26 = *(_WORD *)(v20 + 20);
          goto LABEL_138;
        case 29:
          LODWORD(v110) = GetLocaleInfoHelper(v4, (((unsigned int)v8 ^ 1) << 31) + 31, String1, 86LL);
          v111 = String1;
          LocaleInfoNativeDigits = (wchar_t *)&word_1801E8324;
          if ( !(_DWORD)v110 )
          {
            v111 = L"M/d/y";
            LODWORD(v110) = 6;
          }
          v112 = 0;
          if ( (int)v110 <= 0 )
            goto LABEL_471;
          v113 = 0x100000800001LL;
          while ( 1 )
          {
            v114 = *v111;
            if ( (unsigned __int16)(*v111 - 77) <= 0x2Cu )
            {
              if ( _bittest64(&v113, (unsigned __int16)(*v111 - 77)) )
                break;
            }
            if ( v114 == 39 )
            {
              ++v111;
              for ( LODWORD(v110) = v110 - 1; (int)v110 > 0; LODWORD(v110) = v110 - 1 )
              {
                if ( *v111 == 39 )
                  break;
                ++v111;
              }
              v112 = 0;
              if ( !(_DWORD)v110 )
                goto LABEL_471;
            }
            ++v111;
            LODWORD(v110) = v110 - 1;
            if ( (int)v110 <= 0 )
            {
              v112 = 0;
LABEL_471:
              v26 = v225;
              goto LABEL_472;
            }
          }
          v115 = (char *)(v111 + 1);
          LODWORD(v110) = v110 - 1;
          v26 = v114;
          if ( (int)v110 > 0 )
          {
            while ( *(_WORD *)v115 == v114 )
            {
              v115 += 2;
              LODWORD(v110) = v110 - 1;
              if ( (int)v110 <= 0 )
              {
                v112 = 0;
                goto LABEL_472;
              }
            }
          }
          v112 = 0;
          if ( (int)v110 > 0 )
          {
            v116 = v115;
            if ( v115 )
            {
              while ( (unsigned __int16)(*(_WORD *)v115 - 77) > 0x2Cu
                   || !_bittest64(&v113, (unsigned __int16)(*(_WORD *)v115 - 77)) )
              {
                if ( *(_WORD *)v115 == 39 )
                {
                  v115 += 2;
                  LODWORD(v110) = v110 - 1;
                  v117 = (_DWORD)v110 == 0;
                  if ( (int)v110 > 0 )
                  {
                    do
                    {
                      if ( *(_WORD *)v115 == 39 )
                        break;
                      v115 += 2;
                      LODWORD(v110) = v110 - 1;
                    }
                    while ( (int)v110 > 0 );
                    v117 = (_DWORD)v110 == 0;
                  }
                  if ( v117 )
                    break;
                }
                v115 += 2;
                LODWORD(v110) = v110 - 1;
                if ( (int)v110 <= 0 )
                {
                  v112 = 0;
                  goto LABEL_472;
                }
              }
              v112 = 0;
              if ( (int)v110 > 0 && (__int64)((v115 - v116) & 0xFFFFFFFFFFFFFFFEuLL) <= 24 )
              {
                for ( i = String1; v116 < v115; v116 += 2 )
                {
                  if ( *(_WORD *)v116 == 39 )
                  {
                    if ( StringTableEntry )
                    {
                      if ( v116 < v115 - 2 && *((_WORD *)v116 + 1) == 39 )
                      {
                        *i++ = 39;
                        v116 += 2;
                      }
                      else
                      {
                        StringTableEntry = 0;
                      }
                    }
                    else
                    {
                      StringTableEntry = 1;
                    }
                  }
                  else
                  {
                    *i++ = *(_WORD *)v116;
                  }
                }
                *i = 0;
                v112 = String1[0];
                LocaleInfoNativeDigits = String1;
                v110 = i - String1;
                if ( String1[0] == 24180 )
                  goto LABEL_473;
              }
            }
          }
LABEL_472:
          if ( v112 != 0xB144 )
            goto LABEL_474;
LABEL_473:
          LocaleInfoNativeDigits = L"/";
LABEL_474:
          StringTableEntry = 0;
          v24 = 0;
          if ( *LocaleInfoNativeDigits )
            StringTableEntry = v110;
          goto LABEL_209;
        case 30:
          if ( (_DWORD)v8 && v9 && (unsigned int)GetUserOverrideString(v4, 0, 314, (unsigned int)String1, 86LL, 1) )
            StringFromArrayInPool = String1;
          else
            StringFromArrayInPool = (unsigned __int16 *)GetStringFromArrayInPool(v17, *(_DWORD *)(v20 + 88), 0);
          LODWORD(v92) = *StringFromArrayInPool;
          LocaleInfoNativeDigits = (wchar_t *)&word_1801E8324;
          v93 = StringFromArrayInPool + 1;
          if ( !(_DWORD)v92 )
            goto LABEL_363;
          v94 = 0x82100000001LL;
          while ( 1 )
          {
            v26 = *v93;
            if ( (unsigned __int16)(*v93 - 72) <= 0x2Bu )
            {
              if ( _bittest64(&v94, (unsigned __int16)(*v93 - 72)) )
                break;
            }
            if ( v26 != 39 )
              goto LABEL_880;
            ++v93;
            LODWORD(v92) = v92 - 1;
            v95 = (_DWORD)v92 == 0;
            if ( (int)v92 > 0 )
            {
              do
              {
                if ( *v93 == 39 )
                  break;
                ++v93;
                LODWORD(v92) = v92 - 1;
              }
              while ( (int)v92 > 0 );
              v95 = (_DWORD)v92 == 0;
            }
            if ( !v95 )
            {
LABEL_880:
              ++v93;
              LODWORD(v92) = v92 - 1;
              if ( (int)v92 > 0 )
                continue;
            }
LABEL_363:
            v26 = v225;
            goto LABEL_364;
          }
          v96 = v93 + 1;
          LODWORD(v92) = v92 - 1;
          if ( (int)v92 > 0 )
          {
            while ( *v96 == v26 )
            {
              ++v96;
              LODWORD(v92) = v92 - 1;
              if ( (int)v92 <= 0 )
                goto LABEL_364;
            }
            v97 = v96;
            if ( v96 )
            {
              while ( (unsigned __int16)(*v96 - 72) > 0x2Bu || !_bittest64(&v94, (unsigned __int16)(*v96 - 72)) )
              {
                if ( *v96 == 39 )
                {
                  ++v96;
                  LODWORD(v92) = v92 - 1;
                  v98 = (_DWORD)v92 == 0;
                  if ( (int)v92 > 0 )
                  {
                    do
                    {
                      if ( *v96 == 39 )
                        break;
                      ++v96;
                      LODWORD(v92) = v92 - 1;
                    }
                    while ( (int)v92 > 0 );
                    v98 = (_DWORD)v92 == 0;
                  }
                  if ( v98 )
                    break;
                }
                ++v96;
                LODWORD(v92) = v92 - 1;
                if ( (int)v92 <= 0 )
                  goto LABEL_364;
              }
              if ( (int)v92 > 0 )
              {
                for ( j = String1; v97 < v96; ++v97 )
                {
                  if ( *v97 == 39 )
                  {
                    if ( StringTableEntry )
                    {
                      if ( v97 < v96 - 1 && v97[1] == 39 )
                      {
                        *j++ = 39;
                        ++v97;
                      }
                      else
                      {
                        StringTableEntry = 0;
                      }
                    }
                    else
                    {
                      StringTableEntry = 1;
                    }
                  }
                  else
                  {
                    *j++ = *v97;
                  }
                }
                *j = 0;
                LocaleInfoNativeDigits = String1;
                v92 = j - String1;
              }
            }
          }
LABEL_364:
          StringTableEntry = 0;
          v24 = 0;
          v12 = 0;
          if ( *LocaleInfoNativeDigits )
            StringTableEntry = v92;
          goto LABEL_209;
        case 31:
          v12 = 1;
          if ( !(_DWORD)v8 || !v9 )
            goto LABEL_456;
          if ( (unsigned int)GetUserOverrideString(v4, 702, 0, (unsigned int)String1, 86LL, 1) )
            goto LABEL_49;
          UserDefaultCalendarId = GetUserDefaultCalendarId(v4);
          if ( UserDefaultCalendarId == 1 )
          {
LABEL_456:
            v105 = GetStringFromArrayInPool(v17, *(_DWORD *)(v20 + 92), 0);
            v26 = v225;
            v25 = v106 + 2;
            LocaleInfoNativeDigits = (wchar_t *)v105;
            v24 = 0;
          }
          else
          {
            Calendar = GetCalendar(v4, UserDefaultCalendarId);
            v108 = GetStringFromArrayInPool(qword_1802B8260, *(_DWORD *)(Calendar + 4), 0);
            v26 = v225;
            v25 = v109 + 2;
            LocaleInfoNativeDigits = (wchar_t *)v108;
            v24 = 0;
          }
          goto LABEL_138;
        case 32:
          v12 = 1;
          if ( !(_DWORD)v8 || !v9 )
          {
            v147 = GetStringFromArrayInPool(v17, *(_DWORD *)(v20 + 96), 0);
            v26 = v225;
            v25 = v148 + 2;
            LocaleInfoNativeDigits = (wchar_t *)v147;
            v24 = 0;
            goto LABEL_138;
          }
          CurrentNlsCache = GetCurrentNlsCache(v8);
          if ( *(_WORD *)(CurrentNlsCache + 1684) != 3 )
            RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
          if ( *(_DWORD *)(CurrentNlsCache + 1600) != 1 )
          {
            Handle = 0LL;
            v133 = OpenRegistryInternationalKey(&Handle, 0x20019u);
            v134 = Handle;
            if ( !v133 )
              v134 = 0LL;
            Handle = v134;
            NlsUpdateCacheInfo((_DWORD *)(CurrentNlsCache + 24), v134, 1);
            if ( Handle )
            {
              NtClose(Handle);
              Handle = 0LL;
            }
          }
          v135 = (char *)(CurrentNlsCache + 1050);
          if ( CurrentNlsCache == -1050 )
            goto LABEL_601;
          v136 = *(unsigned __int16 *)v135;
          if ( (_WORD)v136 == 0xFFFF )
            goto LABEL_601;
          v137 = v136 - 85;
          v138 = 86LL;
          v139 = v135 - (char *)String1;
          v140 = String1;
          do
          {
            if ( !(v138 + v137) )
              break;
            v141 = *(WCHAR *)((char *)v140 + v139);
            if ( !v141 )
              break;
            *v140++ = v141;
            --v138;
          }
          while ( v138 );
          v142 = v140 - 1;
          if ( v138 )
            v142 = v140;
          *v142 = 0;
          if ( !v138 )
LABEL_601:
            String1[0] = -1;
          if ( *(_WORD *)(CurrentNlsCache + 1684) != 3 )
            RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
          if ( String1[1] && String1[0] != 0xFFFF )
            goto LABEL_49;
          v143 = GetUserDefaultCalendarId(v4);
          if ( v143 == 1 )
          {
            v144 = GetStringFromArrayInPool(v237, *(_DWORD *)(v20 + 96), 0);
          }
          else
          {
            v146 = GetCalendar(v4, v143);
            v144 = GetStringFromArrayInPool(qword_1802B8260, *(_DWORD *)(v146 + 12), 0);
          }
          v26 = v225;
          v25 = v145 + 2;
          LocaleInfoNativeDigits = (wchar_t *)v144;
          v24 = 0;
          goto LABEL_138;
        case 33:
          v12 = 2;
          LocaleInfoHelper = GetLocaleInfoHelper(v4, (unsigned int)((~(_DWORD)v8 << 31) + 31), String1, 86LL);
          v120 = L"y/M/d";
          goto LABEL_508;
        case 34:
          v12 = 2;
          LocaleInfoHelper = GetLocaleInfoHelper(v4, (unsigned int)((~(_DWORD)v8 << 31) + 32), String1, 86LL);
          v120 = L"d/M/y";
LABEL_508:
          LocaleInfoNativeDigits = String1;
          if ( !LocaleInfoHelper )
            LocaleInfoNativeDigits = (wchar_t *)v120;
          IDATE = GetIDATE((__int16 *)LocaleInfoNativeDigits);
          v37 = 0;
          v26 = IDATE;
          v25 = 2;
          v24 = 10;
          v36 = 3;
          if ( IDATE == -1 )
            v26 = 0;
          goto LABEL_140;
        case 35:
          if ( (_DWORD)v8 && v9 && (unsigned int)GetUserOverrideString(v4, 0, 314, (unsigned int)String1, 86LL, 1) )
            LocaleInfoNativeDigits = String1;
          else
            LocaleInfoNativeDigits = (wchar_t *)GetStringFromArrayInPool(v17, *(_DWORD *)(v20 + 88), 0);
          v24 = 10;
          v26 = 1;
          v12 = 2;
          if ( LocaleInfoNativeDigits == String1 )
          {
            StringTableEntry = 86;
          }
          else
          {
            StringTableEntry = *LocaleInfoNativeDigits++;
            if ( !StringTableEntry )
              goto LABEL_137;
          }
          while ( 2 )
          {
            v100 = *LocaleInfoNativeDigits;
            if ( !*LocaleInfoNativeDigits )
              goto LABEL_137;
            if ( v100 == 104 )
            {
              v25 = 2;
              v26 = 0;
              goto LABEL_210;
            }
            if ( v100 != 72 )
            {
              if ( v100 == 39 )
              {
                ++LocaleInfoNativeDigits;
                v101 = --StringTableEntry == 0;
                if ( StringTableEntry > 0 )
                {
                  do
                  {
                    if ( !*LocaleInfoNativeDigits )
                      break;
                    if ( *LocaleInfoNativeDigits == 39 )
                      break;
                    ++LocaleInfoNativeDigits;
                    --StringTableEntry;
                  }
                  while ( StringTableEntry > 0 );
                  v101 = StringTableEntry == 0;
                }
                if ( v101 || !*LocaleInfoNativeDigits )
                  goto LABEL_137;
              }
              ++LocaleInfoNativeDigits;
              if ( --StringTableEntry <= 0 )
                goto LABEL_137;
              continue;
            }
            break;
          }
          v25 = 2;
          goto LABEL_826;
        case 36:
          if ( (_DWORD)v8 && v9 && (unsigned int)GetUserOverrideString(v4, 702, 0, (unsigned int)String1, 86LL, 1) )
            v122 = String1;
          else
            v122 = (unsigned __int16 *)GetStringFromArrayInPool(v17, *(_DWORD *)(v20 + 92), 0);
          StringTableEntry = *v122;
          v25 = 2;
          v12 = 2;
          v26 = 1;
          LocaleInfoNativeDigits = v122 + 1;
          if ( !StringTableEntry )
            goto LABEL_526;
          while ( *LocaleInfoNativeDigits != 121 )
          {
            if ( *LocaleInfoNativeDigits != 39 )
              goto LABEL_881;
            ++LocaleInfoNativeDigits;
            v123 = --StringTableEntry == 0;
            if ( StringTableEntry > 0 )
            {
              do
              {
                if ( *LocaleInfoNativeDigits == 39 )
                  break;
                ++LocaleInfoNativeDigits;
                --StringTableEntry;
              }
              while ( StringTableEntry > 0 );
              v123 = StringTableEntry == 0;
            }
            if ( !v123 )
            {
LABEL_881:
              ++LocaleInfoNativeDigits;
              if ( --StringTableEntry > 0 )
                continue;
            }
            goto LABEL_526;
          }
          ++LocaleInfoNativeDigits;
          --StringTableEntry;
          v124 = 0;
          if ( StringTableEntry <= 0 )
            goto LABEL_531;
          do
          {
            if ( *LocaleInfoNativeDigits != 121 )
              break;
            ++v124;
            ++LocaleInfoNativeDigits;
            --StringTableEntry;
          }
          while ( StringTableEntry > 0 );
          if ( v124 <= 1 )
            goto LABEL_531;
          v24 = 10;
LABEL_826:
          v37 = 0;
          v36 = 3;
          goto LABEL_140;
        case 37:
          if ( (_DWORD)v8 && v9 && (unsigned int)GetUserOverrideString(v4, 0, 314, (unsigned int)String1, 86LL, 1) )
            LocaleInfoNativeDigits = String1;
          else
            LocaleInfoNativeDigits = (wchar_t *)GetStringFromArrayInPool(v17, *(_DWORD *)(v20 + 88), 0);
          v24 = 10;
          v12 = 2;
          if ( LocaleInfoNativeDigits == String1 )
          {
            StringTableEntry = 86;
          }
          else
          {
            StringTableEntry = *LocaleInfoNativeDigits++;
            if ( !StringTableEntry )
              goto LABEL_435;
          }
          while ( 2 )
          {
            v102 = *LocaleInfoNativeDigits;
            if ( !*LocaleInfoNativeDigits )
              goto LABEL_435;
            if ( ((v102 - 72) & 0xFFDF) != 0 )
            {
              if ( v102 == 39 )
              {
                ++LocaleInfoNativeDigits;
                v103 = --StringTableEntry == 0;
                if ( StringTableEntry > 0 )
                {
                  do
                  {
                    if ( !*LocaleInfoNativeDigits )
                      break;
                    if ( *LocaleInfoNativeDigits == 39 )
                      break;
                    ++LocaleInfoNativeDigits;
                    --StringTableEntry;
                  }
                  while ( StringTableEntry > 0 );
                  v103 = StringTableEntry == 0;
                }
                if ( v103 || !*LocaleInfoNativeDigits )
                  goto LABEL_435;
              }
              ++LocaleInfoNativeDigits;
              if ( --StringTableEntry <= 0 )
                goto LABEL_435;
              continue;
            }
            break;
          }
          v37 = 0;
          v36 = 3;
          v25 = 2;
          if ( LocaleInfoNativeDigits[1] == v102 )
            v26 = 1;
          else
            v26 = v225;
          goto LABEL_140;
        case 38:
          if ( (_DWORD)v8 && v9 && (unsigned int)GetUserOverrideString(v4, 702, 0, (unsigned int)String1, 86LL, 1) )
            v125 = String1;
          else
            v125 = (unsigned __int16 *)GetStringFromArrayInPool(v17, *(_DWORD *)(v20 + 92), 0);
          StringTableEntry = *v125;
          v25 = 2;
          v12 = 2;
          v26 = 1;
          LocaleInfoNativeDigits = v125 + 1;
          if ( !StringTableEntry )
            goto LABEL_526;
          do
          {
            if ( *LocaleInfoNativeDigits == 100 )
            {
              ++LocaleInfoNativeDigits;
              --StringTableEntry;
              v126 = 0;
              if ( StringTableEntry <= 0 )
                goto LABEL_531;
              do
              {
                if ( *LocaleInfoNativeDigits != 100 )
                  break;
                ++v126;
                ++LocaleInfoNativeDigits;
                --StringTableEntry;
              }
              while ( StringTableEntry > 0 );
              if ( !v126 )
              {
LABEL_531:
                v26 = 0;
LABEL_532:
                v24 = 10;
                goto LABEL_210;
              }
              if ( v126 == 1 )
                goto LABEL_532;
            }
            else
            {
              if ( *LocaleInfoNativeDigits == 39 )
              {
                ++LocaleInfoNativeDigits;
                v127 = --StringTableEntry == 0;
                if ( StringTableEntry > 0 )
                {
                  do
                  {
                    if ( *LocaleInfoNativeDigits == 39 )
                      break;
                    ++LocaleInfoNativeDigits;
                    --StringTableEntry;
                  }
                  while ( StringTableEntry > 0 );
                  v127 = StringTableEntry == 0;
                }
                if ( v127 )
                {
LABEL_526:
                  v24 = 10;
                  goto LABEL_138;
                }
              }
              ++LocaleInfoNativeDigits;
              --StringTableEntry;
            }
          }
          while ( StringTableEntry > 0 );
          v24 = 10;
          goto LABEL_210;
        case 39:
          if ( (_DWORD)v8 && v9 && (unsigned int)GetUserOverrideString(v4, 702, 0, (unsigned int)String1, 86LL, 1) )
          {
            v26 = 1;
            LocaleInfoNativeDigits = String1;
            StringTableEntry = 86;
          }
          else
          {
            LocaleInfoNativeDigits = (wchar_t *)GetStringFromArrayInPool(v17, *(_DWORD *)(v20 + 92), 0);
            v26 = v128 + 1;
            if ( LocaleInfoNativeDigits == String1 )
            {
              StringTableEntry = 86;
            }
            else
            {
              StringTableEntry = *LocaleInfoNativeDigits++;
              if ( !StringTableEntry )
                goto LABEL_582;
            }
          }
          while ( 2 )
          {
            v129 = *LocaleInfoNativeDigits;
            if ( !*LocaleInfoNativeDigits )
              break;
            if ( v129 == 77 )
            {
              ++LocaleInfoNativeDigits;
              --StringTableEntry;
              v130 = 0;
              if ( StringTableEntry <= 0 )
                goto LABEL_581;
              do
              {
                if ( *LocaleInfoNativeDigits != 77 )
                  break;
                ++v130;
                ++LocaleInfoNativeDigits;
                --StringTableEntry;
              }
              while ( StringTableEntry > 0 );
              if ( v130 )
              {
                if ( v130 != 1 )
                {
LABEL_579:
                  if ( StringTableEntry <= 0 )
                  {
                    v24 = 10;
                    v25 = 2;
                    v12 = 2;
                    goto LABEL_138;
                  }
                  continue;
                }
              }
              else
              {
LABEL_581:
                v26 = 0;
              }
            }
            else
            {
              if ( v129 != 39 )
                goto LABEL_578;
              ++LocaleInfoNativeDigits;
              v131 = --StringTableEntry == 0;
              if ( StringTableEntry > 0 )
              {
                do
                {
                  if ( !*LocaleInfoNativeDigits )
                    break;
                  if ( *LocaleInfoNativeDigits == 39 )
                    break;
                  ++LocaleInfoNativeDigits;
                  --StringTableEntry;
                }
                while ( StringTableEntry > 0 );
                v131 = StringTableEntry == 0;
              }
              if ( !v131 && *LocaleInfoNativeDigits )
              {
LABEL_578:
                ++LocaleInfoNativeDigits;
                --StringTableEntry;
                goto LABEL_579;
              }
            }
            break;
          }
LABEL_582:
          v24 = 10;
          v25 = 2;
          v12 = 2;
          break;
        case 40:
          v12 = 1;
          if ( (_DWORD)v8 && v9 && (unsigned int)GetUserOverrideString(v4, 0, 638, (unsigned int)String1, 86LL, 0) )
            goto LABEL_49;
          v25 = 2;
          v26 = v225;
          LocaleInfoNativeDigits = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v20 + 76));
          v24 = 0;
          goto LABEL_138;
        case 41:
          v12 = 1;
          if ( (_DWORD)v8 && v9 && (unsigned int)GetUserOverrideString(v4, 0, 670, (unsigned int)String1, 86LL, 0) )
            goto LABEL_49;
          v25 = 2;
          v26 = v225;
          LocaleInfoNativeDigits = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v20 + 80));
          v24 = 0;
          goto LABEL_138;
        case 42:
        case 43:
        case 44:
        case 45:
        case 46:
        case 47:
          v149 = *(unsigned int *)(v20 + 188);
          v26 = v225;
          if ( (_DWORD)v149 )
          {
            v12 = 1;
            v25 = 2;
            LocaleInfoNativeDigits = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v17 + 2 * (v149 + 2 * v22) - 162));
            v24 = 0;
          }
          else
          {
            LocaleInfoNativeDigits = (wchar_t *)v17;
            v12 = 1;
            v24 = 0;
            v25 = 2;
          }
          goto LABEL_138;
        case 48:
          v26 = v225;
          v12 = 1;
          LocaleInfoNativeDigits = (wchar_t *)GetStringFromArrayInPool(v17, *(_DWORD *)(v20 + 188), 0);
          v25 = v150 + 2;
          v24 = 0;
          goto LABEL_138;
        case 49:
        case 50:
        case 51:
        case 52:
        case 53:
        case 54:
          v151 = *(unsigned int *)(v20 + 192);
          v26 = v225;
          if ( (_DWORD)v151 )
          {
            v12 = 1;
            v25 = 2;
            LocaleInfoNativeDigits = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v17 + 2 * (v151 + 2 * v22) - 190));
            v24 = 0;
          }
          else
          {
            LocaleInfoNativeDigits = (wchar_t *)v17;
            v12 = 1;
            v24 = 0;
            v25 = 2;
          }
          goto LABEL_138;
        case 55:
          v26 = v225;
          v12 = 1;
          LocaleInfoNativeDigits = (wchar_t *)GetStringFromArrayInPool(v17, *(_DWORD *)(v20 + 192), 0);
          v25 = v152 + 2;
          v24 = 0;
          goto LABEL_138;
        case 56:
        case 57:
        case 58:
        case 59:
        case 60:
        case 61:
        case 62:
        case 63:
        case 64:
        case 65:
        case 66:
        case 67:
          v153 = *(_DWORD *)(v20 + 204);
          v154 = 0;
          if ( v153 )
            v154 = v229;
          if ( !v154 )
            v153 = *(_DWORD *)(v20 + 196);
          v26 = v225;
          if ( v153 )
          {
            v12 = 1;
            v25 = 2;
            LocaleInfoNativeDigits = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v17 + 2 * (v153 + 2 * v22) - 222));
            v24 = 0;
          }
          else
          {
            LocaleInfoNativeDigits = (wchar_t *)v17;
            v12 = 1;
            v24 = 0;
            v25 = 2;
          }
          goto LABEL_138;
        case 68:
        case 69:
        case 70:
        case 71:
        case 72:
        case 73:
        case 74:
        case 75:
        case 76:
        case 77:
        case 78:
        case 79:
          v155 = *(_DWORD *)(v20 + 208);
          v156 = 0;
          if ( v155 )
            v156 = v229;
          if ( !v156 )
            v155 = *(_DWORD *)(v20 + 200);
          v26 = v225;
          if ( v155 )
          {
            v12 = 1;
            v25 = 2;
            LocaleInfoNativeDigits = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v17 + 2 * (v155 + 2 * v22) - 270));
            v24 = 0;
          }
          else
          {
            LocaleInfoNativeDigits = (wchar_t *)v17;
            v12 = 1;
            v24 = 0;
            v25 = 2;
          }
          goto LABEL_138;
        case 80:
          v12 = 1;
          if ( (_DWORD)v8 && v9 && (unsigned int)GetUserOverrideString(v4, 0, 290, (unsigned int)String1, 86LL, 0) )
            goto LABEL_49;
          v25 = 2;
          v26 = v225;
          LocaleInfoNativeDigits = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v20 + 68));
          v24 = 0;
          goto LABEL_138;
        case 81:
          v12 = 1;
          if ( (_DWORD)v8 && v9 && (unsigned int)GetUserOverrideString(v4, 0, 302, (unsigned int)String1, 86LL, 0) )
            goto LABEL_49;
          v25 = 2;
          v26 = v225;
          LocaleInfoNativeDigits = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v20 + 72));
          v24 = 0;
          goto LABEL_138;
        case 82:
          v12 = 2;
          if ( !(_DWORD)v8 || !v9 || !(unsigned int)GetUserOverrideWord(v4, 0LL, 1206LL, v227) )
            goto LABEL_285;
          v73 = v227[0];
          v74 = v227[0];
          if ( v227[0] > 0xFu )
            v74 = -1;
          if ( v74 == -1 )
LABEL_285:
            v73 = *(_WORD *)(v20 + 20);
          if ( v73 )
          {
            switch ( v73 )
            {
              case 1:
              case 6:
              case 9:
              case 13:
              case 14:
                break;
              case 2:
              case 7:
              case 10:
              case 12:
                v24 = 10;
                v26 = 4;
                goto LABEL_137;
              case 3:
              case 11:
                goto LABEL_288;
              default:
                v24 = 10;
                v26 = 1;
                goto LABEL_137;
            }
          }
LABEL_300:
          v24 = 10;
          v36 = 3;
          v26 = 3;
          v25 = 2;
          goto LABEL_139;
        case 83:
          v12 = 2;
          if ( !(_DWORD)v8 || !v9 || !(unsigned int)GetUserOverrideWord(v4, 0LL, 1206LL, v227) )
            goto LABEL_297;
          v75 = v227[0];
          v76 = v227[0];
          if ( v227[0] > 0xFu )
            v76 = -1;
          if ( v76 == -1 )
LABEL_297:
            v75 = *(_WORD *)(v20 + 20);
          if ( v75 )
          {
            switch ( v75 )
            {
              case 1:
              case 6:
              case 9:
              case 13:
                goto LABEL_300;
              case 2:
              case 7:
              case 10:
              case 12:
                v24 = 10;
                v26 = 4;
                goto LABEL_137;
              case 3:
              case 11:
LABEL_288:
                v24 = 10;
                v26 = 2;
                goto LABEL_137;
              case 4:
              case 14:
              case 15:
                break;
              default:
                v24 = 10;
                v26 = 1;
                goto LABEL_137;
            }
          }
          v24 = 10;
          v26 = 0;
          v25 = 2;
          goto LABEL_210;
        case 84:
          v12 = 2;
          if ( !(_DWORD)v8 || !v9 || !(unsigned int)GetUserOverrideWord(v4, 0LL, 1204LL, v227) )
            goto LABEL_310;
          v77 = v227[0];
          v78 = v227[0];
          if ( v227[0] > 3u )
            v78 = -1;
          if ( v78 == -1 )
LABEL_310:
            v77 = *(_WORD *)(v20 + 18);
          v24 = 10;
          v26 = ((v77 - 1) & 0xFFFD) != 0;
          v25 = 2;
          goto LABEL_210;
        case 85:
          v12 = 2;
          if ( !(_DWORD)v8 || !v9 || !(unsigned int)GetUserOverrideWord(v4, 0LL, 1204LL, v227) )
            goto LABEL_318;
          v79 = v227[0];
          v80 = v227[0];
          if ( v227[0] > 3u )
            v80 = -1;
          if ( v80 == -1 )
LABEL_318:
            v79 = *(_WORD *)(v20 + 18);
          v24 = 10;
          v26 = v79 >= 2u;
          v25 = 2;
          goto LABEL_210;
        case 86:
          v12 = 2;
          if ( !(_DWORD)v8 || !v9 || !(unsigned int)GetUserOverrideWord(v4, 0LL, 1206LL, v227) )
            goto LABEL_326;
          v81 = v227[0];
          v82 = v227[0];
          if ( v227[0] > 0xFu )
            v82 = -1;
          if ( v82 == -1 )
LABEL_326:
            v81 = *(_WORD *)(v20 + 20);
          v83 = v81;
          if ( v81 >= 4u && v81 <= 0xFu && (v84 = 42495, _bittest(&v84, v83)) )
          {
            v24 = 10;
            v26 = 0;
            v25 = 2;
          }
          else
          {
            v24 = 10;
            v26 = 1;
            v25 = 2;
          }
          goto LABEL_210;
        case 87:
          v12 = 2;
          if ( !(_DWORD)v8 || !v9 || !(unsigned int)GetUserOverrideWord(v4, 0LL, 1206LL, v227) )
            goto LABEL_338;
          v85 = v227[0];
          v86 = v227[0];
          if ( v227[0] > 0xFu )
            v86 = -1;
          if ( v86 == -1 )
LABEL_338:
            v85 = *(_WORD *)(v20 + 20);
          v24 = 10;
          if ( v85 < 8u )
            v6 = 0;
          v26 = v6;
          v25 = 2;
          goto LABEL_210;
        case 88:
          if ( v228 )
            goto LABEL_833;
          if ( !v231 )
            return 16LL;
          if ( v231 < 16 )
            goto LABEL_872;
          v157 = *(unsigned int *)(v20 + 172);
          if ( (_DWORD)v157 )
            v158 = v17 + 2 * v157;
          else
            v158 = *(_QWORD *)(*(_QWORD *)(v4 + 96) + 40LL)
                 + 2LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v4 + 96) + 32LL) + 172LL);
          memmove_0(v232, (const void *)(v158 + 2), 0x20uLL);
          return 16LL;
        case 89:
          if ( (*(_DWORD *)(v4 + 68) & 0x20000) != 0 )
            goto LABEL_75;
          v12 = 1;
          v26 = v225;
          v25 = 2;
          LocaleInfoNativeDigits = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v20 + 132));
          v24 = 0;
          goto LABEL_138;
        case 90:
          if ( (*(_DWORD *)(v4 + 68) & 0x40000) != 0 )
          {
            GetRegionName(*(_QWORD *)(v4 + 8), String1, v9);
            goto LABEL_49;
          }
          v12 = 1;
          v26 = v225;
          v24 = 0;
          v25 = 2;
          LocaleInfoNativeDigits = (wchar_t *)(v18 + 2LL * *((unsigned int *)v19 + 39));
          goto LABEL_138;
        case 91:
          v24 = 10;
          v12 = 4;
          if ( (*(_DWORD *)(v4 + 68) & 0x40000) == 0 )
            goto LABEL_124;
          if ( (unsigned int)GetRegionName(*(_QWORD *)(v4 + 8), String1, v9) )
          {
            v45 = (unsigned int *)GetGeoInfoFromRegionName(String1);
            v26 = v225;
            v36 = 3;
            v25 = 2;
            if ( v45 )
            {
              v37 = *v45;
              v224 = *v45;
            }
            else
            {
              v37 = 39070;
              v224 = 39070;
            }
          }
          else
          {
            v19 = (unsigned __int16 *)KeyHandle;
LABEL_124:
            v36 = 3;
            v39 = *(_DWORD *)(v4 + 64) < 5u;
            v26 = v225;
            v25 = 2;
            if ( v39 )
              v37 = v19[59];
            else
              v37 = *((_DWORD *)v19 + 77);
            v224 = v37;
          }
          goto LABEL_140;
        case 92:
          LocaleInfoNativeDigits = *(wchar_t **)(v4 + 24);
          v24 = 0;
          v26 = v225;
          v25 = 2;
          goto LABEL_138;
        case 93:
          v12 = 1;
          v87 = GetStringFromArrayInPool(v17, *(_DWORD *)(v20 + 104), 0);
          v26 = v225;
          v25 = v88 + 2;
          LocaleInfoNativeDigits = (wchar_t *)v87;
          v24 = 0;
          goto LABEL_138;
        case 94:
          v12 = 1;
          v26 = v225;
          v25 = 2;
          LocaleInfoNativeDigits = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v20 + 296));
          v24 = 0;
          goto LABEL_138;
        case 96:
        case 97:
        case 98:
        case 99:
        case 100:
        case 101:
        case 102:
          v26 = v225;
          v12 = 1;
          LocaleInfoNativeDigits = (wchar_t *)GetStringFromArrayInPool(
                                                v17,
                                                *(_DWORD *)(v20 + 284),
                                                ((int)v22 - 95) % 7u);
          v25 = 2;
          v24 = 0;
          goto LABEL_138;
        case 103:
          if ( (*(_DWORD *)(v4 + 68) & 0x20000) != 0 )
          {
LABEL_75:
            GetLanguageName(*(_QWORD *)(v4 + 8), String1, v9);
            goto LABEL_49;
          }
          v12 = 1;
          v26 = v225;
          v25 = 2;
          LocaleInfoNativeDigits = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v20 + 176));
          v24 = 0;
          goto LABEL_138;
        case 105:
          v12 = 1;
          v26 = v225;
          v25 = 2;
          LocaleInfoNativeDigits = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v20 + 248));
          v24 = 0;
          goto LABEL_138;
        case 106:
          v12 = 1;
          v26 = v225;
          v25 = 2;
          LocaleInfoNativeDigits = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v20 + 252));
          v24 = 0;
          goto LABEL_138;
        case 107:
          v12 = 1;
          v26 = v225;
          v25 = 2;
          LocaleInfoNativeDigits = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v20 + 256));
          v24 = 0;
          goto LABEL_138;
        case 108:
          if ( (*(_DWORD *)(v4 + 68) & 0x10000) != 0 && (unsigned int)GetScriptName(*(_QWORD *)(v4 + 8), String1, v9) )
          {
            v239 = 59;
            goto LABEL_49;
          }
          v12 = 1;
          v26 = v225;
          v25 = 2;
          LocaleInfoNativeDigits = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v20 + 300));
          v24 = 0;
          goto LABEL_138;
        case 109:
          LocaleInfoNativeDigits = *(wchar_t **)(v4 + 16);
          v24 = 0;
          v26 = v225;
          v25 = 2;
          goto LABEL_138;
        case 110:
          v12 = 1;
          v26 = v225;
          v25 = 2;
          LocaleInfoNativeDigits = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v20 + 276));
          v24 = 0;
          goto LABEL_138;
        case 111:
          if ( !word_1802B84B0 )
            word_1802B84B0 = GetSystemDefaultUILanguage();
          if ( (*(_DWORD *)(v4 + 68) & 0x10000) != 0 )
            goto LABEL_48;
          v28 = *(unsigned __int16 *)(v4 + 72);
          if ( (_WORD)v28 == 4096 || (StringTableEntry = GetStringTableEntry(v28, String1, 86LL)) == 0 )
          {
            v29 = GetUserDefaultUILanguage();
            v30 = *(_QWORD *)(v4 + 32);
            if ( (v29 & 0x3FF) == 9 )
              v31 = *(_DWORD *)(v30 + 136);
            else
              v31 = *(_DWORD *)(v30 + 140);
LABEL_57:
            v24 = 0;
            v12 = 1;
            v32 = v31;
            v25 = 2;
            v33 = *(_QWORD *)(v4 + 40);
            v26 = v225;
            LocaleInfoNativeDigits = (wchar_t *)(v33 + 2 * v32);
          }
          else
          {
            v26 = v225;
            LocaleInfoNativeDigits = String1;
            v24 = 0;
            v25 = 2;
          }
          goto LABEL_138;
        case 112:
          v24 = 10;
          v12 = 2;
          if ( (*(_DWORD *)(v4 + 68) & 0x10000) != 0 )
          {
            v26 = DeriveReadingLayout(*(_QWORD *)(v4 + 8), v19, v9);
          }
          else if ( *(_DWORD *)(v4 + 64) < 3u || (v26 = *(_WORD *)(v20 + 226), v26 > 3u) )
          {
            v26 = *(__int16 *)(v20 + 226) < 0;
          }
          goto LABEL_137;
        case 113:
          LODWORD(v4) = *(_DWORD *)(v4 + 68) >> 4;
          goto LABEL_41;
        case 114:
          if ( (*(_DWORD *)(v4 + 68) & 0x10000) != 0 )
            goto LABEL_61;
          v12 = 1;
          v26 = v225;
          v25 = 2;
          LocaleInfoNativeDigits = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v20 + 236));
          v24 = 0;
          goto LABEL_138;
        case 115:
          if ( (*(_DWORD *)(v4 + 68) & 0x10000) != 0 )
          {
LABEL_61:
            GetConstructedLocaleName(String1);
            goto LABEL_49;
          }
          v12 = 1;
          v26 = v225;
          v24 = 0;
          v25 = 2;
          LocaleInfoNativeDigits = (wchar_t *)(v18 + 2LL * *((unsigned int *)v19 + 60));
          goto LABEL_138;
        case 116:
          v26 = *(_WORD *)(v20 + 220);
          v25 = 2;
          v12 = 2;
          v24 = 10;
          goto LABEL_138;
        case 117:
          v26 = *(_WORD *)(v20 + 222);
          v25 = 2;
          v12 = 2;
          v24 = 10;
          goto LABEL_138;
        case 118:
          v12 = 1;
          v26 = v225;
          v25 = 2;
          LocaleInfoNativeDigits = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v20 + 244));
          v24 = 0;
          goto LABEL_138;
        case 119:
          v26 = v225;
          LocaleInfoNativeDigits = (wchar_t *)&unk_180213DE0;
          v24 = 0;
          v25 = 2;
          goto LABEL_138;
        case 120:
          v12 = 1;
          if ( (_DWORD)v8 && v9 )
            GetUserDefaultCalendarId(v4);
          if ( *(_DWORD *)(v4 + 64) >= 6u )
          {
            v159 = GetStringFromArrayInPool(v17, *(_DWORD *)(v20 + 320), 0);
            v26 = v225;
            v25 = v160 + 2;
            LocaleInfoNativeDigits = (wchar_t *)v159;
          }
          else
          {
            v25 = 2;
            v26 = v225;
            LocaleInfoNativeDigits = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v20 + 260));
          }
          v24 = 0;
          goto LABEL_138;
        case 121:
          v12 = 1;
          if ( (_DWORD)v8 && v9 && (unsigned int)GetUserOverrideString(v4, 0, 476, (unsigned int)String1, 86LL, 1) )
            goto LABEL_49;
          v89 = GetStringFromArrayInPool(v17, *(_DWORD *)(v20 + 280), 0);
          v26 = v225;
          v25 = v90 + 2;
          LocaleInfoNativeDigits = (wchar_t *)v89;
          v24 = 0;
          goto LABEL_138;
        case 123:
          v27 = *(_QWORD *)(v4 + 96);
          v24 = 0;
          v26 = v225;
          v25 = 2;
          LocaleInfoNativeDigits = *(wchar_t **)(v27 + 24);
          goto LABEL_138;
        case 124:
          if ( (_DWORD)v8 && v9 )
          {
            GetUserDefaultCalendarId(v4);
            GetUserDefaultCalendarId(v4);
          }
          v39 = *(_DWORD *)(v4 + 64) < 4u;
          v36 = 3;
          v37 = 0;
          v26 = v225;
          if ( v39 )
          {
            LocaleInfoNativeDigits = L"dddd, MMMM dd";
            v24 = 0;
            v25 = 2;
            goto LABEL_140;
          }
          v38 = *(unsigned int *)(v20 + 304);
          goto LABEL_73;
        case 125:
          LOWORD(v4) = *(_WORD *)(v4 + 70);
LABEL_41:
          v26 = v4 & 1;
          v25 = 2;
          v12 = 2;
          v24 = 10;
          goto LABEL_138;
        case 126:
          v39 = *(_DWORD *)(v4 + 64) < 6u;
          v36 = 3;
          v37 = 0;
          v26 = v225;
          if ( v39 )
          {
            LocaleInfoNativeDigits = L"a";
            v24 = 0;
            v25 = 2;
            goto LABEL_140;
          }
          v38 = *(unsigned int *)(v20 + 312);
          goto LABEL_73;
        case 127:
          v39 = *(_DWORD *)(v4 + 64) < 6u;
          v36 = 3;
          v37 = 0;
          v26 = v225;
          if ( v39 )
          {
            LocaleInfoNativeDigits = L"p";
            v24 = 0;
            v25 = 2;
            goto LABEL_140;
          }
          v38 = *(unsigned int *)(v20 + 316);
          goto LABEL_73;
        case 128:
          v25 = 2;
          v12 = 2;
          v24 = 10;
          if ( *(_DWORD *)(v4 + 64) >= 7u )
            v72 = *(_WORD *)(v20 + 224);
          else
            v72 = *(_WORD *)(v20 + 20);
          v26 = v72;
          goto LABEL_138;
        case 129:
          v39 = *(_DWORD *)(v4 + 64) < 7u;
          v36 = 3;
          v37 = 0;
          v26 = v225;
          if ( v39 )
          {
            LocaleInfoNativeDigits = L"k0-Windows-US";
            v24 = 0;
            v25 = 2;
            goto LABEL_140;
          }
          v38 = *(unsigned int *)(v20 + 324);
          goto LABEL_73;
        default:
          goto LABEL_833;
      }
      goto LABEL_138;
    }
    v161 = *(unsigned __int16 *)(v20 + 110);
    goto LABEL_668;
  }
  if ( (unsigned int)v22 > 0x1001 )
  {
    switch ( (int)v22 )
    {
      case 4098:
        if ( (*(_DWORD *)(v4 + 68) & 0x10000) != 0 )
        {
LABEL_678:
          GetConstructedRegionName(String1);
          goto LABEL_49;
        }
        v12 = 1;
        v26 = v225;
        v24 = 0;
        v25 = 2;
        LocaleInfoNativeDigits = (wchar_t *)(v18 + 2LL * *((unsigned int *)v19 + 36));
        goto LABEL_138;
      case 4099:
        v12 = 1;
        if ( (_DWORD)v8 && v9 && (unsigned int)GetUserOverrideString(v4, 0, 314, (unsigned int)String1, 86LL, 1) )
          goto LABEL_49;
        v170 = GetStringFromArrayInPool(v17, *(_DWORD *)(v20 + 88), 0);
        v26 = v225;
        v25 = v171 + 2;
        LocaleInfoNativeDigits = (wchar_t *)v170;
        v24 = 0;
        goto LABEL_138;
      case 4101:
        if ( (_DWORD)v8 && v9 && (unsigned int)GetUserOverrideString(v4, 0, 314, (unsigned int)String1, 86LL, 1) )
          LocaleInfoNativeDigits = String1;
        else
          LocaleInfoNativeDigits = (wchar_t *)GetStringFromArrayInPool(v17, *(_DWORD *)(v20 + 88), 0);
        v24 = 10;
        v12 = 2;
        if ( LocaleInfoNativeDigits == String1 )
        {
          StringTableEntry = 86;
        }
        else
        {
          StringTableEntry = *LocaleInfoNativeDigits++;
          if ( !StringTableEntry )
            goto LABEL_435;
        }
        v172 = 0x82100000001LL;
        break;
      case 4102:
        v12 = 1;
        if ( !(_DWORD)v8 || !v9 )
          goto LABEL_752;
        if ( (unsigned int)GetUserOverrideString(v4, 0, 864, (unsigned int)String1, 86LL, 1) )
          goto LABEL_49;
        v175 = GetUserDefaultCalendarId(v4);
        if ( v175 == 1 )
        {
LABEL_752:
          v176 = GetStringFromArrayInPool(v17, *(_DWORD *)(v20 + 100), 0);
          v26 = v225;
          v25 = v177 + 2;
          LocaleInfoNativeDigits = (wchar_t *)v176;
          v24 = 0;
        }
        else
        {
          v178 = GetCalendar(v4, v175);
          v179 = GetStringFromArrayInPool(qword_1802B8260, *(_DWORD *)(v178 + 8), 0);
          v26 = v225;
          v25 = v180 + 2;
          LocaleInfoNativeDigits = (wchar_t *)v179;
          v24 = 0;
        }
        goto LABEL_138;
      case 4103:
        v12 = 1;
        v26 = v225;
        v24 = 0;
        v25 = 2;
        LocaleInfoNativeDigits = (wchar_t *)(v18 + 2LL * *((unsigned int *)v19 + 41));
        goto LABEL_138;
      case 4104:
        v12 = 1;
        v26 = v225;
        v24 = 0;
        v25 = 2;
        LocaleInfoNativeDigits = (wchar_t *)(v18 + 2LL * *((unsigned int *)v19 + 42));
        goto LABEL_138;
      case 4105:
        if ( !(_DWORD)v8 || !v9 )
        {
          v25 = 2;
          v12 = 2;
          v26 = *(_WORD *)(v17 + 2LL * (unsigned int)(*(_DWORD *)(v20 + 124) + 1));
          v24 = 10;
          goto LABEL_138;
        }
        v12 = 4;
        v181 = *(unsigned __int16 *)(GetCurrentNlsCache(v8) + 1264);
        if ( (unsigned __int16)(v181 - 1) > 0x17u
          || (_WORD)v181 == 0xFFFF
          || (unsigned __int16)(v181 - 13) <= 8u
          || v181 == 24 )
        {
          v36 = 3;
          v24 = 10;
          v182 = *(_QWORD *)(v4 + 40);
          v183 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(v4 + 32) + 124LL) + 1);
          v26 = v225;
          v184 = *(unsigned __int16 *)(v182 + 2 * v183);
          if ( (_WORD)v184 )
          {
            v37 = v184;
            v224 = v184;
          }
          else
          {
            v37 = 1;
            v224 = 1;
          }
          v25 = 2;
        }
        else
        {
          v26 = v225;
          v36 = 3;
          v24 = 10;
          v25 = 2;
          v37 = v181;
          v224 = v181;
        }
        goto LABEL_140;
      case 4106:
        v24 = 10;
        v25 = 2;
        v12 = 2;
        if ( !(_DWORD)v8 || !v9 )
          goto LABEL_703;
        if ( !(unsigned int)GetUserOverrideWord(v4, 0LL, 1192LL, v227) )
          goto LABEL_702;
        v26 = v227[0];
        v167 = v227[0];
        if ( (unsigned __int16)(v227[0] - 1) > 0x75u )
          v167 = -1;
        v24 = 10;
        if ( v167 == -1 )
        {
LABEL_702:
          v19 = (unsigned __int16 *)KeyHandle;
LABEL_703:
          v26 = v19[60];
        }
        goto LABEL_138;
      case 4107:
        v185 = *(unsigned int *)(v20 + 124);
        v12 = 2;
        if ( *(_WORD *)(v17 + 2 * v185) > 1u )
        {
          v25 = 2;
          v186 = *(_WORD *)(v17 + 2LL * (unsigned int)(v185 + 2));
          v24 = 10;
          v26 = v186;
        }
        else
        {
          v24 = 10;
          v26 = 0;
          v25 = 2;
        }
        goto LABEL_210;
      case 4108:
        v25 = 2;
        v12 = 2;
        if ( (_DWORD)v8 && v9 && (unsigned int)GetUserOverrideWord(v4, 0LL, 1208LL, v227) )
        {
          v26 = v227[0];
          v187 = v227[0];
          if ( v227[0] > 6u )
            v187 = -1;
          if ( v187 != -1 )
            goto LABEL_526;
        }
        v36 = 3;
        v37 = 0;
        v26 = *(_WORD *)(v20 + 26) - 1;
        v24 = 10;
        if ( !*(_WORD *)(v20 + 26) )
          v26 = 6;
        goto LABEL_140;
      case 4109:
        v24 = 10;
        v25 = 2;
        v12 = 2;
        if ( !(_DWORD)v8 || !v9 || !(unsigned int)GetUserOverrideWord(v4, 0LL, 1210LL, v227) )
          goto LABEL_783;
        v26 = v227[0];
        v188 = v227[0];
        if ( v227[0] > 2u )
          v188 = -1;
        v24 = 10;
        if ( v188 == -1 )
LABEL_783:
          v26 = *(_WORD *)(v20 + 28);
        goto LABEL_138;
      case 4110:
        v189 = *(_DWORD *)(v20 + 204);
        v190 = 0;
        if ( v189 )
          v190 = v23;
        if ( !v190 )
          v189 = *(_DWORD *)(v20 + 196);
        goto LABEL_788;
      case 4111:
        v189 = *(_DWORD *)(v20 + 208);
        v192 = 0;
        if ( v189 )
          v192 = v23;
        if ( !v192 )
          v189 = *(_DWORD *)(v20 + 200);
LABEL_788:
        v26 = v225;
        v12 = 1;
        LocaleInfoNativeDigits = (wchar_t *)GetStringFromArrayInPool(v17, v189, 12);
        v25 = v191 - 10;
        v24 = 0;
        goto LABEL_138;
      case 4112:
        v24 = 10;
        v25 = 2;
        v12 = 2;
        if ( !(_DWORD)v8 || !v9 || !(unsigned int)GetUserOverrideWord(v4, 0LL, 1198LL, v227) )
          goto LABEL_710;
        v26 = v227[0];
        v168 = v227[0];
        if ( v227[0] > 4u )
          v168 = -1;
        v24 = 10;
        if ( v168 == -1 )
LABEL_710:
          v26 = *(_WORD *)(v20 + 14);
        goto LABEL_138;
      case 4113:
        v164 = *(unsigned __int16 *)(v20 + 114);
        v25 = 2;
        v24 = 10;
        v12 = 2;
        v26 = v164;
        if ( (_WORD)v164 == 0xFDE9 )
        {
          v26 = 2;
          if ( (unsigned int)UnicodeOnlyLocalesAreUTF8(v8, v19, v9) )
            v26 = -535;
          goto LABEL_138;
        }
        valid = IsValidCodePage(v164);
        v37 = 0;
        v36 = 3;
        if ( !valid )
          v26 = -535;
        goto LABEL_140;
      case 4114:
        v166 = *(unsigned __int16 *)(v20 + 116);
        v24 = 10;
        v26 = *(_WORD *)(v20 + 116);
        v12 = 2;
        if ( !IsValidCodePage(v166) )
        {
          v26 = -535;
          goto LABEL_137;
        }
        if ( v166 != 37 )
          goto LABEL_137;
        if ( v228 )
          goto LABEL_142;
        LocaleInfoNativeDigits = L"037";
        StringTableEntry = NlsStrLenW(L"037");
        goto LABEL_839;
      case 4115:
        v163 = *(unsigned __int16 *)(v4 + 72);
        if ( (_WORD)v163 != 4096 && (StringTableEntry = GetStringTableEntry(v163, String1, 86LL)) != 0
          || (StringTableEntry = GetStringTableEntry(0LL, String1, 86LL)) != 0 )
        {
LABEL_64:
          v26 = v225;
          LocaleInfoNativeDigits = String1;
          v24 = 0;
          v25 = 2;
          goto LABEL_138;
        }
        SetLastError_0(0x57u);
        return 0LL;
      case 4116:
        v24 = 10;
        v25 = 2;
        v12 = 2;
        if ( !(_DWORD)v8 || !v9 || !(unsigned int)GetUserOverrideWord(v4, 0LL, 1200LL, v227) )
          goto LABEL_717;
        v26 = v227[0];
        v169 = v227[0];
        if ( v227[0] > 2u )
          v169 = -1;
        v24 = 10;
        if ( v169 == -1 )
LABEL_717:
          v26 = *(_WORD *)(v20 + 34);
        goto LABEL_138;
      default:
        goto LABEL_833;
    }
    while ( 1 )
    {
      v173 = *LocaleInfoNativeDigits;
      if ( !(_WORD)v173 )
      {
LABEL_435:
        v26 = v225;
        goto LABEL_137;
      }
      if ( (_WORD)v173 == 116 )
        break;
      if ( (unsigned __int16)(v173 - 72) <= 0x2Bu && _bittest64(&v172, (unsigned int)(v173 - 72)) )
        goto LABEL_435;
      if ( (_WORD)v173 == 39 )
      {
        ++LocaleInfoNativeDigits;
        v174 = --StringTableEntry == 0;
        if ( StringTableEntry > 0 )
        {
          do
          {
            if ( !*LocaleInfoNativeDigits )
              break;
            if ( *LocaleInfoNativeDigits == 39 )
              break;
            ++LocaleInfoNativeDigits;
            --StringTableEntry;
          }
          while ( StringTableEntry > 0 );
          v174 = StringTableEntry == 0;
        }
        if ( v174 || !*LocaleInfoNativeDigits )
          goto LABEL_435;
      }
      ++LocaleInfoNativeDigits;
      if ( --StringTableEntry <= 0 )
      {
        v26 = v225;
        goto LABEL_137;
      }
    }
    v26 = 1;
LABEL_137:
    v25 = 2;
LABEL_138:
    v36 = 3;
LABEL_139:
    v37 = 0;
    goto LABEL_140;
  }
  if ( (_DWORD)v22 == 4097 )
  {
    if ( (*(_DWORD *)(v4 + 68) & 0x10000) != 0 )
    {
LABEL_48:
      GetConstructedLanguageName(String1);
LABEL_49:
      LocaleInfoNativeDigits = String1;
LABEL_50:
      v26 = v225;
      v24 = 0;
      v25 = 2;
    }
    else
    {
      v12 = 1;
      v26 = v225;
      v25 = 2;
      LocaleInfoNativeDigits = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v20 + 136));
      v24 = 0;
    }
    goto LABEL_138;
  }
  if ( (_DWORD)v22 != 2457 )
    goto LABEL_833;
  v161 = *(unsigned __int16 *)(v20 + 112);
LABEL_668:
  v25 = 2;
  v24 = 10;
  v12 = 2;
  v26 = v161;
  v162 = IsValidCodePage(v161);
  v37 = 0;
  v36 = 3;
  if ( !v162 )
    v26 = -535;
LABEL_140:
  if ( v228 )
  {
    if ( v24 )
    {
LABEL_142:
      if ( v231 < 2 )
      {
        if ( !v231 )
          return 2LL;
        goto LABEL_872;
      }
      if ( v12 != 1 )
      {
        v206 = v26;
        if ( v12 != 2 )
          v206 = v224;
        goto LABEL_832;
      }
      if ( (unsigned int)NlsConvertStringToIntegerW(LocaleInfoNativeDigits + 1, v24, 0xFFFFFFFFLL, &v235) )
      {
        v206 = v235;
LABEL_832:
        *(_DWORD *)v232 = v206;
        return 2LL;
      }
    }
LABEL_833:
    SetLastError_0(0x3ECu);
    return 0LL;
  }
  if ( ((v12 - 2) & 0xFFFFFFFD) != 0 )
  {
    if ( v12 )
    {
      StringTableEntry = *LocaleInfoNativeDigits++;
    }
    else if ( !StringTableEntry )
    {
      StringTableEntry = NlsStrLenW(LocaleInfoNativeDigits);
    }
LABEL_839:
    v207 = v231;
    v208 = StringTableEntry + 1;
    if ( !v231 )
      return v208;
    if ( v231 >= (int)v208 )
    {
      v209 = (int)(v208 - 1);
      v210 = 0;
      if ( (unsigned __int64)(v231 - 1LL) > 0x7FFFFFFE )
        v210 = -2147024809;
      if ( v210 < 0 )
      {
        *(_WORD *)v232 = 0;
      }
      else
      {
        if ( v209 > 0x7FFFFFFE )
        {
          result = 0LL;
          *(_WORD *)v232 = 0;
          return result;
        }
        v211 = v232;
        v212 = v209 - v231;
        v213 = (char *)LocaleInfoNativeDigits - (_BYTE *)v232;
        do
        {
          if ( !(v212 + v207) )
            break;
          v214 = *(_WORD *)((char *)v211 + v213);
          if ( !v214 )
            break;
          *v211++ = v214;
          --v207;
        }
        while ( v207 );
        v215 = v211 - 1;
        if ( v207 )
          v215 = v211;
        v210 = -2147024774;
        if ( v207 )
          v210 = 0;
        *v215 = 0;
      }
      if ( v210 < 0 )
        return 0LL;
      return v208;
    }
LABEL_872:
    SetLastError_0(0x7Au);
    return 0LL;
  }
  if ( v24 == 16 )
  {
    if ( v231 )
    {
      if ( v231 < 5 )
        goto LABEL_872;
      v216 = (char *)v232;
      *((_WORD *)v232 + 4) = 0;
      v217 = v216 + 6;
      do
      {
        v217 -= 2;
        v218 = v26 & 0xF;
        v219 = 48;
        if ( v218 >= 0xAu )
          v219 = 87;
        v26 >>= 4;
        --v36;
        *((_WORD *)v217 + 1) = v218 + v219;
      }
      while ( v36 >= 0 );
    }
    return 5LL;
  }
  if ( v12 == 2 )
    v37 = v26;
  v220 = v37;
  for ( k = v25; v220 >= 10; v220 /= 10 )
    ++k;
  if ( v231 )
  {
    if ( v231 < (int)k )
      goto LABEL_872;
    v222 = v232;
    *((_WORD *)v232 + (int)k - 1) = 0;
    if ( k == 2 )
    {
      result = v25;
      *v222 = v37 + 48;
      return result;
    }
    for ( m = (int)(k - 2); m >= 0; v37 /= 0xAu )
      v222[m--] = v37 % 0xA + 48;
  }
  return k;
}
