/*
 * XREFs of ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x1801F88A8
 * Callers:
 *     ?_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z @ 0x1801F9988 (-_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHChangeNotify @ 0x180077580 (SHChangeNotify.c)
 *     ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z @ 0x1800D7EAC (-_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z @ 0x1801F12D8 (-_DumpDiscInfo@CCDBurn@@CAJPEBG@Z.c)
 *     ?_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z @ 0x1801F2BCC (-_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z.c)
 *     ?_GetDiscInfoUsingFilesystem@CCDBurn@@CAJPEBGPEA_K1PEAH2PEAGK@Z @ 0x1801F3118 (-_GetDiscInfoUsingFilesystem@CCDBurn@@CAJPEBGPEA_K1PEAH2PEAGK@Z.c)
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z @ 0x1801F3414 (-_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801F3EF0 (-_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z @ 0x1801F8F20 (-_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z.c)
 *     WPP_SF_ @ 0x1801FACFC (WPP_SF_.c)
 *     WPP_SF_Sd @ 0x1801FAF90 (WPP_SF_Sd.c)
 *     WPP_SF_SS @ 0x1801FB0B4 (WPP_SF_SS.c)
 *     WPP_SF_SSD @ 0x1801FB168 (WPP_SF_SSD.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCDBurn::_StoreDiscInfo(unsigned __int16 *a1, BYTE *lpData, int a3, int a4)
{
  int CachedMediaInfoKey; // r15d
  int DiscInfoUsingFilesystem; // eax
  int v10; // r14d
  HKEY v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  unsigned int v15; // r8d
  LPCVOID dwItem1; // [rsp+40h] [rbp-C0h] BYREF
  BYTE v18[4]; // [rsp+48h] [rbp-B8h] BYREF
  BYTE v19[4]; // [rsp+4Ch] [rbp-B4h] BYREF
  int v20; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  BYTE v22[8]; // [rsp+60h] [rbp-A0h] BYREF
  BYTE Data[8]; // [rsp+68h] [rbp-98h] BYREF
  BYTE v24[16]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR v25[264]; // [rsp+80h] [rbp-80h] BYREF

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_SSD(*((_QWORD *)WPP_GLOBAL_Control + 2), (_DWORD)lpData, a3, (_DWORD)a1, (__int64)lpData, a3);
  }
  *(_DWORD *)v19 = 0;
  *(_DWORD *)v18 = 0;
  v20 = 0;
  CachedMediaInfoKey = CCDBurn::_GetCachedMediaInfoKey(a1, &hKey, 1u);
  if ( CachedMediaInfoKey >= 0 )
  {
    DiscInfoUsingFilesystem = CCDBurn::_GetDiscInfoUsingFilesystem(
                                a1,
                                (HKEY *)Data,
                                (unsigned __int64 *)v24,
                                (int *)v18,
                                (int *)v22,
                                v25);
    v10 = *(_DWORD *)v18;
    v11 = hKey;
    if ( DiscInfoUsingFilesystem < 0 )
    {
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 72LL, &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids);
      }
    }
    else
    {
      v20 = 1;
      if ( *(_QWORD *)Data && !*(_DWORD *)v18 )
      {
        RegSetValueExW(hKey, L"TotalBytes", 0, 3u, Data, 8u);
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            68,
            (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
            (unsigned int)L"TotalBytes",
            Data[0]);
        }
        RegSetValueExW(v11, L"FreeBytes", 0, 3u, v24, 8u);
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            69,
            (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
            (unsigned int)L"FreeBytes",
            v24[0]);
        }
      }
      RegSetValueExW(v11, L"Blank Disc", 0, 4u, v19, 4u);
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          70,
          (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          (unsigned int)L"Blank Disc",
          v19[0]);
      }
      *(_DWORD *)v18 = *(_DWORD *)v22;
      RegSetValueExW(v11, L"Can Close", 0, 4u, v18, 4u);
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          71,
          (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          (unsigned int)L"Can Close",
          v18[0]);
      }
    }
    if ( a4 )
    {
      hKey = 0LL;
      CachedMediaInfoKey = CCDBurn::_CreateDiscMaster((LPVOID *)&hKey);
      if ( CachedMediaInfoKey >= 0 )
      {
        *(_QWORD *)v22 = 0LL;
        CachedMediaInfoKey = CCDBurn::_GetDiscRecorderForDrive(
                               (struct IDiscMaster2 *)hKey,
                               a1,
                               (struct IDiscRecorder2 **)v22);
        if ( !CachedMediaInfoKey )
          CCDBurn::_StoreDiscInfoFromIMAPI(v11, *(struct IDiscRecorder2 **)v22, v10, a1, &v20, (unsigned int *)v19);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v22);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&hKey);
    }
    if ( v20 )
    {
      *(_DWORD *)v18 = v10;
      RegSetValueExW(v11, L"Live FS", 0, 4u, v18, 4u);
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          73,
          (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          (unsigned int)L"Live FS",
          v18[0]);
      }
      if ( *(_DWORD *)v19 )
      {
        if ( lpData )
        {
          v12 = -1LL;
          do
            ++v12;
          while ( *(_WORD *)&lpData[2 * v12] );
          RegSetValueExW(v11, L"Disc Label", 0, 1u, lpData, 2 * v12 + 2);
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            WPP_SF_SS(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              74,
              (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
              (unsigned int)L"Disc Label",
              (__int64)lpData);
          }
          LODWORD(hKey) = a3;
          RegSetValueExW(v11, L"Mastered", 0, 4u, (const BYTE *)&hKey, 4u);
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            WPP_SF_Sd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              75,
              (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
              (unsigned int)L"Mastered",
              (char)hKey);
          }
        }
      }
      else if ( !v10 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( v25[v13] );
        RegSetValueExW(v11, L"Disc Label", 0, 1u, (const BYTE *)v25, 2 * v13 + 2);
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            76,
            (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
            (unsigned int)L"Disc Label",
            (__int64)v25);
        }
      }
      *(_DWORD *)v22 = 1;
      RegSetValueExW(v11, L"Set", 0, 4u, v22, 4u);
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          77,
          (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          (unsigned int)L"Set",
          v22[0]);
      }
    }
    RegCloseKey(v11);
  }
  if ( (int)CCDBurn::_GetIDListForVolumeName((char *)a1, (struct _ITEMIDLIST_ABSOLUTE **)&dwItem1) >= 0 )
  {
    SHChangeNotify(0x2000, 0, dwItem1, 0LL);
    CoTaskMemFree((LPVOID)dwItem1);
  }
  if ( !v20 )
    CCDBurn::_DumpDiscInfo(a1, v14, v15);
  return (unsigned int)CachedMediaInfoKey;
}
