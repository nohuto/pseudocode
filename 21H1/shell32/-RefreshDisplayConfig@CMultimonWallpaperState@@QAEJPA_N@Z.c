/*
 * XREFs of ?RefreshDisplayConfig@CMultimonWallpaperState@@QAEJPA_N@Z @ 0x69916DC0
 * Callers:
 *     ?Init@CMultimonWallpaperState@@QAEJPA_N@Z @ 0x6995CB1B (-Init@CMultimonWallpaperState@@QAEJPA_N@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QAEXXZ @ 0x69962476 (-OnDisplayChanged@CWallpaperRenderer@@QAEXXZ.c)
 * Callees:
 *     ?Create@?$CDSA_Base@U_AdapterInfo@@@@QAEHH@Z @ 0x69915976 (-Create@-$CDSA_Base@U_AdapterInfo@@@@QAEHH@Z.c)
 *     ?_GetEntryForMonitor@CMultimonWallpaperState@@IAEPAVCMultimonWallpaperEntry@1@PAUHMONITOR__@@@Z @ 0x69915994 (-_GetEntryForMonitor@CMultimonWallpaperState@@IAEPAVCMultimonWallpaperEntry@1@PAUHMONITOR__@@@Z.c)
 *     ?GetMonitorRects@@YGHPAUHMONITOR__@@PAUtagRECT@@H@Z @ 0x69915CE7 (-GetMonitorRects@@YGHPAUHMONITOR__@@PAUtagRECT@@H@Z.c)
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SGJPAUREFRESH_DISPLAY_CONFIG_DATA@1@PAUHMONITOR__@@UtagRECT@@PBGI@Z @ 0x69915D4A (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SGJPAUREFRESH_DISPLAY_CONFIG_DATA@1@PA.c)
 *     ?ClearAdapterInfo@@YGXPAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x69915ED2 (-ClearAdapterInfo@@YGXPAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?_BuildDisplayIndex@@YGJPAUDISPLAYCONFIG_PATH_INFO@@0IPAV?$CDSA@U_AdapterInfo@@@@HI_NPAH3@Z @ 0x69915F6A (-_BuildDisplayIndex@@YGJPAUDISPLAYCONFIG_PATH_INFO@@0IPAV-$CDSA@U_AdapterInfo@@@@HI_NPAH3@Z.c)
 *     ?AttachVisibleRegion@CMultimonSpanLayout@CMultimonWallpaperState@@QAEXPAPAUHRGN__@@@Z @ 0x69916610 (-AttachVisibleRegion@CMultimonSpanLayout@CMultimonWallpaperState@@QAEXPAPAUHRGN__@@@Z.c)
 *     ?_CalculateImageOrientationThreshold@CMultimonWallpaperState@@QAEX_N@Z @ 0x6991668F (-_CalculateImageOrientationThreshold@CMultimonWallpaperState@@QAEX_N@Z.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DPA_Sort@12 @ 0x6995D930 (_DPA_Sort@12.c)
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x69968833 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

LONG __thiscall CMultimonWallpaperState::RefreshDisplayConfig(CMultimonWallpaperState *this, bool *a2)
{
  CMultimonWallpaperState *v2; // esi
  const unsigned __int16 *v3; // ebx
  HDPA v4; // eax
  int v5; // eax
  LONG DisplayConfigBufferSizes; // edi
  DISPLAYCONFIG_PATH_INFO *v7; // edi
  DISPLAYCONFIG_MODE_INFO *v8; // eax
  LONG v9; // eax
  int v10; // ecx
  bool v11; // sf
  int v12; // ecx
  int i; // edx
  int v14; // ecx
  struct _DSA **ItemPtr; // eax
  int v16; // edx
  struct _DSA *v17; // ecx
  int v18; // eax
  UINT32 *v19; // eax
  int v20; // ecx
  int v21; // ecx
  unsigned __int32 v22; // eax
  bool v23; // zf
  HMONITOR v24; // eax
  UINT32 *v25; // esi
  int v26; // ecx
  unsigned __int16 *v27; // edx
  unsigned __int16 *v28; // esi
  unsigned __int16 *v29; // eax
  unsigned __int32 v30; // ecx
  HANDLE ProcessHeap; // eax
  HANDLE v32; // eax
  char v33; // al
  int v34; // eax
  char v35; // cl
  int SystemMetrics; // esi
  int v37; // eax
  const unsigned __int16 *v38; // esi
  bool *v39; // esi
  POINT v41; // [esp-Ch] [ebp-608h]
  size_t v42; // [esp-4h] [ebp-600h]
  size_t v43; // [esp-4h] [ebp-600h]
  void *v44; // [esp-4h] [ebp-600h]
  void *v45; // [esp-4h] [ebp-600h]
  const unsigned __int16 *v46; // [esp+0h] [ebp-5FCh]
  const unsigned __int16 *v47; // [esp+0h] [ebp-5FCh]
  unsigned int *v48; // [esp+4h] [ebp-5F8h]
  unsigned int v49; // [esp+4h] [ebp-5F8h]
  unsigned int *v50; // [esp+4h] [ebp-5F8h]
  struct _DSA **v51; // [esp+10h] [ebp-5ECh]
  int v52; // [esp+14h] [ebp-5E8h]
  int v53; // [esp+18h] [ebp-5E4h]
  HDSA hdsa; // [esp+20h] [ebp-5DCh] BYREF
  unsigned int v55; // [esp+24h] [ebp-5D8h]
  unsigned __int32 v56; // [esp+28h] [ebp-5D4h]
  LPVOID v57; // [esp+2Ch] [ebp-5D0h]
  LPVOID lpMem; // [esp+30h] [ebp-5CCh]
  UINT32 *v59; // [esp+34h] [ebp-5C8h]
  CMultimonWallpaperState *v60; // [esp+38h] [ebp-5C4h]
  POINT pt; // [esp+3Ch] [ebp-5C0h] BYREF
  int v62; // [esp+44h] [ebp-5B8h]
  int v63; // [esp+48h] [ebp-5B4h]
  HRGN v64; // [esp+4Ch] [ebp-5B0h] BYREF
  char v65; // [esp+50h] [ebp-5ACh]
  int v66; // [esp+64h] [ebp-598h]
  int v67; // [esp+68h] [ebp-594h]
  unsigned __int16 *v68; // [esp+70h] [ebp-58Ch]
  UINT32 numModeInfoArrayElements; // [esp+74h] [ebp-588h] BYREF
  UINT32 numPathArrayElements; // [esp+78h] [ebp-584h] BYREF
  DISPLAYCONFIG_DEVICE_INFO_HEADER v71; // [esp+7Ch] [ebp-580h] BYREF
  _BYTE v72[896]; // [esp+90h] [ebp-56Ch] BYREF
  unsigned __int16 *v73; // [esp+410h] [ebp-1ECh]
  unsigned __int32 v74; // [esp+414h] [ebp-1E8h]
  DISPLAYCONFIG_DEVICE_INFO_HEADER requestPacket; // [esp+42Ch] [ebp-1D0h] BYREF
  char v76[264]; // [esp+4D0h] [ebp-12Ch] BYREF
  tagRECT v77; // [esp+5D8h] [ebp-24h] BYREF
  _DWORD pvData[5]; // [esp+5E8h] [ebp-14h] BYREF

  v2 = this;
  v60 = this;
  v3 = 0;
  if ( a2 )
    *a2 = 0;
  LODWORD(v42) = 52;
  memset(&pt.y, 0, v42);
  v4 = *(HDPA *)v2;
  pt.y = (LONG)v2;
  if ( v4 )
    v5 = *(_DWORD *)v4;
  else
    v5 = 0;
  v62 = v5;
  v63 = v5;
  v65 = 1;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(2u, &numPathArrayElements, &numModeInfoArrayElements);
  if ( DisplayConfigBufferSizes >= 0 )
  {
    v7 = (DISPLAYCONFIG_PATH_INFO *)operator new[](
                                      (72 * (unsigned __int64)numPathArrayElements) >> 32 != 0
                                    ? -1
                                    : 72 * numPathArrayElements,
                                      (const struct std::nothrow_t *)&std::nothrow);
    lpMem = v7;
    v8 = (DISPLAYCONFIG_MODE_INFO *)operator new[](
                                      (unsigned __int64)numModeInfoArrayElements >> 26 != 0
                                    ? -1
                                    : numModeInfoArrayElements << 6,
                                      (const struct std::nothrow_t *)&std::nothrow);
    v57 = v8;
    if ( v7 && v8 )
    {
      v9 = QueryDisplayConfig(2u, &numPathArrayElements, v7, &numModeInfoArrayElements, v8, 0);
      v55 = v9;
      v11 = v9 < 0;
      if ( v9 > 0 )
      {
        v55 = (unsigned __int16)v9 | 0x80070000;
        v11 = 1;
      }
      if ( v11 )
      {
        LODWORD(v43) = &pt.y;
        DisplayConfigBufferSizes = !EnumDisplayMonitors(
                                      0,
                                      0,
                                      CMultimonWallpaperState::s_RefreshDisplayMonitorEnumProc,
                                      v43)
                                 ? v55
                                 : 0;
      }
      else
      {
        hdsa = 0;
        CDSA_Base<_AdapterInfo>::Create(&hdsa, v10);
        DisplayConfigBufferSizes = _BuildDisplayIndex(v7, numPathArrayElements, &hdsa, v12, v12, 1, 0, 0);
        if ( DisplayConfigBufferSizes >= 0 )
        {
          DisplayConfigBufferSizes = -2147467259;
          v55 = 0;
          for ( i = 0; ; i = ++v55 )
          {
            v14 = hdsa ? *(_DWORD *)hdsa : 0;
            if ( i >= v14 )
              break;
            ItemPtr = (struct _DSA **)g_pfn_DSA_GetItemPtr(hdsa, i);
            v51 = ItemPtr;
            if ( ItemPtr )
            {
              v16 = 0;
              v53 = 0;
LABEL_20:
              v17 = ItemPtr[3];
              if ( v17 )
                v18 = *(_DWORD *)v17;
              else
                v18 = 0;
              if ( v16 >= v18 )
                continue;
              v19 = (UINT32 *)g_pfn_DSA_GetItemPtr(v17, v16);
              v59 = v19;
              if ( v19[1] == -1 )
                goto LABEL_63;
              if ( !*((_BYTE *)v19 + 8) )
                goto LABEL_63;
              LODWORD(v43) = 412;
              memset(&requestPacket.adapterId, 0, v43);
              requestPacket.size = 420;
              requestPacket.type = DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_NAME;
              requestPacket.adapterId = *(LUID *)((char *)lpMem + 72 * v59[3] + 20);
              requestPacket.id = *v59;
              if ( DisplayConfigGetDeviceInfo(&requestPacket) )
                goto LABEL_63;
              DisplayConfigBufferSizes = 0;
              pt.x = 72 * v59[3];
              v20 = *(_DWORD *)((char *)lpMem + pt.x + 12);
              if ( v20 == -1 )
                goto LABEL_63;
              v21 = v20 << 6;
              v52 = v21;
              v56 = *(_DWORD *)((char *)v57 + v21 + 16);
              if ( !v56 )
                goto LABEL_63;
              v22 = *(_DWORD *)((char *)v57 + v21 + 20);
              if ( !v22 )
                goto LABEL_63;
              v23 = *(_DWORD *)((char *)lpMem + pt.x + 40) == 2;
              v2 = v60;
              pt.x = *(_DWORD *)((char *)lpMem + pt.x + 40);
              if ( v23 || pt.x == 4 )
              {
                pt.x = *(_DWORD *)((char *)v57 + v21 + 28) + (v22 >> 1);
                v22 = v56;
              }
              else
              {
                pt.x = *(_DWORD *)((char *)v57 + v21 + 28) + (v56 >> 1);
                v2 = v60;
              }
              v41.y = *(_DWORD *)((char *)v57 + v21 + 32) + (v22 >> 1);
              v41.x = pt.x;
              v24 = MonitorFromPoint(v41, 0);
              pt.x = (LONG)v24;
              if ( !v24 || CMultimonWallpaperState::_GetEntryForMonitor((HDPA *)v2, v24) )
                goto LABEL_63;
              GetMonitorRects(&v77, (HMONITOR)pt.x, 0, (struct tagRECT *)HIDWORD(v43), (int)v48);
              v25 = v59;
              DisplayConfigBufferSizes = CMultimonWallpaperState::_RefreshDisplayConfigForMonitor(
                                           (HMONITOR)pt.x,
                                           (int)&pt.y,
                                           (struct CMultimonWallpaperState::REFRESH_DISPLAY_CONFIG_DATA *)v76,
                                           (HMONITOR)(v59[1] + 1),
                                           v77,
                                           v46,
                                           v49);
              if ( DisplayConfigBufferSizes < 0 )
                goto LABEL_62;
              LODWORD(v43) = 920;
              memset(v72, 0, v43);
              v26 = 72 * v25[3];
              v71.size = 940;
              v71.type = -7;
              v71.adapterId = *(LUID *)((char *)lpMem + v26 + 20);
              v71.id = *v25;
              if ( DisplayConfigGetDeviceInfo(&v71) )
                goto LABEL_62;
              v27 = (unsigned __int16 *)v74;
              pt.x = (LONG)v73;
              if ( (unsigned int)v73 <= v74 )
                pt.x = v74;
              v28 = *(unsigned __int16 **)((char *)v57 + v52 + 16);
              v29 = *(unsigned __int16 **)((char *)v57 + v52 + 20);
              v30 = (unsigned __int32)v28;
              if ( v28 <= v29 )
                v30 = *(_DWORD *)((char *)v57 + v52 + 20);
              if ( pt.x <= v30 )
              {
                if ( v28 <= v29 )
                {
                  v59 = *(UINT32 **)((char *)v57 + v52 + 20);
LABEL_49:
                  v27 = (unsigned __int16 *)v74;
                }
                else
                {
                  v59 = *(UINT32 **)((char *)v57 + v52 + 16);
                }
              }
              else
              {
                if ( (unsigned int)v73 > v74 )
                {
                  v59 = (UINT32 *)v73;
                  goto LABEL_49;
                }
                v59 = (UINT32 *)v74;
              }
              if ( v68 > (unsigned __int16 *)v59 )
                goto LABEL_62;
              if ( v73 <= v27 )
              {
                pt.x = (LONG)v27;
              }
              else
              {
                v27 = (unsigned __int16 *)v74;
                pt.x = (LONG)v73;
              }
              v56 = (unsigned __int32)v28;
              if ( v28 <= v29 )
                v56 = (unsigned __int32)v29;
              if ( pt.x <= v56 )
              {
                v68 = v28;
                if ( v28 <= v29 )
                  v68 = v29;
LABEL_62:
                v2 = v60;
                goto LABEL_63;
              }
              v2 = v60;
              if ( v73 <= v27 )
                v68 = v27;
              else
                v68 = v73;
LABEL_63:
              ItemPtr = v51;
              v16 = ++v53;
              goto LABEL_20;
            }
          }
          ClearAdapterInfo(&hdsa, 1);
        }
        pvData[4] = -1;
      }
    }
    else
    {
      DisplayConfigBufferSizes = -2147024882;
    }
    if ( lpMem )
    {
      v44 = lpMem;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v44);
    }
    if ( v57 )
    {
      v45 = v57;
      v32 = GetProcessHeap();
      HeapFree(v32, 0, v45);
    }
  }
  if ( *(_DWORD *)v2 )
  {
    LODWORD(v43) = 0;
    DPA_Sort(*(HDPA *)v2, CMultimonWallpaperState::CMultimonWallpaperEntry::s_MultimonWallpaperEntrySort, v43);
  }
  CMultimonWallpaperState::CMultimonSpanLayout::AttachVisibleRegion((CMultimonWallpaperState *)((char *)v2 + 4), &v64);
  if ( v66 <= 0 || (v33 = 1, v67 <= 0) )
    v33 = 0;
  v23 = v66 == 0;
  v11 = v66 < 0;
  *((_BYTE *)v2 + 293) = v33;
  CMultimonWallpaperState::_CalculateImageOrientationThreshold(v2, !v11 && !v23);
  v34 = v66 + v67;
  *((_DWORD *)v2 + 76) = v66 + v67;
  if ( *((_DWORD *)v2 + 77) >= v34 )
    *((_DWORD *)v2 + 77) = -1;
  if ( !v65 || (v35 = 1, !*((_BYTE *)v2 + 32)) )
    v35 = 0;
  *((_BYTE *)v2 + 292) = v35;
  *((_BYTE *)v2 + 292) &= (v34 == 0) - 1;
  SystemMetrics = GetSystemMetrics(79);
  if ( GetSystemMetrics(78) <= SystemMetrics )
    v37 = GetSystemMetrics(79);
  else
    v37 = GetSystemMetrics(78);
  v38 = (const unsigned __int16 *)v37;
  if ( a2 )
  {
    if ( SHRegGetDWORD((HKEY)&stru_69855BF0, pvData, (const unsigned __int16 *)HIDWORD(v43), v48) >= 0
      && (unsigned int)v38 <= pvData[0] )
    {
      v39 = a2;
    }
    else
    {
      SHRegSetDWORD((HKEY)&stru_69855BF0, v38, v47, (unsigned int)v50);
      v39 = a2;
      *a2 = 1;
    }
    if ( SHRegGetDWORD((HKEY)&stru_69855C28, pvData, v47, v50) < 0 || (unsigned int)v68 > pvData[0] )
    {
      SHRegSetDWORD((HKEY)&stru_69855C28, v68, (const unsigned __int16 *)HIDWORD(v43), (unsigned int)v48);
      *v39 = 1;
    }
  }
  if ( DisplayConfigBufferSizes >= 0 )
  {
    if ( *(_DWORD *)v60 )
      v3 = **(const unsigned __int16 ***)v60;
    SHRegSetDWORD((HKEY)&stru_6984697C, v3, (const unsigned __int16 *)HIDWORD(v43), (unsigned int)v48);
  }
  return DisplayConfigBufferSizes;
}
