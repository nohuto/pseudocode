/*
 * XREFs of ?Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z @ 0x69ACB1E4
 * Callers:
 *     ?DoAutorun@CMountPoint@@SGXPBGK@Z @ 0x69C1079D (-DoAutorun@CMountPoint@@SGXPBGK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCLSIDFromString@8 @ 0x698D8950 (_SHCLSIDFromString@8.c)
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _WPP_SF_S@20 @ 0x69A35631 (_WPP_SF_S@20.c)
 *     _SHChkDskDriveEx@8 @ 0x69A6C9A0 (_SHChkDskDriveEx@8.c)
 *     ?DriveLettersAreSame@CMountPoint@@SGHPBG0@Z @ 0x69AAC6B1 (-DriveLettersAreSame@CMountPoint@@SGHPBG0@Z.c)
 *     ?GetDisplayName@CMountPoint@@QAEJPAGK@Z @ 0x69AAC777 (-GetDisplayName@CMountPoint@@QAEJPAGK@Z.c)
 *     ?ClearDirectVolume@CAutoPlayParams@@SGJXZ @ 0x69ACA60D (-ClearDirectVolume@CAutoPlayParams@@SGJXZ.c)
 *     ?GetShellFolder@@YGJPBGPAPAUIShellFolder@@@Z @ 0x69ACAE2D (-GetShellFolder@@YGJPBGPAPAUIShellFolder@@@Z.c)
 *     ?_HasAutorunCommand@CAutoPlayParams@@AAEHXZ @ 0x69ACD8FC (-_HasAutorunCommand@CAutoPlayParams@@AAEHXZ.c)
 *     ?_InitCustomEvent@CAutoPlayParams@@AAE_NPBG0@Z @ 0x69ACD944 (-_InitCustomEvent@CAutoPlayParams@@AAE_NPBG0@Z.c)
 *     ?_ParseCameraIntent@CAutoPlayParams@@AAEXPBG0@Z @ 0x69ACE1CC (-_ParseCameraIntent@CAutoPlayParams@@AAEXPBG0@Z.c)
 *     ?_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AAEJPAVCMountPoint@@PAH@Z @ 0x69ACF07D (-_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AAEJPAVCMountPoint@@PAH@Z.c)
 *     ?_SqmChkDsk@CAutoPlayParams@@AAEXKKKK@Z @ 0x69ACF475 (-_SqmChkDsk@CAutoPlayParams@@AAEXKKKK@Z.c)
 *     ?Create@CAutoplayContentHandler@@SGJPAPAUIAutoplayContentHandler@@KPBG@Z @ 0x69B4DE7A (-Create@CAutoplayContentHandler@@SGJPAPAUIAutoplayContentHandler@@KPBG@Z.c)
 *     ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QAEJPBGABU_GUID@@PAPAVCAutoplayDeviceData@@@Z @ 0x69C0EC4F (-GetOrAddDeviceData@CAutoplayDeviceDataManager@@QAEJPBGABU_GUID@@PAPAVCAutoplayDeviceData@@@Z.c)
 *     ?GetUI@CAutoplayDeviceData@@QAEJPAPAUIAutoPlayUI@@@Z @ 0x69C0EC97 (-GetUI@CAutoplayDeviceData@@QAEJPAPAUIAutoPlayUI@@@Z.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UAGJPBG@Z @ 0x69C0ED40 (-RemoveUI@CAutoplayDeviceDataManager@@UAGJPBG@Z.c)
 *     ?SetUI@CAutoplayDeviceData@@QAEJPAUIAutoPlayUI@@@Z @ 0x69C0ED9D (-SetUI@CAutoplayDeviceData@@QAEJPAUIAutoPlayUI@@@Z.c)
 */

int __thiscall CAutoPlayParams::Init(char **this, struct CMountPoint *a2, unsigned __int16 *a3, char *a4)
{
  unsigned int v5; // kr00_4
  const unsigned __int16 **v6; // edi
  int v7; // eax
  bool v8; // zf
  const unsigned __int16 *v9; // ecx
  const unsigned __int16 *v10; // ecx
  int v11; // eax
  void *v12; // esi
  CAutoPlayParams *v13; // ecx
  int v14; // edi
  CAutoplayDeviceDataManager *v15; // ecx
  LSTATUS v16; // esi
  int v17; // edi
  CAutoPlayParams *v18; // ecx
  size_t v20; // [esp-4h] [ebp-268h]
  const unsigned __int16 *v21; // [esp+4h] [ebp-260h]
  int v22; // [esp+10h] [ebp-254h]
  int DisplayName; // [esp+1Ch] [ebp-248h]
  PCWSTR psz1; // [esp+20h] [ebp-244h] BYREF
  CLSID pclsid; // [esp+24h] [ebp-240h] BYREF
  DWORD pdwType; // [esp+34h] [ebp-230h] BYREF
  void *v27; // [esp+38h] [ebp-22Ch] BYREF
  DWORD pcbData; // [esp+3Ch] [ebp-228h] BYREF
  int v29; // [esp+40h] [ebp-224h] BYREF
  CAutoplayDeviceData *v30; // [esp+44h] [ebp-220h] BYREF
  void *v31; // [esp+48h] [ebp-21Ch]
  WCHAR pvData[266]; // [esp+4Ch] [ebp-218h] BYREF
  int v33; // [esp+260h] [ebp-4h]

  v6 = (const unsigned __int16 **)(this + 5);
  v5 = wcslen(a3);
  DisplayName = _AllocStringWorker<CTCoAllocPolicy>(a3, v5, v5, this + 5);
  this[4] = a4;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 7);
  this[7] = (char *)a2;
  this[2] = (char *)(*(int (__thiscall **)(struct CMountPoint *))(*(_DWORD *)a2 + 116))(a2);
  v7 = (*(int (__thiscall **)(struct CMountPoint *))(*(_DWORD *)a2 + 120))(a2);
  v8 = ((unsigned int)this[2] & 0x1FED) == 0;
  this[3] = (char *)v7;
  if ( !v8 )
    this[8] = (char *)a2;
  if ( !CAutoPlayParams::_HasAutorunCommand((CAutoPlayParams *)this) || (SHWindowsPolicy(POLID_NoAutorun) & 1) != 0 )
    this[3] = (char *)((unsigned int)this[3] & 0xFFFFFFFE);
  if ( CAutoPlayParams::_InitCustomEvent((CAutoPlayParams *)this, *v6, v9) )
    this[3] = (char *)((unsigned int)this[3] | 0x40000);
  CAutoPlayParams::_ParseCameraIntent((CAutoPlayParams *)this, *v6, v10);
  v27 = 0;
  v33 = 0;
  if ( (int)GetShellFolder(a3, &v27) >= 0 )
  {
    v31 = 0;
    LOBYTE(v33) = 1;
    v11 = CAutoplayContentHandler::Create((struct IAutoplayContentHandler **)*v6, HIDWORD(v20), v21);
    v12 = v31;
    if ( v11 >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, PCWSTR *))(*(_DWORD *)v31 + 44))(
             *(_DWORD *)(*(_DWORD *)v31 + 44),
             v31,
             1,
             0,
             &psz1) < 0
        || StrCmpW(psz1, L"MSUseAdvancedStorageOptions") )
      {
        v8 = ((unsigned int)this[3] & 0xFFFFF0FF) == 0;
        this[3] = (char *)((unsigned int)this[3] & 0xFFFFF0FF);
        if ( v8 )
          this[3] = (char *)0x10000;
      }
      CoTaskMemFree((LPVOID)psz1);
    }
    LOBYTE(v33) = 2;
    if ( v12 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
    LOBYTE(v33) = 0;
  }
  if ( !(*(int (__thiscall **)(char *))(*(_DWORD *)this[7] + 252))(this[7]) )
  {
    CAutoPlayParams::_SqmChkDsk(v13, 2u, 0, 0, 0);
    goto LABEL_44;
  }
  CCritSecDelayInitBase::Enter(&g_csAutoplayDeviceDataManager);
  v14 = 0;
  v22 = 0;
  v29 = 0;
  v31 = 0;
  psz1 = 0;
  LOBYTE(v33) = 3;
  v16 = CAutoplayDeviceDataManager::GetOrAddDeviceData(v15, (LPCWSTR)this[5], &GUID_NULL, &v30);
  DisplayName = v16;
  if ( v16 >= 0 )
  {
    if ( CAutoplayDeviceData::GetUI(v30, (struct IAutoPlayUI **)&psz1) >= 0 )
    {
      v14 = 1;
      v29 = 1;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_S(
          10,
          (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5),
          (const unsigned __int16 *)this[5]);
      goto LABEL_26;
    }
    LODWORD(v20) = 520;
    memset(pvData, 0, v20);
    pcbData = 520;
    v16 = SHGetValueW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
            0,
            &pdwType,
            pvData,
            &pcbData);
    DisplayName = v16;
    if ( v16 >= 0 )
    {
      SHCLSIDFromString(pvData, &pclsid);
      v16 = CoCreateInstance(&pclsid, 0, 1u, &_GUID_4d0bbc56_877f_463a_8252_8853f813470f, (LPVOID *)&psz1);
      DisplayName = v16;
LABEL_26:
      if ( v16 >= 0 && !v14 )
      {
        v16 = CAutoplayDeviceData::SetUI(v30, (struct IAutoPlayUI *)psz1);
        DisplayName = v16;
      }
    }
  }
  LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
  v17 = 1;
  if ( v16 >= 0 && !v29 )
  {
    DisplayName = CMountPoint::GetDisplayName(a2, pvData, 0x104u);
    if ( DisplayName >= 0 )
    {
      if ( CAutoPlayParams::_pszDirectVolume && CMountPoint::DriveLettersAreSame((WCHAR *)this[5]) )
        CAutoPlayParams::ClearDirectVolume();
      v29 = 0;
      pcbData = 0;
      DisplayName = (*(int (__thiscall **)(_DWORD, PCWSTR, WCHAR *, int *, DWORD *))(*(_DWORD *)psz1 + 24))(
                      *(_DWORD *)(*(_DWORD *)psz1 + 24),
                      psz1,
                      pvData,
                      &v29,
                      &pcbData);
      v17 = 1;
      if ( DisplayName >= 0 )
      {
        if ( v29 )
        {
          v31 = (void *)1;
          v30 = (CAutoplayDeviceData *)2;
          CAutoPlayParams::_ShowCorruptVolumeTaskDialog((CAutoPlayParams *)this, a2, (int *)&v30);
          if ( v30 == (CAutoplayDeviceData *)1 )
          {
            v22 = SHChkDskDriveEx(0, a3);
            v17 = 0;
          }
        }
        else
        {
          v31 = (void *)3;
          if ( !pcbData )
            v31 = (void *)2;
        }
      }
      (*(void (__thiscall **)(_DWORD, PCWSTR))(*(_DWORD *)psz1 + 56))(*(_DWORD *)(*(_DWORD *)psz1 + 56), psz1);
    }
  }
  CCritSecDelayInitBase::Enter(&g_csAutoplayDeviceDataManager);
  CAutoplayDeviceDataManager::RemoveUI((CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager, (LPCWSTR)this[5]);
  LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
  CAutoPlayParams::_SqmChkDsk(v18, 1u, (unsigned int)v31, v17 + 1, v22);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&psz1);
LABEL_44:
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v27);
  return DisplayName;
}
