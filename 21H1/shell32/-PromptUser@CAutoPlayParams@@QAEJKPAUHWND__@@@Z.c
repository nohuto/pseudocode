/*
 * XREFs of ?PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z @ 0x69ACBD24
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QAEJXZ @ 0x69ACA861 (-DoAutorun@CAutoPlayParams@@QAEJXZ.c)
 *     ?DoAutorun@CMountPoint@@SGXPBGK@Z @ 0x69C1079D (-DoAutorun@CMountPoint@@SGXPBGK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCLSIDFromString@8 @ 0x698D8950 (_SHCLSIDFromString@8.c)
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _WPP_SF_S@20 @ 0x69A35631 (_WPP_SF_S@20.c)
 *     ?GetDisplayName@CMountPoint@@QAEJPAGK@Z @ 0x69AAC777 (-GetDisplayName@CMountPoint@@QAEJPAGK@Z.c)
 *     ?ContainerIDFromDeviceID@@YGJPBGPAU_GUID@@@Z @ 0x69ACA63A (-ContainerIDFromDeviceID@@YGJPBGPAU_GUID@@@Z.c)
 *     ?IsMetadataReady@CAutoPlayParams@@CG_NPBG@Z @ 0x69ACBABC (-IsMetadataReady@CAutoPlayParams@@CG_NPBG@Z.c)
 *     ?Release@CAutoplayDeviceData@@QAEKXZ @ 0x69ACC986 (-Release@CAutoplayDeviceData@@QAEKXZ.c)
 *     ?WaitForMetadataReady@CAutoPlayParams@@AAEJPBG@Z @ 0x69ACCCF1 (-WaitForMetadataReady@CAutoPlayParams@@AAEJPBG@Z.c)
 *     ?_DeleteCustomEventInfoIfExists@CAutoPlayParams@@AAEXABU_GUID@@@Z @ 0x69ACCECD (-_DeleteCustomEventInfoIfExists@CAutoPlayParams@@AAEXABU_GUID@@@Z.c)
 *     ?_SaveKnownCustomEventInfo@CAutoPlayParams@@AAEJABU_GUID@@PBG@Z @ 0x69ACE9C1 (-_SaveKnownCustomEventInfo@CAutoPlayParams@@AAEJABU_GUID@@PBG@Z.c)
 *     ?_Sniff@CAutoPlayParams@@AAEJXZ @ 0x69ACF1CF (-_Sniff@CAutoPlayParams@@AAEJXZ.c)
 *     _CDeviceEventHandler_CreateInstance@12 @ 0x69AD0860 (_CDeviceEventHandler_CreateInstance@12.c)
 *     ?_GetRecommendedApp@@YGJPBGPAPAG@Z @ 0x69B52A16 (-_GetRecommendedApp@@YGJPBGPAPAG@Z.c)
 *     ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QAEJPBGABU_GUID@@PAPAVCAutoplayDeviceData@@@Z @ 0x69C0EC4F (-GetOrAddDeviceData@CAutoplayDeviceDataManager@@QAEJPBGABU_GUID@@PAPAVCAutoplayDeviceData@@@Z.c)
 *     ?GetUI@CAutoplayDeviceData@@QAEJPAPAUIAutoPlayUI@@@Z @ 0x69C0EC97 (-GetUI@CAutoplayDeviceData@@QAEJPAPAUIAutoPlayUI@@@Z.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UAGJPBG@Z @ 0x69C0ED40 (-RemoveUI@CAutoplayDeviceDataManager@@UAGJPBG@Z.c)
 *     ?SetUI@CAutoplayDeviceData@@QAEJPAUIAutoPlayUI@@@Z @ 0x69C0ED9D (-SetUI@CAutoplayDeviceData@@QAEJPAUIAutoPlayUI@@@Z.c)
 */

LSTATUS __thiscall CAutoPlayParams::PromptUser(CAutoPlayParams *this, unsigned int a2, HWND a3)
{
  char v4; // al
  LSTATUS DisplayName; // ebx
  CAutoPlayParams *v6; // edi
  CAutoPlayParams *v7; // ecx
  CAutoplayDeviceDataManager *v8; // ecx
  va_list v9; // edi
  unsigned int v10; // kr00_4
  int v11; // ebx
  int v12; // ebx
  int v13; // eax
  size_t v15; // [esp-4h] [ebp-52Ch]
  size_t v16; // [esp-4h] [ebp-52Ch]
  const unsigned __int16 *v17; // [esp+0h] [ebp-528h]
  unsigned __int16 **v18; // [esp+4h] [ebp-524h]
  char v19; // [esp+14h] [ebp-514h]
  _DWORD *v20; // [esp+18h] [ebp-510h]
  int (__thiscall *v21)(_DWORD, int, int *, _DWORD, _DWORD, _DWORD, _DWORD, unsigned int, unsigned __int16 *, unsigned __int16 *, int, OLECHAR *, DWORD, HWND); // [esp+18h] [ebp-510h]
  CAutoplayDeviceData *v22; // [esp+1Ch] [ebp-50Ch] BYREF
  CLSID pclsid; // [esp+20h] [ebp-508h] BYREF
  DWORD pdwType; // [esp+30h] [ebp-4F8h] BYREF
  GUID Buf1; // [esp+34h] [ebp-4F4h] BYREF
  DWORD pcbData; // [esp+44h] [ebp-4E4h] BYREF
  CAutoPlayParams *v27; // [esp+48h] [ebp-4E0h] BYREF
  unsigned __int16 v28[272]; // [esp+4Ch] [ebp-4DCh] BYREF
  WCHAR pvData[4]; // [esp+26Ch] [ebp-2BCh] BYREF
  unsigned __int16 v30[256]; // [esp+274h] [ebp-2B4h] BYREF
  OLECHAR v31[40]; // [esp+474h] [ebp-B4h] BYREF
  OLECHAR sz[48]; // [esp+4C4h] [ebp-64h] BYREF
  int v33; // [esp+524h] [ebp-4h]

  v27 = this;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(
      14,
      (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5));
  v4 = 0;
  DisplayName = -2147418113;
  v19 = 0;
  if ( !*((_DWORD *)this + 5) )
    goto LABEL_50;
  memset(&Buf1, 0, sizeof(Buf1));
  v6 = v27;
  ContainerIDFromDeviceID(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v27 + 8) + 556) + 96), &Buf1.Data1);
  if ( (*((_DWORD *)v6 + 3) & 0x40000) == 0 )
  {
    CAutoPlayParams::_DeleteCustomEventInfoIfExists(v7, &Buf1);
    CCritSecDelayInitBase::Enter(&g_csAutoplayDeviceDataManager);
    DisplayName = CAutoplayDeviceDataManager::GetOrAddDeviceData(v8, *((LPCWSTR *)v6 + 5), &Buf1, &v22);
    if ( DisplayName < 0 )
    {
      LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
LABEL_49:
      v4 = 0;
      goto LABEL_50;
    }
    v20 = (_DWORD *)((char *)v6 + 36);
    if ( CAutoplayDeviceData::GetUI(v22, (struct IAutoPlayUI **)v6 + 9) < 0 )
    {
      if ( (*((_DWORD *)v6 + 2) & 0x1FED) == 0 || !CMtPtLocal::CanUseVolume(*((CMtPtLocal **)v6 + 8)) )
      {
        DisplayName = -2147418113;
        goto LABEL_44;
      }
      LODWORD(v15) = 520;
      memset(pvData, 0, v15);
      pcbData = 520;
      DisplayName = SHGetValueW(
                      HKEY_LOCAL_MACHINE,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
                      0,
                      &pdwType,
                      pvData,
                      &pcbData);
      if ( DisplayName < 0 )
      {
LABEL_44:
        CAutoplayDeviceDataManager::RemoveUI(
          (CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager,
          *((LPCWSTR *)v6 + 5));
        ATL::AtlComPtrAssign((_DWORD *)v6 + 9, 0);
LABEL_45:
        LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
        if ( DisplayName >= 0 )
          CAutoPlayParams::_Sniff(v6);
        CAutoplayDeviceData::Release(v22);
        v4 = v19;
        goto LABEL_50;
      }
      SHCLSIDFromString(pvData, &pclsid);
      DisplayName = CoCreateInstance(&pclsid, 0, 1u, &_GUID_4d0bbc56_877f_463a_8252_8853f813470f, (LPVOID *)v6 + 9);
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_S(
        15,
        (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        *((const unsigned __int16 **)v6 + 5));
    }
    if ( DisplayName >= 0 )
    {
      DisplayName = CMountPoint::GetDisplayName(*((CMountPoint **)v6 + 8), v30, 0x100u);
      if ( DisplayName >= 0 )
      {
        v9 = (va_list)(*(int (__thiscall **)(_DWORD, unsigned __int16 *, int))(**((_DWORD **)v6 + 8) + 100))(
                        *((_DWORD *)v6 + 8),
                        v28,
                        272);
        if ( v28[0] )
        {
          v10 = wcslen(v28);
          DisplayName = StringCchPrintfW(v9, &v28[v10], 272 - v10, L",%d", v9);
        }
        if ( DisplayName < 0 )
        {
          v6 = v27;
        }
        else
        {
          LODWORD(v15) = 78;
          v11 = 0;
          memset(v31, 0, v15);
          pcbData = 0;
          while ( *(&Buf1.Data1 + v11) == *(&GUID_NULL.Data1 + v11) )
          {
            if ( ++v11 == 4 )
              goto LABEL_38;
          }
          if ( StringFromGUID2(&Buf1, v31, 39) )
            _GetRecommendedApp(v17, v18);
LABEL_38:
          LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
          (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*v20 + 44))(*(_DWORD *)(*(_DWORD *)*v20 + 44), *v20);
          CCritSecDelayInitBase::Enter(&g_csAutoplayDeviceDataManager);
          v12 = *v20;
          v21 = *(int (__thiscall **)(_DWORD, int, int *, _DWORD, _DWORD, _DWORD, _DWORD, unsigned int, unsigned __int16 *, unsigned __int16 *, int, OLECHAR *, DWORD, HWND))(*(_DWORD *)*v20 + 12);
          v13 = (*(int (__thiscall **)(_DWORD))(**((_DWORD **)v27 + 8) + 264))(*((_DWORD *)v27 + 8));
          v6 = v27;
          DisplayName = v21(
                          v21,
                          v12,
                          &g_AutoplayDeviceDataManager,
                          *(_DWORD *)(*(_DWORD *)(*((_DWORD *)v27 + 8) + 556) + 96),
                          *((_DWORD *)v27 + 5),
                          *((_DWORD *)v27 + 3),
                          *((_DWORD *)v27 + 2),
                          a2,
                          v30,
                          v28,
                          v13,
                          v31,
                          pcbData,
                          a3);
          v19 = 1;
          if ( DisplayName >= 0 )
            DisplayName = CAutoplayDeviceData::SetUI(v22, *((struct IAutoPlayUI **)v6 + 9));
          CoTaskMemFree((LPVOID)pcbData);
          if ( DisplayName >= 0 )
            goto LABEL_45;
        }
      }
    }
    goto LABEL_44;
  }
  LODWORD(v15) = 78;
  memset(sz, 0, v15);
  LODWORD(v16) = 16;
  if ( memcmp(&Buf1, &GUID_NULL, v16) )
    StringFromGUID2(&Buf1, sz, 39);
  if ( sz[0] && !CAutoPlayParams::IsMetadataReady(sz) )
    CAutoPlayParams::WaitForMetadataReady(v6, sz);
  DisplayName = CAutoPlayParams::_SaveKnownCustomEventInfo(
                  v6,
                  &Buf1,
                  *(const unsigned __int16 **)(*(_DWORD *)(*((_DWORD *)v6 + 8) + 556) + 96));
  v4 = 0;
  if ( DisplayName >= 0 )
  {
    v27 = 0;
    v33 = 0;
    DisplayName = CDeviceEventHandler_CreateInstance(0, &_GUID_ed7cc9ee_2c17_4912_8fa0_e3ce911e225d, (void **)&v27);
    if ( DisplayName >= 0 )
    {
      DisplayName = (*(int (__thiscall **)(_DWORD, CAutoPlayParams *, _DWORD))(*(_DWORD *)v27 + 12))(
                      *(_DWORD *)(*(_DWORD *)v27 + 12),
                      v27,
                      *((_DWORD *)v6 + 5));
      if ( DisplayName >= 0 )
      {
        DisplayName = (*(int (__thiscall **)(_DWORD, CAutoPlayParams *, GUID *))(*(_DWORD *)v27 + 24))(
                        *(_DWORD *)(*(_DWORD *)v27 + 24),
                        v27,
                        &Buf1);
        if ( DisplayName >= 0 )
          DisplayName = (*(int (__thiscall **)(_DWORD, CAutoPlayParams *, _DWORD, const WCHAR *, const WCHAR *))(*(_DWORD *)v27 + 16))(
                          *(_DWORD *)(*(_DWORD *)v27 + 16),
                          v27,
                          *(_DWORD *)(*(_DWORD *)(*((_DWORD *)v6 + 8) + 556) + 96),
                          &pszSubIdList,
                          L"DeviceArrival");
      }
    }
    v33 = 1;
    if ( v27 )
      (*(void (__thiscall **)(_DWORD, CAutoPlayParams *))(*(_DWORD *)v27 + 8))(*(_DWORD *)(*(_DWORD *)v27 + 8), v27);
    goto LABEL_49;
  }
LABEL_50:
  if ( a3 && !v4 )
    DestroyWindow(a3);
  return DisplayName;
}
