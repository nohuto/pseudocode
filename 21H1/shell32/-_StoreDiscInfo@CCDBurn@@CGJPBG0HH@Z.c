/*
 * XREFs of ?_StoreDiscInfo@CCDBurn@@CGJPBG0HH@Z @ 0x69A33A8E
 * Callers:
 *     ?_UpdateDiscInfo@CCDBurn@@CGXPBGHH@Z @ 0x69A3475C (-_UpdateDiscInfo@CCDBurn@@CGXPBGHH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_DumpDiscInfo@CCDBurn@@CGJPBG@Z @ 0x69A2E49B (-_DumpDiscInfo@CCDBurn@@CGJPBG@Z.c)
 *     ?_GetCachedMediaInfoKey@CCDBurn@@CGJPBGPAPAUHKEY__@@H@Z @ 0x69A2F797 (-_GetCachedMediaInfoKey@CCDBurn@@CGJPBGPAPAUHKEY__@@H@Z.c)
 *     ?_GetDiscInfoUsingFilesystem@CCDBurn@@CGJPBGPA_K1PAH2PAGK@Z @ 0x69A2FB6C (-_GetDiscInfoUsingFilesystem@CCDBurn@@CGJPBGPA_K1PAH2PAGK@Z.c)
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CGJPAUIDiscMaster2@@PBGPAPAUIDiscRecorder2@@@Z @ 0x69A2FE07 (-_GetDiscRecorderForDrive@CCDBurn@@CGJPAUIDiscMaster2@@PBGPAPAUIDiscRecorder2@@@Z.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A30615 (-_GetIDListForVolumeName@CCDBurn@@CGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CGXPAUHKEY__@@PAUIDiscRecorder2@@HPBGPAHPAK@Z @ 0x69A33FA9 (-_StoreDiscInfoFromIMAPI@CCDBurn@@CGXPAUHKEY__@@PAUIDiscRecorder2@@HPBGPAHPAK@Z.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _WPP_SF_Sd@24 @ 0x69A3568F (_WPP_SF_Sd@24.c)
 *     _WPP_SF_SS@24 @ 0x69A3575C (_WPP_SF_SS@24.c)
 *     _WPP_SF_SSD@28 @ 0x69A357F5 (_WPP_SF_SSD@28.c)
 */

int __userpurge CCDBurn::_StoreDiscInfo@<eax>(
        const BYTE *a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5,
        int a6)
{
  int *v8; // ecx
  int CachedMediaInfoKey; // edi
  int DiscInfoUsingFilesystem; // eax
  HKEY v11; // edi
  HKEY *v13; // [esp+0h] [ebp-268h]
  unsigned __int16 *v14; // [esp+0h] [ebp-268h]
  const unsigned __int16 *v15; // [esp+0h] [ebp-268h]
  int *v16; // [esp+0h] [ebp-268h]
  int v17; // [esp+4h] [ebp-264h]
  unsigned int v18; // [esp+4h] [ebp-264h]
  struct IDiscRecorder2 **v19; // [esp+4h] [ebp-264h]
  unsigned int *v20; // [esp+4h] [ebp-264h]
  signed __int64 v22; // [esp+18h] [ebp-250h] BYREF
  unsigned __int64 v23; // [esp+20h] [ebp-248h] BYREF
  unsigned __int16 v24[4]; // [esp+28h] [ebp-240h] BYREF
  __int64 Data; // [esp+30h] [ebp-238h] BYREF
  BYTE v26[4]; // [esp+38h] [ebp-230h] BYREF
  BYTE v27[4]; // [esp+3Ch] [ebp-22Ch] BYREF
  int v28; // [esp+40h] [ebp-228h] BYREF
  BYTE v29[4]; // [esp+44h] [ebp-224h] BYREF
  BYTE v30[4]; // [esp+48h] [ebp-220h] BYREF
  HKEY hKey; // [esp+4Ch] [ebp-21Ch] BYREF
  WCHAR v32[266]; // [esp+50h] [ebp-218h] BYREF
  int v33; // [esp+264h] [ebp-4h]

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_SSD(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), a2, a1, (char)a3);
  *(_DWORD *)v29 = 0;
  LODWORD(v23) = 0;
  v28 = 0;
  CachedMediaInfoKey = CCDBurn::_GetCachedMediaInfoKey(&hKey, a2, (const unsigned __int16 *)1, v13, v17);
  HIDWORD(v22) = CachedMediaInfoKey;
  if ( CachedMediaInfoKey >= 0 )
  {
    DiscInfoUsingFilesystem = CCDBurn::_GetDiscInfoUsingFilesystem(
                                (HKEY)&Data,
                                v24,
                                &v23,
                                (unsigned __int64 *)&v22,
                                v32,
                                v8,
                                v14,
                                v18);
    v11 = hKey;
    if ( DiscInfoUsingFilesystem < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5));
    }
    else
    {
      v28 = 1;
      if ( Data && !(_DWORD)v23 )
      {
        RegSetValueExW(hKey, L"TotalBytes", 0, 3u, (const BYTE *)&Data, 8u);
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_Sd(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), L"TotalBytes", Data);
        RegSetValueExW(v11, L"FreeBytes", 0, 3u, (const BYTE *)v24, 8u);
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_Sd(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), L"FreeBytes", v24[0]);
      }
      RegSetValueExW(v11, L"Blank Disc", 0, 4u, v29, 4u);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_Sd(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), L"Blank Disc", v29[0]);
      hKey = (HKEY)v22;
      RegSetValueExW(v11, L"Can Close", 0, 4u, (const BYTE *)&hKey, 4u);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_Sd(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), L"Can Close", (char)hKey);
    }
    if ( a4 )
    {
      v33 = 0;
      hKey = 0;
      HIDWORD(v22) = CoCreateInstance(
                       &CLSID_MsftDiscMaster2,
                       0,
                       0x4017u,
                       &_GUID_27354130_7f64_5b0f_8f00_5d77afbe261e,
                       (LPVOID *)&hKey);
      if ( v22 >= 0 )
      {
        *(_DWORD *)v30 = 0;
        LOBYTE(v33) = 1;
        HIDWORD(v22) = CCDBurn::_GetDiscRecorderForDrive(a2, (int)hKey, (struct IDiscMaster2 *)v30, v15, v19);
        if ( !HIDWORD(v22) )
          CCDBurn::_StoreDiscInfoFromIMAPI(
            (HKEY)v23,
            (struct IDiscRecorder2 *)a2,
            (int)&v28,
            (const unsigned __int16 *)v29,
            v16,
            v20);
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v30);
      }
      v33 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&hKey);
    }
    if ( v28 )
    {
      *(_DWORD *)v30 = v23;
      RegSetValueExW(v11, L"Live FS", 0, 4u, v30, 4u);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_Sd(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), L"Live FS", v30[0]);
      if ( *(_DWORD *)v29 )
      {
        if ( a1 )
        {
          RegSetValueExW(v11, L"Disc Label", 0, 1u, a1, 2 * wcslen((const unsigned __int16 *)a1) + 2);
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            WPP_SF_SS(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), L"Disc Label", a1);
          *(_DWORD *)v27 = a3;
          RegSetValueExW(v11, L"Mastered", 0, 4u, v27, 4u);
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            WPP_SF_Sd(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), L"Mastered", v27[0]);
        }
      }
      else if ( !(_DWORD)v23 )
      {
        RegSetValueExW(v11, L"Disc Label", 0, 1u, (const BYTE *)v32, 2 * wcslen(v32) + 2);
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_SS(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), L"Disc Label", v32);
      }
      *(_DWORD *)v26 = 1;
      RegSetValueExW(v11, L"Set", 0, 4u, v26, 4u);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_Sd(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), L"Set", v26[0]);
    }
    RegCloseKey(v11);
    CachedMediaInfoKey = HIDWORD(v22);
  }
  if ( CCDBurn::_GetIDListForVolumeName(a2, (_DWORD *)&v23 + 1) >= 0 )
  {
    SHChangeNotify(0x2000, 0, (LPCVOID)HIDWORD(v23), 0);
    CoTaskMemFree((LPVOID)HIDWORD(v23));
  }
  if ( !v28 )
    CCDBurn::_DumpDiscInfo(a2);
  return CachedMediaInfoKey;
}
