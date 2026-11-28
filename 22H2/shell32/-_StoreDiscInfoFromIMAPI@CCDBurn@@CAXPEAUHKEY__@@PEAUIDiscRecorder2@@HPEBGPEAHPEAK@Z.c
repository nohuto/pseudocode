/*
 * XREFs of ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z @ 0x1801F8F20
 * Callers:
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x1801F88A8 (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??_GFetchFreeBlocksParams@@QEAAPEAXI@Z @ 0x1801E92DC (--_GFetchFreeBlocksParams@@QEAAPEAXI@Z.c)
 *     ?MapImapiMediaTypeToHWDMC@@YAKW4_IMAPI_MEDIA_PHYSICAL_TYPE@@@Z @ 0x1801EC048 (-MapImapiMediaTypeToHWDMC@@YAKW4_IMAPI_MEDIA_PHYSICAL_TYPE@@@Z.c)
 *     ?_DriveAndMediaSupportErase@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAH@Z @ 0x1801F0E78 (-_DriveAndMediaSupportErase@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAH@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x1801F37A0 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     ?_IsMediaBlankFromIMAPI@CCDBurn@@CAJPEAUIDiscFormat2Data@@PEAH1@Z @ 0x1801F5824 (-_IsMediaBlankFromIMAPI@CCDBurn@@CAJPEAUIDiscFormat2Data@@PEAH1@Z.c)
 *     ?_IsMediaSupportedForImapiOperation@CCDBurn@@CAJPEAUIDiscFormat2@@PEAUIDiscRecorder2@@PEAH@Z @ 0x1801F58F0 (-_IsMediaSupportedForImapiOperation@CCDBurn@@CAJPEAUIDiscFormat2@@PEAUIDiscRecorder2@@PEAH@Z.c)
 *     WPP_SF_d @ 0x1801FAD28 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1801FAD88 (WPP_SF_Dd.c)
 *     WPP_SF_Sd @ 0x1801FAF90 (WPP_SF_Sd.c)
 *     WPP_SF_SDD @ 0x1801FB014 (WPP_SF_SDD.c)
 *     WPP_SF_Sdd @ 0x1801FB240 (WPP_SF_Sdd_ea_1801FB240.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCDBurn::_StoreDiscInfoFromIMAPI(
        HKEY hKey,
        struct IDiscRecorder2 *a2,
        int a3,
        unsigned __int16 *a4,
        int *a5,
        unsigned int *a6)
{
  int v9; // eax
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // r8
  _IMAPI_MEDIA_PHYSICAL_TYPE v13; // ecx
  DWORD cbData; // r8d
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // eax
  int v22; // ebx
  int v23; // edi
  int v24; // eax
  int v25; // r15d
  unsigned int *v26; // rax
  unsigned int *v27; // rbx
  LSTATUS v28; // eax
  signed int v29; // edi
  int v30; // [rsp+40h] [rbp-39h] BYREF
  unsigned int *v31; // [rsp+48h] [rbp-31h]
  unsigned __int16 *v32; // [rsp+50h] [rbp-29h]
  BYTE Data[4]; // [rsp+58h] [rbp-21h] BYREF
  int v34; // [rsp+5Ch] [rbp-1Dh] BYREF
  int v35; // [rsp+60h] [rbp-19h] BYREF
  _IMAPI_MEDIA_PHYSICAL_TYPE v36; // [rsp+64h] [rbp-15h] BYREF
  struct IDiscFormat2 *ppv; // [rsp+68h] [rbp-11h] BYREF
  int v38; // [rsp+70h] [rbp-9h] BYREF
  BYTE v39[8]; // [rsp+78h] [rbp-1h] BYREF

  v32 = a4;
  v31 = a6;
  ppv = 0LL;
  if ( CoCreateInstance(
         &CLSID_MsftDiscFormat2Data,
         0LL,
         0x17u,
         &GUID_27354153_9f64_5b0f_8f00_5d77afbe261e,
         (LPVOID *)&ppv) >= 0 )
  {
    v9 = ((__int64 (__fastcall *)(struct IDiscFormat2 *, struct IDiscRecorder2 *))ppv->lpVtbl[1].QueryInterface)(
           ppv,
           a2);
    if ( v9 >= 0 )
    {
      v10 = ((__int64 (__fastcall *)(struct IDiscFormat2 *, _IMAPI_MEDIA_PHYSICAL_TYPE *))ppv->lpVtbl[2].GetIDsOfNames)(
              ppv,
              &v36);
      v11 = (unsigned int)v10;
      v12 = 4LL;
      if ( v10 >= 0 )
      {
        v13 = v36;
        if ( v36 )
        {
          *a5 = 1;
          *(_DWORD *)Data = MapImapiMediaTypeToHWDMC(v13);
          RegSetValueExW(hKey, L"Media Type", 0, cbData, Data, cbData);
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            WPP_SF_SDD(*((_QWORD *)WPP_GLOBAL_Control + 2), 49, v12, (unsigned int)L"Media Type", Data[0], v36);
          }
        }
      }
      else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          48LL,
          &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          (unsigned int)v10,
          v36);
      }
      if ( *a5 )
      {
        v15 = ((__int64 (__fastcall *)(struct IDiscFormat2 *, int *, __int64, __int64))ppv->lpVtbl[1].Invoke)(
                ppv,
                &v35,
                v12,
                v11);
        v17 = (unsigned int)v15;
        if ( v15 >= 0 )
        {
          *(_DWORD *)Data = v35;
          RegSetValueExW(hKey, L"Imapi Media State", 0, 4u, Data, 4u);
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            WPP_SF_Sd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              51,
              (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
              (unsigned int)L"Imapi Media State",
              Data[0]);
          }
        }
        else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            50LL,
            &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
            (unsigned int)v15,
            v35);
        }
        if ( a3 )
          goto LABEL_67;
        v18 = ((__int64 (__fastcall *)(struct IDiscFormat2 *, int *, __int64, __int64))ppv->lpVtbl[1].IsCurrentMediaSupported)(
                ppv,
                &v38,
                v16,
                v17);
        v20 = (unsigned int)v18;
        if ( v18 >= 0 )
        {
          *(_QWORD *)v39 = (__int64)v38 << 11;
          RegSetValueExW(hKey, L"TotalBytes", 0, 3u, v39, 8u);
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            WPP_SF_Sdd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              53,
              (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
              (unsigned int)L"TotalBytes",
              v39[0],
              v38);
          }
        }
        else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            52LL,
            &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
            (unsigned int)v18,
            v38);
        }
        v21 = ((__int64 (__fastcall *)(struct IDiscFormat2 *, int *, __int64, __int64))ppv->lpVtbl[1].get_MediaPhysicallyBlank)(
                ppv,
                &v34,
                v19,
                v20);
        if ( v21 >= 0 )
        {
          *(_QWORD *)v39 = (__int64)v34 << 11;
          RegSetValueExW(hKey, L"FreeBytes", 0, 3u, v39, 8u);
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            WPP_SF_Sdd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              55,
              (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
              (unsigned int)L"FreeBytes",
              v39[0],
              v34);
          }
        }
        else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            54LL,
            &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
            (unsigned int)v21,
            v34);
        }
        if ( (int)CCDBurn::_IsMediaBlankFromIMAPI((struct IDiscFormat2Data *)ppv, (int *)v39, &v30) < 0 )
        {
LABEL_67:
          v25 = 1;
        }
        else
        {
          v22 = v30;
          v23 = *(_DWORD *)v39;
          if ( *(_DWORD *)v39 || v30 )
          {
            v25 = 1;
            v24 = 1;
          }
          else
          {
            v24 = 0;
            v25 = 1;
          }
          *(_DWORD *)Data = v24;
          *v31 = v24;
          RegSetValueExW(hKey, L"Blank Disc", 0, 4u, Data, 4u);
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            WPP_SF_Sd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              56,
              (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
              (unsigned int)L"Blank Disc",
              Data[0]);
          }
          if ( !v23
            && !v22
            && (v36 == IMAPI_MEDIA_TYPE_DVDRAM
             || v36 == IMAPI_MEDIA_TYPE_DVDPLUSRW
             || v36 == IMAPI_MEDIA_TYPE_DVDDASHRW
             || v36 == IMAPI_MEDIA_TYPE_DVDPLUSRW_DUALLAYER
             || v36 == IMAPI_MEDIA_TYPE_BDRE)
            && (v35 & 0x4000) == 0
            && (v35 & 0xD) != 0 )
          {
            v26 = (unsigned int *)operator new(0x18uLL);
            v27 = v26;
            v31 = v26;
            if ( v26 )
            {
              *(_QWORD *)v26 = 0LL;
              *((_QWORD *)v26 + 1) = 0LL;
            }
            else
            {
              v27 = 0LL;
            }
            if ( v27 )
            {
              if ( (int)CCDBurn::_GetDriveIndexForVolumeName((char *)v32, (int *)v27 + 4) < 0
                || ((int (__fastcall *)(struct IDiscRecorder2 *, unsigned int *))a2->lpVtbl->get_ActiveDiscRecorder)(
                     a2,
                     v27 + 2) < 0 )
              {
                goto LABEL_66;
              }
              v28 = RegOpenKeyExW(hKey, 0LL, 0, 0x20006u, (PHKEY)v27);
              v29 = v28;
              if ( v28 > 0 )
                v29 = (unsigned __int16)v28 | 0x80070000;
              if ( v29 < 0 )
                goto LABEL_66;
              if ( !(unsigned int)SHQueueUserWorkItem(
                                    CCDBurn::_FetchRewritableFreeBlocksWorkitem,
                                    v27,
                                    0LL,
                                    0LL,
                                    0LL,
                                    0LL,
                                    8) )
                v29 = -2147467259;
              if ( v29 < 0 )
LABEL_66:
                FetchFreeBlocksParams::`scalar deleting destructor'((FetchFreeBlocksParams *)v27);
            }
          }
        }
        if ( (int)CCDBurn::_IsMediaSupportedForImapiOperation(ppv, a2, &v34) >= 0 )
        {
          *(_DWORD *)Data = v34;
          RegSetValueExW(hKey, L"IsImapiDataBurnSupported", 0, 4u, Data, 4u);
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            WPP_SF_Sd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              57,
              (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
              (unsigned int)L"IsImapiDataBurnSupported",
              Data[0]);
          }
        }
        if ( (int)CCDBurn::_DriveAndMediaSupportErase(a2, &v34) >= 0 )
        {
          if ( !v34 || (v35 & 0x2000) != 0 )
            v25 = 0;
          *(_DWORD *)Data = v25;
          RegSetValueExW(hKey, L"IsImapiEraseSupported", 0, 4u, Data, 4u);
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            WPP_SF_Sd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              58,
              (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
              (unsigned int)L"IsImapiEraseSupported",
              Data[0]);
          }
        }
      }
    }
    else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        47LL,
        &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
        (unsigned int)v9);
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
}
