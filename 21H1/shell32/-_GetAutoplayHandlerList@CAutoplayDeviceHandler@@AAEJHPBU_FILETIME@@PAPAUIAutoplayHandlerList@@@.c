/*
 * XREFs of ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@@Z @ 0x69B51DC1
 * Callers:
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPBGK1KPAPAUIAutoplayHandlerList@@@Z @ 0x69B4DFF0 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPBGK1KPAPAUIAutoplayHandle.c)
 *     ?GetConfigHandlerList@CAutoplayDeviceHandler@@UAGJPAPAUIAutoplayHandlerList@@@Z @ 0x69B4E460 (-GetConfigHandlerList@CAutoplayDeviceHandler@@UAGJPAPAUIAutoplayHandlerList@@@Z.c)
 *     ?GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UAGJPAPAUIAutoplayHandlerList@@@Z @ 0x69B4F020 (-GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UAGJPAPAUIAutoplayHandlerList@@@Z.c)
 *     ?GetPromptHandlerList@CAutoplayDeviceHandler@@UAGJPAPAUIAutoplayHandlerList@@@Z @ 0x69B4F100 (-GetPromptHandlerList@CAutoplayDeviceHandler@@UAGJPAPAUIAutoplayHandlerList@@@Z.c)
 *     ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAUIAutoplayHandler@@@Z @ 0x69B50C80 (-SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAUIAutoplayHandler@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Initialize@CAutoplayHandlerList@@QAEJXZ @ 0x69B4F5B6 (-Initialize@CAutoplayHandlerList@@QAEJXZ.c)
 *     ?Release@CAutoplayHandlerList@@UAGKXZ @ 0x69B509F0 (-Release@CAutoplayHandlerList@@UAGKXZ.c)
 *     ?_AddEventHandlerToList@@YGJPAVCAutoplayHandlerList@@PBG1KHPBU_FILETIME@@@Z @ 0x69B51242 (-_AddEventHandlerToList@@YGJPAVCAutoplayHandlerList@@PBG1KHPBU_FILETIME@@@Z.c)
 *     ?_AddHandlerToList@@YGJPAVCAutoplayHandlerList@@PBG1KHPBU_FILETIME@@1@Z @ 0x69B513DB (-_AddHandlerToList@@YGJPAVCAutoplayHandlerList@@PBG1KHPBU_FILETIME@@1@Z.c)
 *     ?_GetInterfaceGUID@CAutoplayDeviceHandler@@AAEJPAU_GUID@@@Z @ 0x69B525EA (-_GetInterfaceGUID@CAutoplayDeviceHandler@@AAEJPAU_GUID@@@Z.c)
 *     ?_GetRecommendedApp@@YGJPBGPAPAG@Z @ 0x69B52A16 (-_GetRecommendedApp@@YGJPBGPAPAG@Z.c)
 *     ?_IsEventHandlerInList@@YGHPBGABV?$CDPACoTaskMem@G@@@Z @ 0x69B53304 (-_IsEventHandlerInList@@YGHPBGABV-$CDPACoTaskMem@G@@@Z.c)
 */

HRESULT __thiscall CAutoplayDeviceHandler::_GetAutoplayHandlerList(
        CAutoplayDeviceHandler *this,
        unsigned __int16 *a2,
        const struct _FILETIME *a3,
        struct IAutoplayHandlerList **a4)
{
  va_list v4; // edi
  HANDLE ProcessHeap; // eax
  _DWORD *v6; // eax
  _DWORD *v7; // ebx
  HRESULT v8; // esi
  int v9; // eax
  const GUID *const *v10; // esi
  unsigned __int16 *v11; // ecx
  int v12; // edx
  unsigned __int16 v13; // ax
  struct CAutoplayHandlerList *v14; // esi
  int **v15; // ecx
  int v16; // eax
  int v17; // ecx
  int v18; // eax
  _DWORD *v19; // eax
  _DWORD *v21; // eax
  _DWORD *v23; // edx
  int v24; // edx
  const wchar_t *v25; // eax
  void *v27; // ecx
  SIZE_T v28; // [esp-4h] [ebp-300h]
  size_t v29; // [esp-4h] [ebp-300h]
  const struct _FILETIME *v30; // [esp+0h] [ebp-2FCh]
  const struct _FILETIME *v31; // [esp+0h] [ebp-2FCh]
  const struct _FILETIME *v32; // [esp+4h] [ebp-2F8h]
  unsigned __int16 *v33; // [esp+4h] [ebp-2F8h]
  const unsigned __int16 *v34; // [esp+4h] [ebp-2F8h]
  struct CAutoplayHandlerList *v36; // [esp+18h] [ebp-2E4h]
  LPVOID pv; // [esp+20h] [ebp-2DCh] BYREF
  struct _GUID v38; // [esp+24h] [ebp-2D8h] BYREF
  void *v39; // [esp+34h] [ebp-2C8h] BYREF
  void *v40; // [esp+38h] [ebp-2C4h] BYREF
  LPVOID v41; // [esp+3Ch] [ebp-2C0h] BYREF
  _BYTE v42[28]; // [esp+40h] [ebp-2BCh] BYREF
  _DWORD v43[8]; // [esp+5Ch] [ebp-2A0h] BYREF
  unsigned __int16 v44[260]; // [esp+7Ch] [ebp-280h] BYREF
  unsigned __int16 v45[13]; // [esp+284h] [ebp-78h] BYREF
  OLECHAR sz[45]; // [esp+29Eh] [ebp-5Eh] BYREF
  int v47; // [esp+2F8h] [ebp-4h]

  v4 = (va_list)this;
  LODWORD(v28) = 20;
  *a4 = 0;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, v28);
  v7 = v6;
  if ( !v6 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)&v38.Data2);
    _CxxThrowException(v27, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v6 = &CAutoplayHandlerList::`vftable';
  v6[1] = 1;
  v6[2] = 0;
  v8 = CAutoplayHandlerList::Initialize((CAutoplayHandlerList *)v6);
  if ( v8 >= 0 )
  {
    v9 = *((_DWORD *)v4 + 139);
    if ( *((_DWORD *)v4 + 138) )
      v36 = (struct CAutoplayHandlerList *)*((_DWORD *)v4 + 139);
    else
      v36 = (struct CAutoplayHandlerList *)(v4 + 24);
    if ( *((_DWORD *)v4 + 137) )
    {
      qmemcpy(v42, &DEVPKEY_DeviceContainer_ExperienceId, 0x14u);
      *(_DWORD *)&v42[20] = 0;
      *(_DWORD *)&v42[24] = 0;
      if ( (int)DevGetObjectProperties(2, v9, 4, 1, v42, &v41, &pv) >= 0 )
      {
        v10 = (const GUID *const *)pv;
        if ( v41 == (LPVOID)1
          && *((_DWORD *)pv + 4) == 89
          && IsEqualGUID((const struct _GUID *)HIDWORD(v29), (const struct _GUID *)v32)
          && *((_DWORD *)v10 + 7) == 13 )
        {
          LODWORD(v29) = 104;
          memset(v45, 0, v29);
          v11 = v45;
          v12 = 52;
          do
          {
            if ( v12 == -2147483594 )
              break;
            v13 = *(unsigned __int16 *)((char *)v11 + (char *)L"ExperienceID:" - (char *)v45);
            if ( !v13 )
              break;
            *v11++ = v13;
            --v12;
          }
          while ( v12 );
          if ( !v12 )
            --v11;
          *v11 = 0;
          if ( v12 )
          {
            if ( StringFromGUID2(v10[9], sz, 39) >= 0 )
              _AddEventHandlerToList(v45, v36, 0, a2, (unsigned int)a3, SHIDWORD(v29), v32);
            v10 = (const GUID *const *)pv;
          }
        }
        DevFreeObjectProperties(v41, v10);
      }
      v4 = (va_list)this;
    }
    if ( *((_DWORD *)v4 + 136) )
    {
      v14 = v36;
      _AddEventHandlerToList(*((unsigned __int16 **)v4 + 5), v36, 0, a2, (unsigned int)a3, SHIDWORD(v29), v32);
    }
    else
    {
      v41 = 0;
      v47 = 0;
      if ( (int)QuerySourceCreateFromKey(
                  -2147483646,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\DeviceHandlers",
                  0,
                  &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                  &v41) >= 0 )
      {
        v39 = 0;
        v40 = 0;
        LOBYTE(v47) = 2;
        if ( StringCchPrintfW(v4, v44, 260, L"%s\\EventHandlers\\DeviceArrival", *((_DWORD *)v4 + 2)) >= 0
          && (*(int (__thiscall **)(_DWORD, LPVOID, unsigned __int16 *, void **))(*(_DWORD *)v41 + 40))(
               *(_DWORD *)(*(_DWORD *)v41 + 40),
               v41,
               v44,
               &v39) >= 0
          && (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v39 + 12))(
               *(_DWORD *)(*(_DWORD *)v39 + 12),
               v39,
               &v40) >= 0 )
        {
          memset(&v38, 0, sizeof(v38));
          v4 = (va_list)this;
          CAutoplayDeviceHandler::_GetInterfaceGUID(this, &v38);
          if ( !(*(int (__thiscall **)(_DWORD, void *, int, LPVOID *, _DWORD))(*(_DWORD *)v40 + 12))(
                  *(_DWORD *)(*(_DWORD *)v40 + 12),
                  v40,
                  1,
                  &pv,
                  0) )
          {
            v15 = (int **)((char *)this + 560);
            do
            {
              if ( *v15 )
                v16 = **v15;
              else
                v16 = 0;
              if ( (!v16 || _IsEventHandlerInList(pv, v15)) && !_IsEventHandlerInList(pv, v4 + 564) )
              {
                if ( a2
                  || (*(int (__thiscall **)(_DWORD, void *, _DWORD, LPVOID, _BYTE *))(*(_DWORD *)v39 + 24))(
                       *(_DWORD *)(*(_DWORD *)v39 + 24),
                       v39,
                       0,
                       pv,
                       &v42[12]) < 0 )
                {
                  *(GUID *)&v42[12] = GUID_NULL;
                  v4 = (va_list)this;
LABEL_45:
                  _AddEventHandlerToList((unsigned __int16 *)pv, v36, 0, a2, (unsigned int)a3, SHIDWORD(v29), v32);
                }
                else
                {
                  v17 = 0;
                  while ( *(&v38.Data1 + v17) == *(_DWORD *)&v42[4 * v17 + 12] )
                  {
                    if ( ++v17 == 4 )
                      goto LABEL_45;
                  }
                }
              }
              CoTaskMemFree(pv);
              v18 = (*(int (__thiscall **)(_DWORD, void *, int, LPVOID *, _DWORD))(*(_DWORD *)v40 + 12))(
                      *(_DWORD *)(*(_DWORD *)v40 + 12),
                      v40,
                      1,
                      &pv,
                      0);
              v15 = (int **)(v4 + 560);
            }
            while ( !v18 );
          }
        }
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v40);
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v39);
      }
      v47 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v41);
      v14 = v36;
    }
    _AddHandlerToList(
      L"MSTakeNoAction",
      (int)v7,
      v14,
      0,
      a2,
      a3,
      0,
      (const struct _FILETIME *)HIDWORD(v29),
      (const unsigned __int16 *)v32);
    if ( a2 )
      _AddHandlerToList(L"MSPromptEachTime", (int)v7, v14, 0, a2, a3, 0, v30, v33);
    if ( _GetRecommendedApp((const unsigned __int16 *)v30, (unsigned __int16 **)v33) >= 0 )
    {
      _AddHandlerToList((unsigned __int16 *)v41, (int)v7, v14, 0, a2, a3, 0, v31, v34);
      CoTaskMemFree(v41);
    }
    v8 = QISearch(v7, &stru_6981D950, &_GUID_f68dde6d_ae8c_4047_bfae_65bb5173d4d9, (void **)a4);
    if ( v8 >= 0 && !a2 )
    {
      v19 = (_DWORD *)*((_DWORD *)v4 + 140);
      if ( !(v19 ? *v19 : 0) )
      {
        v21 = (_DWORD *)*((_DWORD *)v4 + 141);
        if ( !(v21 ? *v21 : 0) )
        {
          v23 = (_DWORD *)v7[2];
          v24 = v23 ? *v23 : 0;
          if ( v24 > 0 || v7[4] )
          {
            memset(&v43[1], 0, 0x1Cu);
            v25 = (const wchar_t *)((char *)this + 24);
            if ( this == (CAutoplayDeviceHandler *)-24 || !*v25 )
              v25 = L"(null)";
            v43[1] = v25;
            v43[5] = v7[3];
            v43[7] = v7[4];
            v43[3] = v24;
            v43[0] = 2;
            v43[2] = 1;
            v43[4] = 1;
            v43[6] = 1;
            WinSqmAddToStream(0, 5131, 4, v43);
          }
        }
      }
    }
  }
  CAutoplayHandlerList::Release((CAutoplayHandlerList *)v7);
  return v8;
}
