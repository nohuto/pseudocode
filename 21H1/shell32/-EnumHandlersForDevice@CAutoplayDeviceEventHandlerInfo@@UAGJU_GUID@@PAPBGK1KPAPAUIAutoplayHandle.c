/*
 * XREFs of ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPBGK1KPAPAUIAutoplayHandlerList@@@Z @ 0x69B4DFF0
 * Callers:
 *     ?GetHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PBG1PAPAUIAutoplayHandler@@@Z @ 0x69B4EA20 (-GetHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PBG1PAPAUIAutoplayHandler@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ @ 0x698AB42A (-Destroy@-$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CAutoplayDeviceHandler@@QAE@XZ @ 0x69B4D4E5 (--0CAutoplayDeviceHandler@@QAE@XZ.c)
 *     ?Initialize@CAutoplayDeviceHandler@@UAGJPBG@Z @ 0x69B4F2C0 (-Initialize@CAutoplayDeviceHandler@@UAGJPBG@Z.c)
 *     ?Release@CAutoplayDeviceHandler@@UAGKXZ @ 0x69B50990 (-Release@CAutoplayDeviceHandler@@UAGKXZ.c)
 *     ?SetInclusionExclusionLists@CAutoplayDeviceHandler@@QAEJPBQBGK0K@Z @ 0x69B51039 (-SetInclusionExclusionLists@CAutoplayDeviceHandler@@QAEJPBQBGK0K@Z.c)
 *     _DevicePathsFromContainerIDEx @ 0x69B51741 (_DevicePathsFromContainerIDEx.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@@Z @ 0x69B51DC1 (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@@.c)
 *     ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IAEJAAV?$CDPACoTaskMem@G@@PAPBGKH@Z @ 0x69B534D5 (-_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IAEJAAV-$CDPACoTaskMem@G@@PAPB.c)
 */

int __stdcall CAutoplayDeviceEventHandlerInfo::EnumHandlersForDevice(
        CAutoplayDeviceEventHandlerInfo *this,
        struct _GUID a2,
        const unsigned __int16 **a3,
        unsigned int a4,
        const unsigned __int16 **a5,
        unsigned int a6,
        struct IAutoplayHandlerList **a7)
{
  int AutoplayHandlerList; // ebx
  struct IAutoplayHandlerList **v8; // edi
  int v9; // eax
  HDPA v10; // esi
  int v11; // eax
  HDPA v12; // edi
  int j; // ecx
  int v14; // eax
  HANDLE ProcessHeap; // eax
  CAutoplayDeviceHandler *v16; // eax
  CAutoplayDeviceHandler *v17; // ecx
  unsigned int v18; // edx
  const unsigned __int16 *const *v19; // ebx
  const unsigned __int16 *Ptr; // eax
  struct IAutoplayHandlerList *v21; // eax
  int v22; // eax
  signed int v23; // esi
  struct IAutoplayHandlerList **v24; // edi
  void *v26; // ecx
  SIZE_T v27; // [esp-4h] [ebp-64h]
  CAutoplayDeviceHandler *v28; // [esp+10h] [ebp-50h]
  HDPA v29; // [esp+14h] [ebp-4Ch] BYREF
  const unsigned __int16 *const **v30; // [esp+18h] [ebp-48h] BYREF
  struct IAutoplayHandlerList **v31; // [esp+1Ch] [ebp-44h]
  HDPA hdpa; // [esp+20h] [ebp-40h] BYREF
  _DWORD i[5]; // [esp+24h] [ebp-3Ch] BYREF
  char v34[4]; // [esp+38h] [ebp-28h] BYREF
  struct _FILETIME v35; // [esp+3Ch] [ebp-24h] BYREF
  unsigned int v36; // [esp+44h] [ebp-1Ch] BYREF
  unsigned int v37; // [esp+48h] [ebp-18h] BYREF
  struct IAutoplayHandlerList *v38[4]; // [esp+4Ch] [ebp-14h] BYREF
  int v39; // [esp+5Ch] [ebp-4h]

  i[0] = a3;
  *(struct _GUID *)&i[1] = a2;
  AutoplayHandlerList = -2147020587;
  v8 = a7;
  v31 = a7;
  *a7 = 0;
  if ( !SHWindowsPolicy(POLID_NoAutoplayfornonVolume) )
  {
    v29 = 0;
    v39 = 0;
    v9 = CAutoplayDeviceEventHandlerInfo::_RepackageEventHandlerListAsDPA(&v29, a5, a6, 1);
    v10 = v29;
    AutoplayHandlerList = v9;
    if ( v9 >= 0 )
    {
      v30 = 0;
      LOBYTE(v39) = 1;
      AutoplayHandlerList = CAutoplayDeviceEventHandlerInfo::_RepackageEventHandlerListAsDPA(&v30, i[0], a4, 0);
      if ( AutoplayHandlerList >= 0 )
      {
        hdpa = 0;
        LOBYTE(v39) = 2;
        v11 = DevicePathsFromContainerIDEx(&i[1], &hdpa);
        v12 = hdpa;
        AutoplayHandlerList = v11;
        for ( j = 0; ; j = i[0] + 1 )
        {
          i[0] = j;
          if ( AutoplayHandlerList < 0 )
            break;
          v14 = v12 ? *(_DWORD *)v12 : 0;
          if ( j >= v14 )
            break;
          LODWORD(v27) = 568;
          ProcessHeap = GetProcessHeap();
          v16 = (CAutoplayDeviceHandler *)HeapAlloc(ProcessHeap, 8u, v27);
          if ( !v16 )
          {
            std::bad_alloc::bad_alloc((std::bad_alloc *)v34);
            _CxxThrowException(v26, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
          }
          v17 = CAutoplayDeviceHandler::CAutoplayDeviceHandler(v16);
          v28 = v17;
          if ( v17 )
          {
            if ( v10 )
              v18 = *(_DWORD *)v10;
            else
              v18 = 0;
            if ( v30 )
              v19 = *v30;
            else
              v19 = 0;
            AutoplayHandlerList = CAutoplayDeviceHandler::SetInclusionExclusionLists(
                                    v17,
                                    v30[1],
                                    (unsigned int)v19,
                                    *((const unsigned __int16 *const **)v10 + 1),
                                    v18);
            if ( AutoplayHandlerList >= 0 )
            {
              LODWORD(v27) = i[0];
              Ptr = (const unsigned __int16 *)g_pfn_DPA_GetPtr(v12, v27);
              if ( CAutoplayDeviceHandler::Initialize(v28, Ptr) >= 0 )
              {
                v38[0] = 0;
                LOBYTE(v39) = 3;
                v35.dwLowDateTime = 0;
                v35.dwHighDateTime = 0;
                AutoplayHandlerList = CAutoplayDeviceHandler::_GetAutoplayHandlerList(v28, 0, &v35, v38);
                if ( AutoplayHandlerList >= 0 )
                {
                  v21 = v38[0];
                  if ( *v31 )
                  {
                    v22 = (*(int (__thiscall **)(_DWORD, struct IAutoplayHandlerList *, unsigned int *))(*(_DWORD *)v38[0] + 12))(
                            *(_DWORD *)(*(_DWORD *)v38[0] + 12),
                            v38[0],
                            &v36);
                    v37 = 0;
                    AutoplayHandlerList = v22;
                    if ( v22 >= 0 )
                    {
                      v23 = v37;
                      v24 = v31;
                      do
                      {
                        if ( v23 >= (int)v36 )
                          break;
                        v37 = 0;
                        LOBYTE(v39) = 4;
                        AutoplayHandlerList = (*(int (__thiscall **)(_DWORD, struct IAutoplayHandlerList *, signed int, unsigned int *))(*(_DWORD *)v38[0] + 16))(
                                                *(_DWORD *)(*(_DWORD *)v38[0] + 16),
                                                v38[0],
                                                v23,
                                                &v37);
                        if ( AutoplayHandlerList >= 0 )
                          AutoplayHandlerList = (*(int (__thiscall **)(_DWORD, struct IAutoplayHandlerList *, unsigned int))(*(_DWORD *)*v24 + 24))(
                                                  *(_DWORD *)(*(_DWORD *)*v24 + 24),
                                                  *v24,
                                                  v37);
                        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v37);
                        ++v23;
                      }
                      while ( AutoplayHandlerList >= 0 );
                      v10 = v29;
                      v12 = hdpa;
                    }
                  }
                  else
                  {
                    v38[0] = 0;
                    *v31 = v21;
                  }
                }
                LOBYTE(v39) = 2;
                ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v38);
              }
            }
            CAutoplayDeviceHandler::Release(v28);
          }
          else
          {
            AutoplayHandlerList = -2147024882;
          }
        }
        if ( v12 )
          CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyCoTaskMem>::Destroy(&hdpa);
        v8 = v31;
      }
      if ( v30 )
        CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyCoTaskMem>::Destroy((HDPA *)&v30);
      if ( AutoplayHandlerList >= 0 && !*v8 )
        AutoplayHandlerList = -2147023728;
    }
    if ( v10 )
      CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyCoTaskMem>::Destroy(&v29);
  }
  return AutoplayHandlerList;
}
