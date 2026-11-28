/*
 * XREFs of ?_SaveKnownCustomEventInfo@CAutoPlayParams@@AAEJABU_GUID@@PBG@Z @ 0x69ACE9C1
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z @ 0x69ACBD24 (-PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _RegGetValueString@20 @ 0x69A661B2 (_RegGetValueString@20.c)
 *     ?_FindKnownCustomEventDeviceFromContainer@CAutoPlayParams@@AAEJPAG0I@Z @ 0x69ACD2BC (-_FindKnownCustomEventDeviceFromContainer@CAutoPlayParams@@AAEJPAG0I@Z.c)
 */

int __thiscall CAutoPlayParams::_SaveKnownCustomEventInfo(CAutoPlayParams *this, const struct _GUID *rguid, BYTE *a3)
{
  BYTE *v3; // ebx
  _DWORD *v4; // ebx
  unsigned int *v5; // esi
  _DWORD *v6; // esi
  int i; // ecx
  HRESULT v8; // eax
  int ObjectProperties; // esi
  int v10; // ebx
  unsigned int v11; // edi
  _DWORD *v12; // esi
  const WCHAR *v13; // edx
  __int16 *v14; // ecx
  const WCHAR *v15; // esi
  __int16 v16; // ax
  char **p_lpData; // eax
  __int16 v18; // ax
  BYTE *v19; // ebx
  LSTATUS v20; // eax
  bool v21; // sf
  LSTATUS v22; // eax
  bool v23; // sf
  _WORD *v24; // ecx
  _WORD *v25; // edx
  unsigned int v27; // edi
  HANDLE ProcessHeap; // eax
  WCHAR *v29; // eax
  WCHAR *v30; // esi
  BOOL ValueString; // eax
  va_list v32; // edi
  HANDLE v33; // eax
  _WORD *v34; // ecx
  _WORD *v35; // edx
  LSTATUS v37; // eax
  bool v38; // sf
  LSTATUS v39; // eax
  bool v40; // sf
  LSTATUS v41; // eax
  void *v43; // ecx
  size_t v44; // [esp-4h] [ebp-34Ch]
  SIZE_T v45; // [esp-4h] [ebp-34Ch]
  unsigned int v46; // [esp+0h] [ebp-348h]
  const struct _GUID *v47; // [esp+4h] [ebp-344h]
  BYTE *lpData; // [esp+10h] [ebp-338h] BYREF
  BYTE *v49; // [esp+14h] [ebp-334h] BYREF
  CAutoPlayParams *v50; // [esp+18h] [ebp-330h]
  char v51[12]; // [esp+1Ch] [ebp-32Ch] BYREF
  HKEY phkResult; // [esp+28h] [ebp-320h] BYREF
  _DWORD *v53; // [esp+2Ch] [ebp-31Ch] BYREF
  _BYTE v54[20]; // [esp+30h] [ebp-318h] BYREF
  int v55; // [esp+44h] [ebp-304h]
  int v56; // [esp+48h] [ebp-300h]
  unsigned int v57; // [esp+4Ch] [ebp-2FCh] BYREF
  CLSID pclsid; // [esp+50h] [ebp-2F8h] BYREF
  _BYTE v59[20]; // [esp+60h] [ebp-2E8h] BYREF
  int v60; // [esp+74h] [ebp-2D4h]
  int v61; // [esp+78h] [ebp-2D0h]
  _DWORD v62[7]; // [esp+7Ch] [ebp-2CCh] BYREF
  OLECHAR v63[40]; // [esp+98h] [ebp-2B0h] BYREF
  OLECHAR sz[40]; // [esp+E8h] [ebp-260h] BYREF
  WCHAR SubKey[262]; // [esp+138h] [ebp-210h] BYREF

  v3 = a3;
  v50 = this;
  v49 = a3;
  memset(&pclsid, 0, sizeof(pclsid));
  StringFromGUID2(rguid, sz, 39);
  qmemcpy(v54, DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid, sizeof(v54));
  v55 = 1;
  phkResult = 0;
  v56 = 0;
  if ( (int)DevGetObjectProperties(1, a3, 0, 1, v54, &v57, &v53) >= 0 )
  {
    v4 = v53;
    if ( v57 == 1 && v53[4] == 1 )
    {
      if ( IsEqualGUID((const struct _GUID *)HIDWORD(v44), v47) )
      {
        if ( v4[7] == 13 )
        {
          if ( v4[8] )
          {
            v5 = (unsigned int *)v4[9];
            if ( v5 )
            {
              pclsid.Data1 = *v5;
              v6 = v5 + 1;
              *(_DWORD *)&pclsid.Data2 = *v6++;
              *(_DWORD *)pclsid.Data4 = *v6;
              *(_DWORD *)&pclsid.Data4[4] = v6[1];
            }
          }
        }
      }
    }
    DevFreeObjectProperties(v57, v4);
    v3 = v49;
  }
  for ( i = 0; i != 4; ++i )
  {
    if ( *(&pclsid.Data1 + i) != *(&GUID_NULL.Data1 + i) )
      goto LABEL_18;
  }
  if ( CAutoPlayParams::_FindKnownCustomEventDeviceFromContainer((CAutoPlayParams *)4, sz, v63, 4u) < 0 )
    v8 = CoCreateGuid(&pclsid);
  else
    v8 = CLSIDFromString(v63, &pclsid);
  ObjectProperties = v8;
  if ( v8 >= 0 )
  {
    v62[0] = 13;
    v62[2] = &pclsid;
    v62[1] = 16;
    qmemcpy(v59, DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid, sizeof(v59));
    v61 = 0;
    v60 = 1;
    ObjectProperties = DevSetObjectProperties(1, v3, 1, v59);
    if ( ObjectProperties >= 0 )
    {
LABEL_18:
      StringFromGUID2(&pclsid, v63, 39);
      qmemcpy(v59, &DEVPKEY_NAME, sizeof(v59));
      v10 = 0;
      v60 = 0;
      v61 = 0;
      qmemcpy(v62, &DEVPKEY_DeviceContainer_Icon, 0x14u);
      v62[5] = 0;
      v62[6] = 0;
      ObjectProperties = DevGetObjectProperties(2, sz, 0, 2, v59, &v57, &v53);
      if ( ObjectProperties < 0 )
        goto LABEL_73;
      if ( v57 == 2 )
      {
        lpData = 0;
        v11 = 0;
        v49 = 0;
        while ( 1 )
        {
          v12 = &v53[v10];
          if ( v53[v10 + 4] == 10
            && IsEqualGUID((const struct _GUID *)HIDWORD(v44), v47)
            && (v13 = (const WCHAR *)v12[9]) != 0 )
          {
            v14 = (__int16 *)v12[9];
            v15 = v13 + 1;
            do
              v16 = *v14++;
            while ( v16 != (_WORD)phkResult );
            p_lpData = (char **)&lpData;
          }
          else
          {
            if ( v12[4] != 57 )
              goto LABEL_34;
            if ( !IsEqualGUID((const struct _GUID *)HIDWORD(v44), v47) )
              goto LABEL_34;
            v13 = (const WCHAR *)v12[9];
            if ( !v13 )
              goto LABEL_34;
            v14 = (__int16 *)v12[9];
            v15 = v13 + 1;
            do
              v18 = *v14++;
            while ( v18 != (_WORD)phkResult );
            p_lpData = (char **)&v49;
          }
          _AllocStringWorker<CTCoAllocPolicy>(
            v13,
            ((char *)v14 - (char *)v15) >> 1,
            ((char *)v14 - (char *)v15) >> 1,
            p_lpData);
LABEL_34:
          ++v11;
          v10 += 10;
          if ( v11 >= v57 )
          {
            v19 = v49;
            if ( lpData && v49 )
            {
              qmemcpy(
                SubKey,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\",
                0xA4u);
              LODWORD(v44) = 356;
              memset(&SubKey[82], 0, v44);
              ObjectProperties = StringCchCatW(260, SubKey, v63, v46, (const unsigned __int16 *)v47);
              if ( ObjectProperties >= 0 )
              {
                v20 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0, 0, 0x2001Fu, 0, &phkResult, 0);
                ObjectProperties = v20;
                v21 = v20 < 0;
                if ( v20 > 0 )
                {
                  ObjectProperties = (unsigned __int16)v20 | 0x80070000;
                  v21 = 1;
                }
                if ( !v21 )
                {
                  v22 = RegSetValueExW(phkResult, L"ContainerID", 0, 1u, (const BYTE *)sz, 2 * wcslen(sz) + 2);
                  ObjectProperties = v22;
                  v23 = v22 < 0;
                  if ( v22 > 0 )
                  {
                    ObjectProperties = (unsigned __int16)v22 | 0x80070000;
                    v23 = 1;
                  }
                  if ( !v23 )
                  {
                    v24 = (_WORD *)*((_DWORD *)v50 + 6);
                    v25 = v24 + 1;
                    while ( *v24++ )
                      ;
                    v27 = v24 - v25 + 1;
                    LODWORD(v45) = (unsigned __int64)v27 >> 31 != 0 ? -1 : 2 * v27;
                    ProcessHeap = GetProcessHeap();
                    v29 = (WCHAR *)HeapAlloc(ProcessHeap, 8u, v45);
                    v30 = v29;
                    if ( !v29 )
                    {
                      std::bad_alloc::bad_alloc((std::bad_alloc *)v51);
                      _CxxThrowException(v43, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
                    }
                    ValueString = RegGetValueString(phkResult, 0, L"CustomEvent", v29, v27);
                    v32 = (va_list)v50;
                    if ( !ValueString || StrCmpIW(v30, *((PCWSTR *)v50 + 6)) )
                    {
                      if ( StringCchPrintfW(
                             v32,
                             SubKey,
                             260,
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
                             L"UserChosenExecuteHandlers",
                             v63) >= 0 )
                        RegDeleteTreeW(HKEY_CURRENT_USER, SubKey);
                      if ( StringCchPrintfW(
                             v32,
                             SubKey,
                             260,
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
                             L"EventHandlersDefaultSelection",
                             v63) >= 0 )
                        RegDeleteTreeW(HKEY_CURRENT_USER, SubKey);
                    }
                    v33 = GetProcessHeap();
                    HeapFree(v33, 0, v30);
                    v34 = (_WORD *)*((_DWORD *)v32 + 6);
                    v35 = v34 + 1;
                    while ( *v34++ )
                      ;
                    v37 = RegSetValueExW(
                            phkResult,
                            L"CustomEvent",
                            0,
                            1u,
                            *((const BYTE **)v32 + 6),
                            2 * (v34 - v35) + 2);
                    ObjectProperties = v37;
                    v38 = v37 < 0;
                    if ( v37 > 0 )
                    {
                      ObjectProperties = (unsigned __int16)v37 | 0x80070000;
                      v38 = 1;
                    }
                    if ( !v38 )
                    {
                      v39 = RegSetValueExW(
                              phkResult,
                              L"Label",
                              0,
                              1u,
                              lpData,
                              2 * wcslen((const unsigned __int16 *)lpData) + 2);
                      ObjectProperties = v39;
                      v40 = v39 < 0;
                      if ( v39 > 0 )
                      {
                        ObjectProperties = (unsigned __int16)v39 | 0x80070000;
                        v40 = 1;
                      }
                      if ( !v40 )
                      {
                        v41 = RegSetValueExW(
                                phkResult,
                                L"Icon",
                                0,
                                2u,
                                v19,
                                2 * wcslen((const unsigned __int16 *)v19) + 2);
                        ObjectProperties = v41;
                        if ( v41 > 0 )
                          ObjectProperties = (unsigned __int16)v41 | 0x80070000;
                      }
                    }
                  }
                  RegCloseKey(phkResult);
                }
              }
            }
            else
            {
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
              {
                WPP_SF_(
                  16,
                  (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
                  *((_DWORD *)WPP_GLOBAL_Control + 4),
                  *((_DWORD *)WPP_GLOBAL_Control + 5));
              }
              ObjectProperties = -2147418113;
            }
            CoTaskMemFree(lpData);
            CoTaskMemFree(v19);
            goto LABEL_73;
          }
        }
      }
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_(
          17,
          (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5));
      ObjectProperties = -2147418113;
LABEL_73:
      if ( v53 )
        DevFreeObjectProperties(v57, v53);
    }
  }
  return ObjectProperties;
}
