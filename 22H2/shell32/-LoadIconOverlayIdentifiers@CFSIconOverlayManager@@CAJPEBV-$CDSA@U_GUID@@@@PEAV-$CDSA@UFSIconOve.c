/*
 * XREFs of ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x18003B078
 * Callers:
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x18003AE30 (-_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIcon.c)
 * Callees:
 *     ??$IconOverlayHandlers_RegistryQueried@AEAH@CloudFilesTelemetry@@SAXAEAH@Z @ 0x18003B46C (--$IconOverlayHandlers_RegistryQueried@AEAH@CloudFilesTelemetry@@SAXAEAH@Z.c)
 *     ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@PEA_N@Z @ 0x18003B5C4 (-MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@PEA_N@Z.c)
 *     ?Create@?$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z @ 0x18003C424 (-Create@-$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z.c)
 *     SHRestricted @ 0x18007B440 (SHRestricted.c)
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N3@Z @ 0x1800913F0 (-GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOver.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800AE6A0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800B1E10 (DSA_Create.c)
 *     DSA_DestroyCallback @ 0x1800B4F10 (DSA_DestroyCallback.c)
 *     DCA_Destroy @ 0x1800D6FA8 (DCA_Destroy.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x18024BBBC (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CFSIconOverlayManager::LoadIconOverlayIdentifiers(__int64 a1, HDSA *a2)
{
  HDSA *v2; // rbx
  struct _DSA *v4; // rsi
  DWORD *v5; // rdi
  __int64 v6; // r9
  int OverlayIconInformation; // eax
  DWORD v8; // r12d
  DWORD v9; // esi
  bool v10; // bl
  __int64 v11; // rax
  int v12; // r14d
  signed int v13; // r15d
  int v14; // ebx
  _QWORD *ItemPtr; // rax
  __int64 v16; // rcx
  int v17; // eax
  HDSA v18; // rax
  int phkResult; // [rsp+20h] [rbp-E0h]
  int phkResulta; // [rsp+20h] [rbp-E0h]
  bool v22; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcbData; // [rsp+34h] [rbp-CCh] BYREF
  RESTRICTIONS pvData; // [rsp+38h] [rbp-C8h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  HKEY v27[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v28; // [rsp+60h] [rbp-A0h]
  HDSA *v29; // [rsp+68h] [rbp-98h]
  HDSA hdsa; // [rsp+70h] [rbp-90h] BYREF
  __int64 pitem; // [rsp+78h] [rbp-88h] BYREF
  __int64 v32; // [rsp+80h] [rbp-80h]
  struct _DSA *v33; // [rsp+88h] [rbp-78h]
  GUID v34; // [rsp+90h] [rbp-70h]
  DWORD *v35; // [rsp+A0h] [rbp-60h]
  WCHAR Name[64]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v2 = a2;
  v29 = a2;
  if ( !g_fLoadExternalOverlays || !g_fOverlaysEnabled )
    return 0LL;
  hdsa = 0LL;
  CDSA_Base<FSIconOverlay>::Create(&hdsa, 11LL);
  if ( hdsa )
  {
    v27[1] = (HKEY)&hdsa;
    v28 = 1;
    v4 = g_pfn_DSA_Create(16, 4);
    v33 = v4;
    if ( v4 )
    {
      v5 = (DWORD *)g_pfn_DSA_Create(16, 4);
      v35 = v5;
      if ( v5 )
      {
        if ( (int)CFSIconOverlayManager::MaybeAddIconOverlayHandlersFromStateRepo(v4, &v22) >= 0 )
        {
          LOBYTE(phkResult) = v22;
          LOBYTE(v6) = 1;
          OverlayIconInformation = CFSIconOverlayManager::GetOverlayIconInformation(a1, &hdsa, v4, v6);
          if ( OverlayIconInformation < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x20F,
              (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
              (const char *)(unsigned int)OverlayIconInformation,
              phkResult);
        }
        if ( !RegOpenKeyExW(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ShellIconOverlayIdentifiers",
                0,
                0x20019u,
                &hKey) )
        {
          pcbData = *v5;
          v34 = GUID_NULL;
          v8 = 0;
          if ( !RegEnumKeyW(hKey, 0, Name, 0x40u) )
          {
            v9 = pcbData;
            do
            {
              if ( !RegOpenKeyExW(hKey, Name, 0, 0x20019u, &hkey) )
              {
                pcbData = 4;
                if ( SHGetValueW(hkey, 0LL, L"SuppressionPolicy", 0LL, &pvData, &pcbData) || !SHRestricted(pvData) )
                {
                  if ( (unsigned int)GUIDFromStringW(Name, &pitem)
                    || (pcbData = 128, !RegQueryValueW(hkey, 0LL, Name, (PLONG)&pcbData))
                    && (unsigned int)GUIDFromStringW(Name, &pitem) )
                  {
                    if ( RegOpenKeyExW(
                           HKEY_LOCAL_MACHINE,
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Restricted\\ShellIconOverlayIdentifiers",
                           0,
                           1u,
                           v27)
                      || (v10 = SHRegValueExists(v27[0], Name, 0LL) != 0, RegCloseKey(v27[0]), !v10) )
                    {
                      v11 = pitem - *(_QWORD *)&v34.Data1;
                      if ( pitem == *(_QWORD *)&v34.Data1 )
                        v11 = v32 - *(_QWORD *)v34.Data4;
                      v12 = 0x7FFFFFFF;
                      if ( !v11 )
                        v12 = v9;
                      v13 = *v5;
                      v14 = 0;
                      if ( (int)*v5 <= 0 )
                      {
LABEL_28:
                        DSA_InsertItem((HDSA)v5, v12, &pitem);
                      }
                      else
                      {
                        while ( 1 )
                        {
                          ItemPtr = g_pfn_DSA_GetItemPtr((HDSA)v5, v14);
                          v16 = pitem - *ItemPtr;
                          if ( pitem == *ItemPtr )
                            v16 = v32 - ItemPtr[1];
                          if ( !v16 )
                            break;
                          if ( ++v14 >= v13 )
                            goto LABEL_28;
                        }
                      }
                    }
                  }
                }
                RegCloseKey(hkey);
              }
              ++v8;
            }
            while ( !RegEnumKeyW(hKey, v8, Name, 0x40u) );
            v4 = v33;
            v2 = v29;
          }
          RegCloseKey(hKey);
        }
        pvData = *v5;
        if ( pvData > REST_NONE )
        {
          LOBYTE(phkResulta) = 0;
          v17 = CFSIconOverlayManager::GetOverlayIconInformation(a1, &hdsa, v5, 0LL);
          if ( v17 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x217,
              (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
              (const char *)(unsigned int)v17,
              phkResulta);
        }
        CloudFilesTelemetry::IconOverlayHandlers_RegistryQueried<int &>(&pvData);
        v18 = hdsa;
        hdsa = 0LL;
        *v2 = v18;
        v28 = 0;
        DCA_Destroy((HDSA)v5);
        DCA_Destroy(v4);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x207,
        (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)0x8007000ELL,
        phkResult);
      DCA_Destroy(v4);
      v28 = 0;
      if ( hdsa )
      {
        g_pfn_DSA_DestroyCallback(hdsa, CFSIconOverlayManager::_s_ReleaseOverlay, 0LL);
        hdsa = 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x205,
        (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)0x8007000ELL,
        phkResult);
      v28 = 0;
      if ( hdsa )
      {
        g_pfn_DSA_DestroyCallback(hdsa, CFSIconOverlayManager::_s_ReleaseOverlay, 0LL);
        hdsa = 0LL;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1FE,
      (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)0x8007000ELL,
      phkResult);
  }
  return 2147942414LL;
}
