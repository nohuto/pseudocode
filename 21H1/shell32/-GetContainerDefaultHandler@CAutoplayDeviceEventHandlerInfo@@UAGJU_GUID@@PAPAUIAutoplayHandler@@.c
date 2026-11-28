/*
 * XREFs of ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPAUIAutoplayHandler@@@Z @ 0x69B4E4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ @ 0x698AB42A (-Destroy@-$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CAutoplayDeviceHandler@@QAE@XZ @ 0x69B4D4E5 (--0CAutoplayDeviceHandler@@QAE@XZ.c)
 *     ??0CAutoplayHandler@@QAE@XZ @ 0x69B4D527 (--0CAutoplayHandler@@QAE@XZ.c)
 *     ?Initialize@CAutoplayDeviceHandler@@UAGJPBG@Z @ 0x69B4F2C0 (-Initialize@CAutoplayDeviceHandler@@UAGJPBG@Z.c)
 *     ?InitializeStatic@CAutoplayHandler@@UAGJPBG@Z @ 0x69B4FCB0 (-InitializeStatic@CAutoplayHandler@@UAGJPBG@Z.c)
 *     ?Release@CAutoplayDeviceHandler@@UAGKXZ @ 0x69B50990 (-Release@CAutoplayDeviceHandler@@UAGKXZ.c)
 *     ?Release@CAutoplayHandler@@UAGKXZ @ 0x69B509C0 (-Release@CAutoplayHandler@@UAGKXZ.c)
 *     _DevicePathsFromContainerIDEx @ 0x69B51741 (_DevicePathsFromContainerIDEx.c)
 *     ?_GetDefaultHandler@@YGJW4AUTOPLAY_DEFAULT_TYPE@@PBG1PAPAG@Z @ 0x69B52347 (-_GetDefaultHandler@@YGJW4AUTOPLAY_DEFAULT_TYPE@@PBG1PAPAG@Z.c)
 */

HRESULT __stdcall CAutoplayDeviceEventHandlerInfo::GetContainerDefaultHandler(
        CAutoplayDeviceEventHandlerInfo *this,
        struct _GUID a2,
        struct IAutoplayHandler **a3)
{
  void **v3; // ebx
  HRESULT v4; // edi
  int v5; // eax
  int v6; // ecx
  HDPA v7; // esi
  int v8; // eax
  HANDLE ProcessHeap; // eax
  CAutoplayDeviceHandler *v10; // eax
  CAutoplayDeviceHandler *v11; // ebx
  const unsigned __int16 *Ptr; // eax
  HANDLE v13; // eax
  CAutoplayHandler *v14; // eax
  CAutoplayHandler *v15; // eax
  CAutoplayHandler *v16; // ebx
  void *v18; // ecx
  SIZE_T v19; // [esp-4h] [ebp-58h]
  _BYTE v20[12]; // [esp+14h] [ebp-40h] BYREF
  CAutoplayDeviceHandler *v21; // [esp+20h] [ebp-34h]
  HDPA hdpa; // [esp+24h] [ebp-30h] BYREF
  void **ppv; // [esp+28h] [ebp-2Ch]
  int i; // [esp+2Ch] [ebp-28h]
  unsigned __int16 *i_4; // [esp+30h] [ebp-24h] BYREF
  struct _GUID v26; // [esp+34h] [ebp-20h] BYREF
  int v27; // [esp+50h] [ebp-4h]

  v3 = (void **)a3;
  ppv = (void **)a3;
  v26 = a2;
  v4 = -2147020587;
  *a3 = 0;
  if ( !SHWindowsPolicy(POLID_NoAutoplayfornonVolume) )
  {
    hdpa = 0;
    v27 = 0;
    v5 = DevicePathsFromContainerIDEx(&v26, &hdpa);
    v6 = 0;
    i = 0;
    v7 = hdpa;
    v4 = v5;
    while ( v4 >= 0 )
    {
      if ( *v3 || (!v7 ? (v8 = 0) : (v8 = *(_DWORD *)v7), v6 >= v8) )
      {
        if ( !*v3 )
          v4 = -2147023728;
        break;
      }
      LODWORD(v19) = 568;
      ProcessHeap = GetProcessHeap();
      v10 = (CAutoplayDeviceHandler *)HeapAlloc(ProcessHeap, 8u, v19);
      if ( !v10 )
        goto LABEL_28;
      v11 = CAutoplayDeviceHandler::CAutoplayDeviceHandler(v10);
      v21 = v11;
      if ( v11 )
      {
        LODWORD(v19) = i;
        v4 = 0;
        Ptr = (const unsigned __int16 *)g_pfn_DPA_GetPtr(v7, v19);
        if ( CAutoplayDeviceHandler::Initialize(v11, Ptr) >= 0
          && _GetDefaultHandler(1, *((_DWORD *)v11 + 2), 0, &i_4) >= 0 )
        {
          LODWORD(v19) = 140;
          v13 = GetProcessHeap();
          v14 = (CAutoplayHandler *)HeapAlloc(v13, 8u, v19);
          if ( !v14 )
          {
LABEL_28:
            std::bad_alloc::bad_alloc((std::bad_alloc *)v20);
            _CxxThrowException(v18, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
          }
          v15 = CAutoplayHandler::CAutoplayHandler(v14);
          v16 = v15;
          if ( v15 )
          {
            v4 = CAutoplayHandler::InitializeStatic(v15, i_4);
            if ( v4 >= 0 )
              v4 = QISearch(v16, &stru_6981D988, &_GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f, ppv);
            CAutoplayHandler::Release(v16);
          }
          else
          {
            v4 = -2147024882;
          }
          CoTaskMemFree(i_4);
          v11 = v21;
        }
        CAutoplayDeviceHandler::Release(v11);
      }
      else
      {
        v4 = -2147024882;
      }
      v3 = ppv;
      v6 = ++i;
    }
    if ( v7 )
      CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyCoTaskMem>::Destroy(&hdpa);
  }
  return v4;
}
