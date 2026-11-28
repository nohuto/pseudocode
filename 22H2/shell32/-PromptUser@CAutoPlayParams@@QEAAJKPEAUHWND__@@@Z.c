/*
 * XREFs of ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x1802C0050
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x1802BE5D0 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x18045F5BC (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800730BC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHCLSIDFromString @ 0x18009F530 (SHCLSIDFromString.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800C2F10 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C5868 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801FACFC (WPP_SF_.c)
 *     WPP_SF_S @ 0x1801FAF28 (WPP_SF_S.c)
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z @ 0x180297230 (-GetDisplayName@CMountPoint@@QEAAJPEAGK@Z.c)
 *     ?ContainerIDFromDeviceID@@YAJPEBGPEAU_GUID@@@Z @ 0x1802BE260 (-ContainerIDFromDeviceID@@YAJPEBGPEAU_GUID@@@Z.c)
 *     ?IsMetadataReady@CAutoPlayParams@@CA_NPEBG@Z @ 0x1802BFCC0 (-IsMetadataReady@CAutoPlayParams@@CA_NPEBG@Z.c)
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x1802C0EC0 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 *     ?WaitForMetadataReady@CAutoPlayParams@@AEAAJPEBG@Z @ 0x1802C1340 (-WaitForMetadataReady@CAutoPlayParams@@AEAAJPEBG@Z.c)
 *     ?_DeleteCustomEventInfoIfExists@CAutoPlayParams@@AEAAXAEBU_GUID@@@Z @ 0x1802C1600 (-_DeleteCustomEventInfoIfExists@CAutoPlayParams@@AEAAXAEBU_GUID@@@Z.c)
 *     ?_SaveKnownCustomEventInfo@CAutoPlayParams@@AEAAJAEBU_GUID@@PEBG@Z @ 0x1802C36E4 (-_SaveKnownCustomEventInfo@CAutoPlayParams@@AEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x1802C40C8 (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 *     CDeviceEventHandler_CreateInstance @ 0x1802C6010 (CDeviceEventHandler_CreateInstance.c)
 *     ?_GetRecommendedApp@@YAJPEBGPEAPEAG@Z @ 0x18036E0D0 (-_GetRecommendedApp@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x18045D060 (-GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@.c)
 *     ?GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z @ 0x18045D0E4 (-GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x18045D220 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 *     ?SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z @ 0x18045D2B0 (-SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAutoPlayParams::PromptUser(CAutoPlayParams *this, int a2, HWND a3)
{
  int DisplayName; // ebx
  void *v6; // r14
  char v7; // di
  CAutoPlayParams *v8; // rcx
  __int64 v9; // rax
  CAutoplayDeviceDataManager *v10; // rcx
  struct IAutoPlayUI **v11; // r15
  unsigned int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  struct IAutoPlayUI *v15; // rdi
  __int64 (__fastcall *v16)(struct IAutoPlayUI *, __int64 *, _QWORD, _QWORD, _DWORD, _DWORD, int, WCHAR *, unsigned __int16 *, int, OLECHAR *, void *, HWND); // rbx
  int v17; // eax
  CAutoplayDeviceData *v20; // [rsp+78h] [rbp-88h] BYREF
  DWORD pdwType[2]; // [rsp+80h] [rbp-80h] BYREF
  GUID rguid; // [rsp+88h] [rbp-78h] BYREF
  DWORD pcbData; // [rsp+98h] [rbp-68h] BYREF
  CLSID pclsid; // [rsp+A0h] [rbp-60h] BYREF
  OLECHAR sz[40]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR psz[264]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 v27[272]; // [rsp+310h] [rbp+210h] BYREF

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids);
  }
  DisplayName = -2147418113;
  v6 = 0LL;
  v7 = 0;
  if ( *((_QWORD *)this + 3) )
  {
    rguid = GUID_NULL;
    ContainerIDFromDeviceID(*(const unsigned __int16 **)(*(_QWORD *)(*((_QWORD *)this + 6) + 576LL) + 112LL), &rguid);
    if ( (*((_DWORD *)this + 4) & 0x40000) != 0 )
    {
      memset_0(sz, 0, 0x4EuLL);
      v9 = *(_QWORD *)&rguid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&rguid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v9 = *(_QWORD *)rguid.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( v9 )
        StringFromGUID2(&rguid, sz, 39);
      if ( sz[0] )
      {
        if ( !CAutoPlayParams::IsMetadataReady(sz) )
          CAutoPlayParams::WaitForMetadataReady(this, sz);
      }
      CAutoPlayParams::_SaveKnownCustomEventInfo(
        this,
        &rguid,
        *(const unsigned __int16 **)(*(_QWORD *)(*((_QWORD *)this + 6) + 576LL) + 112LL));
    }
    CAutoPlayParams::_DeleteCustomEventInfoIfExists(v8, &rguid);
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
    DisplayName = CAutoplayDeviceDataManager::GetOrAddDeviceData(
                    v10,
                    *((const unsigned __int16 **)this + 3),
                    &rguid,
                    &v20);
    if ( DisplayName < 0 )
    {
      LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
      goto LABEL_46;
    }
    v11 = (struct IAutoPlayUI **)((char *)this + 56);
    if ( (int)CAutoplayDeviceData::GetUI(v20, (struct IAutoPlayUI **)this + 7) < 0 )
    {
      if ( (*((_DWORD *)this + 3) & 0x1FED) == 0 || !CMtPtLocal::CanUseVolume(*((CMtPtLocal **)this + 6)) )
      {
        DisplayName = -2147418113;
        goto LABEL_41;
      }
      memset_0(psz, 0, 0x208uLL);
      pcbData = 520;
      DisplayName = SHGetValueW(
                      HKEY_LOCAL_MACHINE,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
                      0LL,
                      pdwType,
                      psz,
                      &pcbData);
      if ( DisplayName < 0 )
      {
LABEL_41:
        CAutoplayDeviceDataManager::RemoveUI(
          (CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager,
          *((LPCWSTR *)this + 3));
        ATL::AtlComPtrAssign((struct IUnknown **)this + 7, 0LL);
LABEL_42:
        LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
        if ( DisplayName >= 0 )
          CAutoPlayParams::_Sniff(this);
        CAutoplayDeviceData::Release(v20);
        goto LABEL_46;
      }
      SHCLSIDFromString(psz, &pclsid);
      DisplayName = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_4d0bbc56_877f_463a_8252_8853f813470f, (LPVOID *)this + 7);
    }
    else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFu,
        (__int64)&WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
        *((const wchar_t **)this + 3));
    }
    if ( DisplayName >= 0 )
    {
      DisplayName = CMountPoint::GetDisplayName(*((CMountPoint **)this + 6), (char *)psz, 0x100u);
      if ( DisplayName >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64))(**((_QWORD **)this + 6) + 200LL))(
                *((_QWORD *)this + 6),
                v27,
                272LL);
        if ( v27[0] )
        {
          v13 = -1LL;
          do
            ++v13;
          while ( v27[v13] );
          DisplayName = StringCchPrintfW(&v27[v13], 272 - v13, L",%d", v12);
        }
        if ( DisplayName < 0 )
        {
          v7 = 0;
        }
        else
        {
          memset_0(sz, 0, 0x4EuLL);
          *(_QWORD *)pdwType = 0LL;
          v14 = *(_QWORD *)&rguid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
          if ( *(_QWORD *)&rguid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
            v14 = *(_QWORD *)rguid.Data4 - *(_QWORD *)GUID_NULL.Data4;
          if ( v14 && StringFromGUID2(&rguid, sz, 39) )
          {
            _GetRecommendedApp(sz, (unsigned __int16 **)pdwType);
            v6 = *(void **)pdwType;
          }
          LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
          (*(void (__fastcall **)(struct IAutoPlayUI *))(*(_QWORD *)*v11 + 88LL))(*v11);
          CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
          v15 = *v11;
          v16 = *(__int64 (__fastcall **)(struct IAutoPlayUI *, __int64 *, _QWORD, _QWORD, _DWORD, _DWORD, int, WCHAR *, unsigned __int16 *, int, OLECHAR *, void *, HWND))(*(_QWORD *)*v11 + 24LL);
          v17 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 528LL))(*((_QWORD *)this + 6));
          DisplayName = v16(
                          v15,
                          &g_AutoplayDeviceDataManager,
                          *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 6) + 576LL) + 112LL),
                          *((_QWORD *)this + 3),
                          *((_DWORD *)this + 4),
                          *((_DWORD *)this + 3),
                          a2,
                          psz,
                          v27,
                          v17,
                          sz,
                          v6,
                          a3);
          v7 = 1;
          if ( DisplayName >= 0 )
            DisplayName = CAutoplayDeviceData::SetUI(v20, *v11);
          CoTaskMemFree(v6);
          if ( DisplayName >= 0 )
            goto LABEL_42;
        }
      }
    }
    goto LABEL_41;
  }
LABEL_46:
  if ( a3 && !v7 )
    DestroyWindow(a3);
  return (unsigned int)DisplayName;
}
