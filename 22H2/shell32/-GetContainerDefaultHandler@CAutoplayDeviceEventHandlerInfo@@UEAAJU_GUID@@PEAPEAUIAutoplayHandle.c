/*
 * XREFs of ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandler@@@Z @ 0x180368840
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1800EF9C4 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??0CAutoplayDeviceHandler@@QEAA@XZ @ 0x180367514 (--0CAutoplayDeviceHandler@@QEAA@XZ.c)
 *     ??0CAutoplayHandler@@QEAA@XZ @ 0x180367564 (--0CAutoplayHandler@@QEAA@XZ.c)
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x180369AA0 (-Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x18036A850 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ @ 0x18036B860 (-Release@CAutoplayDeviceHandler@@UEAAKXZ.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x18036B890 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 *     _DevicePathsFromContainerIDEx @ 0x18036CA90 (_DevicePathsFromContainerIDEx.c)
 *     ?_GetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAPEAG@Z @ 0x18036D890 (-_GetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoplayDeviceEventHandlerInfo::GetContainerDefaultHandler(
        CAutoplayDeviceEventHandlerInfo *this,
        struct _GUID *a2,
        struct IAutoplayHandler **a3)
{
  HRESULT v5; // edi
  __int64 v6; // rdx
  int v7; // r14d
  HDPA v8; // rbx
  int v9; // eax
  CAutoplayDeviceHandler *v10; // rax
  CAutoplayDeviceHandler *v11; // rbp
  const unsigned __int16 *Ptr; // rax
  CAutoplayHandler *v13; // rax
  CAutoplayHandler *v14; // rsi
  HDPA hdpa; // [rsp+20h] [rbp-48h] BYREF
  CAutoplayDeviceHandler *v17; // [rsp+28h] [rbp-40h]
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  v5 = -2147020587;
  if ( !(unsigned int)SHWindowsPolicy(&POLID_NoAutoplayfornonVolume) )
  {
    hdpa = 0LL;
    v5 = DevicePathsFromContainerIDEx(a2, v6, &hdpa);
    v7 = 0;
    v8 = hdpa;
    if ( v5 >= 0 )
    {
      do
      {
        if ( *a3 )
          break;
        v9 = v8 ? *(_DWORD *)v8 : 0;
        if ( v7 >= v9 )
          break;
        v10 = (CAutoplayDeviceHandler *)operator new(0x260uLL);
        v17 = v10;
        v11 = v10 ? CAutoplayDeviceHandler::CAutoplayDeviceHandler(v10) : 0LL;
        if ( v11 )
        {
          v5 = 0;
          Ptr = (const unsigned __int16 *)g_pfn_DPA_GetPtr(v8, v7);
          if ( (int)CAutoplayDeviceHandler::Initialize(v11, Ptr) >= 0
            && (int)_GetDefaultHandler(1LL, *((_QWORD *)v11 + 2), 0LL, &pv) >= 0 )
          {
            v13 = (CAutoplayHandler *)operator new(0xE0uLL);
            v17 = v13;
            if ( v13 )
              v14 = CAutoplayHandler::CAutoplayHandler(v13);
            else
              v14 = 0LL;
            if ( v14 )
            {
              v5 = CAutoplayHandler::InitializeStatic(v14, (const unsigned __int16 *)pv);
              if ( v5 >= 0 )
                v5 = QISearch(v14, &stru_1805D07B0, &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f, (void **)a3);
              CAutoplayHandler::Release(v14);
            }
            else
            {
              v5 = -2147024882;
            }
            CoTaskMemFree(pv);
          }
          CAutoplayDeviceHandler::Release(v11);
        }
        else
        {
          v5 = -2147024882;
        }
        ++v7;
      }
      while ( v5 >= 0 );
      if ( v5 >= 0 && !*a3 )
        v5 = -2147023728;
    }
    if ( v8 )
      CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&hdpa);
  }
  return (unsigned int)v5;
}
