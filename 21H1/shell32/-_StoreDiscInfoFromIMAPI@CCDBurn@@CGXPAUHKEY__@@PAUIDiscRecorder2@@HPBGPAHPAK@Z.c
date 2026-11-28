/*
 * XREFs of ?_StoreDiscInfoFromIMAPI@CCDBurn@@CGXPAUHKEY__@@PAUIDiscRecorder2@@HPBGPAHPAK@Z @ 0x69A33FA9
 * Callers:
 *     ?_StoreDiscInfo@CCDBurn@@CGJPBG0HH@Z @ 0x69A33A8E (-_StoreDiscInfo@CCDBurn@@CGJPBG0HH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??_GFetchFreeBlocksParams@@QAEPAXI@Z @ 0x69A280E4 (--_GFetchFreeBlocksParams@@QAEPAXI@Z.c)
 *     ?MapImapiMediaTypeToHWDMC@@YGKW4_IMAPI_MEDIA_PHYSICAL_TYPE@@@Z @ 0x69A2A4DB (-MapImapiMediaTypeToHWDMC@@YGKW4_IMAPI_MEDIA_PHYSICAL_TYPE@@@Z.c)
 *     ?ShouldQueryFilesystemFreeBlocks@@YGHW4_IMAPI_MEDIA_PHYSICAL_TYPE@@W4_IMAPI_FORMAT2_DATA_MEDIA_STATE@@@Z @ 0x69A2B53C (-ShouldQueryFilesystemFreeBlocks@@YGHW4_IMAPI_MEDIA_PHYSICAL_TYPE@@W4_IMAPI_FORMAT2_DATA_MEDIA_S.c)
 *     ?_DriveAndMediaSupportErase@CCDBurn@@CGJPAUIDiscRecorder2@@PAH@Z @ 0x69A2E0FF (-_DriveAndMediaSupportErase@CCDBurn@@CGJPAUIDiscRecorder2@@PAH@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z @ 0x69A300AD (-_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z.c)
 *     ?_IsMediaBlankFromIMAPI@CCDBurn@@CGJPAUIDiscFormat2Data@@PAH1@Z @ 0x69A3175C (-_IsMediaBlankFromIMAPI@CCDBurn@@CGJPAUIDiscFormat2Data@@PAH1@Z.c)
 *     ?_IsMediaSupportedForImapiOperation@CCDBurn@@CGJPAUIDiscFormat2@@PAUIDiscRecorder2@@PAH@Z @ 0x69A31801 (-_IsMediaSupportedForImapiOperation@CCDBurn@@CGJPAUIDiscFormat2@@PAUIDiscRecorder2@@PAH@Z.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_Dd@24 @ 0x69A3556C (_WPP_SF_Dd@24.c)
 *     _WPP_SF_Sd@24 @ 0x69A3568F (_WPP_SF_Sd@24.c)
 *     _WPP_SF_SDD@28 @ 0x69A356F5 (_WPP_SF_SDD@28.c)
 *     _WPP_SF_Sdd@28 @ 0x69A3588D (_WPP_SF_Sdd@28_ea_69A3588D.c)
 */

void __userpurge CCDBurn::_StoreDiscInfoFromIMAPI(
        void *a1@<edx>,
        HKEY a2@<ecx>,
        HKEY a3,
        struct IDiscRecorder2 *a4,
        _DWORD *a5,
        unsigned __int16 *a6,
        int *a7,
        unsigned int *a8)
{
  HKEY v8; // ebx
  int v9; // eax
  int v10; // eax
  void *v11; // ecx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // edi
  struct IDiscFormat2DataVtbl *lpVtbl; // esi
  BOOL v17; // eax
  HANDLE ProcessHeap; // eax
  HKEY *v19; // eax
  HKEY *v20; // edi
  unsigned int v21; // ecx
  int v22; // eax
  LSTATUS v23; // eax
  signed int v24; // esi
  bool v25; // sf
  void *v26; // esi
  BOOL v27; // eax
  void *v28; // ecx
  SIZE_T v29; // [esp-4h] [ebp-60h]
  int *v30; // [esp+4h] [ebp-58h]
  int v31; // [esp+14h] [ebp-48h] BYREF
  unsigned __int16 *v32; // [esp+18h] [ebp-44h]
  void *v33; // [esp+1Ch] [ebp-40h]
  HKEY hKey; // [esp+20h] [ebp-3Ch] BYREF
  __int64 v35; // [esp+24h] [ebp-38h] BYREF
  struct IDiscFormat2Data v36; // [esp+2Ch] [ebp-30h] BYREF
  unsigned int v37; // [esp+34h] [ebp-28h] BYREF
  unsigned int v38; // [esp+38h] [ebp-24h] BYREF
  unsigned int v39; // [esp+3Ch] [ebp-20h] BYREF
  unsigned int v40; // [esp+40h] [ebp-1Ch] BYREF
  LPVOID ppv; // [esp+44h] [ebp-18h] BYREF
  BYTE Data[16]; // [esp+48h] [ebp-14h] BYREF
  int v43; // [esp+58h] [ebp-4h]

  v33 = a1;
  v8 = a2;
  hKey = a2;
  v32 = a6;
  ppv = 0;
  v43 = 0;
  if ( CoCreateInstance(&CLSID_MsftDiscFormat2Data, 0, 0x17u, &_GUID_27354153_9f64_5b0f_8f00_5d77afbe261e, &ppv) < 0 )
    goto LABEL_72;
  v9 = (*(int (__thiscall **)(_DWORD, LPVOID, void *))(*(_DWORD *)ppv + 48))(*(_DWORD *)(*(_DWORD *)ppv + 48), ppv, v33);
  if ( v9 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), v9);
    goto LABEL_72;
  }
  v10 = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int *))(*(_DWORD *)ppv + 116))(
          *(_DWORD *)(*(_DWORD *)ppv + 116),
          ppv,
          &v40);
  if ( v10 >= 0 )
  {
    v11 = (void *)v40;
    if ( v40 )
    {
      *a5 = 1;
      *(_DWORD *)Data = MapImapiMediaTypeToHWDMC(v11);
      RegSetValueExW(v8, L"Media Type", 0, 4u, Data, 4u);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_SDD(
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5),
          L"Media Type",
          Data[0],
          v40);
    }
  }
  else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_Dd(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), v10, v40);
  }
  if ( *a5 )
  {
    v12 = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int *))(*(_DWORD *)ppv + 72))(
            *(_DWORD *)(*(_DWORD *)ppv + 72),
            ppv,
            &v39);
    if ( v12 >= 0 )
    {
      *(_DWORD *)Data = v39;
      RegSetValueExW(v8, L"Imapi Media State", 0, 4u, Data, 4u);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_Sd(
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5),
          L"Imapi Media State",
          Data[0]);
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_Dd(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), v12, v39);
    }
    if ( a3 )
      goto LABEL_60;
    v13 = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int *))(*(_DWORD *)ppv + 80))(
            *(_DWORD *)(*(_DWORD *)ppv + 80),
            ppv,
            &v38);
    if ( v13 >= 0 )
    {
      v35 = (__int64)(int)v38 << 11;
      RegSetValueExW(v8, L"TotalBytes", 0, 3u, (const BYTE *)&v35, 8u);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_Sdd(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), L"TotalBytes", v35, v38);
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_Dd(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), v13, v38);
    }
    v14 = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int *))(*(_DWORD *)ppv + 84))(
            *(_DWORD *)(*(_DWORD *)ppv + 84),
            ppv,
            &v37);
    if ( v14 >= 0 )
    {
      v35 = (__int64)(int)v37 << 11;
      RegSetValueExW(v8, L"FreeBytes", 0, 3u, (const BYTE *)&v35, 8u);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_Sdd(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), L"FreeBytes", v35, v37);
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_Dd(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), v14, v37);
    }
    if ( CCDBurn::_IsMediaBlankFromIMAPI(&v31, ppv, &v36, (int *)HIDWORD(v29), v30) < 0 )
      goto LABEL_60;
    v15 = v31;
    lpVtbl = v36.lpVtbl;
    v17 = v31 || v36.lpVtbl;
    *(_DWORD *)Data = v17;
    *(_DWORD *)v32 = v17;
    RegSetValueExW(v8, L"Blank Disc", 0, 4u, Data, 4u);
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_Sd(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), L"Blank Disc", Data[0]);
    if ( v15 || lpVtbl || !ShouldQueryFilesystemFreeBlocks(v40, v39) )
      goto LABEL_60;
    LODWORD(v29) = 12;
    ProcessHeap = GetProcessHeap();
    v19 = (HKEY *)HeapAlloc(ProcessHeap, 8u, v29);
    v20 = v19;
    if ( !v19 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)&v35);
      _CxxThrowException(v28, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    *v19 = 0;
    v19[1] = 0;
    if ( CCDBurn::_GetDriveIndexForVolumeName(a4, v19 + 2) < 0 )
    {
      v8 = hKey;
    }
    else
    {
      v22 = (*(int (__thiscall **)(_DWORD, void *, HKEY *))(*(_DWORD *)v33 + 56))(
              *(_DWORD *)(*(_DWORD *)v33 + 56),
              v33,
              v20 + 1);
      v8 = hKey;
      if ( v22 >= 0 )
      {
        v23 = RegOpenKeyExW(hKey, 0, 0, 0x20006u, v20);
        v24 = v23;
        v25 = v23 < 0;
        if ( v23 > 0 )
        {
          v24 = (unsigned __int16)v23 | 0x80070000;
          v25 = 1;
        }
        if ( !v25 )
        {
          if ( !SHQueueUserWorkItem(CCDBurn::_FetchRewritableFreeBlocksWorkitem, v20, 0, 0, 0, 0, 8) )
            v24 = -2147467259;
          if ( v24 >= 0 )
            goto LABEL_60;
        }
      }
    }
    FetchFreeBlocksParams::`scalar deleting destructor'((FetchFreeBlocksParams *)v20, v21);
LABEL_60:
    v26 = v33;
    if ( CCDBurn::_IsMediaSupportedForImapiOperation(
           (int)v33,
           (int)ppv,
           (struct IDiscFormat2 *)&hKey,
           (struct IDiscRecorder2 *)HIDWORD(v29),
           v30) >= 0 )
    {
      *(_DWORD *)Data = hKey;
      RegSetValueExW(v8, L"IsImapiDataBurnSupported", 0, 4u, Data, 4u);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_Sd(
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5),
          L"IsImapiDataBurnSupported",
          Data[0]);
    }
    if ( CCDBurn::_DriveAndMediaSupportErase((int)v26, (struct IDiscFormat2Vtbl **)&hKey) >= 0 )
    {
      v27 = hKey && (v39 & 0x2000) == 0;
      *(_DWORD *)Data = v27;
      RegSetValueExW(v8, L"IsImapiEraseSupported", 0, 4u, Data, 4u);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_Sd(
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5),
          L"IsImapiEraseSupported",
          Data[0]);
    }
  }
LABEL_72:
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
}
