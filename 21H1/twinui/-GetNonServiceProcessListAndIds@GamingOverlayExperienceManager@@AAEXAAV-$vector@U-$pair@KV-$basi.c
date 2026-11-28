/*
 * XREFs of ?GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AAEXAAV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@K@Z @ 0x1026F855
 * Callers:
 *     ?GetRelevantRunningProcessList@GamingOverlayExperienceManager@@UAGJKPAPAU?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1026FE00 (-GetRelevantRunningProcessList@GamingOverlayExperienceManager@@UAGJKPAPAU-$IVectorView@PAUHSTRIN.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@XZ @ 0x100C846A (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@$$QAV01@@Z @ 0x100F0130 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@$$QAV01@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x10153D80 (__chkstk.c)
 *     ?Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x1019E3D0 (-Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?GetPathProcessNameFromProcessId@GamingOverlayExperienceManager@@AAEJKAAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1026FC10 (-GetPathProcessNameFromProcessId@GamingOverlayExperienceManager@@AAEJKAAV-$basic_string@GU-$char.c)
 *     ?_Tidy@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@IAEXXZ @ 0x1027684B (-_Tidy@-$vector@U-$pair@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@V-$.c)
 *     ?push_back@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QAEX$$QAU?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@Z @ 0x10277B28 (-push_back@-$vector@U-$pair@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@.c)
 *     ?reserve@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QAEXI@Z @ 0x10277EA5 (-reserve@-$vector@U-$pair@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@V.c)
 */

void __stdcall GamingOverlayExperienceManager::GetNonServiceProcessListAndIds(int *a1, int a2)
{
  int v2; // ebx
  DWORD v3; // edi
  DWORD i; // eax
  DWORD v5; // eax
  const wchar_t *v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  void *v10[4]; // [esp+0h] [ebp-10A8h] BYREF
  DWORD v11; // [esp+10h] [ebp-1098h]
  DWORD cbNeeded; // [esp+14h] [ebp-1094h] BYREF
  DWORD v13; // [esp+18h] [ebp-1090h]
  int v14; // [esp+1Ch] [ebp-108Ch] BYREF
  int v15; // [esp+20h] [ebp-1088h]
  int v16; // [esp+24h] [ebp-1084h]
  char v17; // [esp+2Bh] [ebp-107Dh]
  DWORD v18; // [esp+2Ch] [ebp-107Ch] BYREF
  void *v19[6]; // [esp+30h] [ebp-1078h] BYREF
  wchar_t *String1[6]; // [esp+48h] [ebp-1060h] BYREF
  DWORD idProcess[1024]; // [esp+60h] [ebp-1048h] BYREF
  wchar_t *String2[15]; // [esp+1060h] [ebp-48h]
  int v23; // [esp+10A4h] [ebp-4h]
  void *retaddr; // [esp+10ACh] [ebp+4h]

  String2[14] = (wchar_t *)v10;
  if ( K32EnumProcesses(idProcess, 0x1000u, &cbNeeded) )
  {
    v2 = 0;
    String2[0] = (wchar_t *)L"svchost.exe";
    String2[1] = L"explorer.exe";
    String2[2] = L"runtimebroker.exe";
    String2[3] = L"services.exe";
    String2[4] = L"sihost.exe";
    String2[5] = L"dllhost.exe";
    String2[6] = L"ShellExperienceHost.exe";
    String2[7] = L"StartMenuExperienceHost.exe";
    String2[8] = L"backgroundTaskHost.exe";
    String2[9] = L"taskhostw.exe";
    String2[10] = L"TabExperienceHost.exe";
    String2[11] = L"gamebar.exe";
    String2[12] = L"GameBarPresenceWriter.exe";
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v23 = 1;
    v3 = cbNeeded >> 2;
    std::vector<std::pair<unsigned long,std::wstring>>::reserve(cbNeeded >> 2);
    v17 = 0;
    for ( i = 0; ; i = v13 + 1 )
    {
      v13 = i;
      if ( i >= v3 )
        break;
      std::wstring::wstring(String1);
      LOBYTE(v23) = 2;
      v5 = idProcess[v13];
      v11 = v5;
      if ( v5 != a2 && GamingOverlayExperienceManager::GetPathProcessNameFromProcessId(v5, (int)String1) >= 0 )
      {
        v2 = 0;
        while ( 1 )
        {
          v6 = String1[0];
          if ( String1[5] < (wchar_t *)8 )
            v6 = (const wchar_t *)String1;
          if ( !__wcsicmp(v6, String2[v2]) )
            break;
          if ( (unsigned int)++v2 >= 0xD )
          {
            LOBYTE(v2) = v17;
            goto LABEL_14;
          }
        }
        LOBYTE(v2) = 1;
        v17 = 1;
LABEL_14:
        if ( (_BYTE)v2 )
        {
          v17 = 0;
        }
        else
        {
          v18 = v11;
          std::wstring::wstring(v19, String1);
          LOBYTE(v23) = 3;
          std::vector<std::pair<unsigned long,std::wstring>>::push_back(&v18);
          std::wstring::_Tidy(v19, v2, 1, 0);
        }
      }
      std::wstring::_Tidy((void **)String1, v2, 1, 0);
    }
    if ( a1 != &v14 )
    {
      std::vector<std::pair<unsigned long,std::wstring>>::_Tidy(a1);
      v7 = v14;
      v14 = 0;
      *a1 = v7;
      v8 = v15;
      v15 = 0;
      a1[1] = v8;
      v9 = v16;
      v16 = 0;
      a1[2] = v9;
    }
    std::vector<std::pair<unsigned long,std::wstring>>::_Tidy(&v14);
  }
  else
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v10[0],
      (unsigned int)v10[1],
      (const char *)v10[2]);
  }
}
