/*
 * XREFs of ?_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CGKPAX@Z @ 0x69A2EF90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??_GFetchFreeBlocksParams@@QAEPAXI@Z @ 0x69A280E4 (--_GFetchFreeBlocksParams@@QAEPAXI@Z.c)
 *     ?_GetIDListForDriveIndex@CCDBurn@@CGJHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A3057E (-_GetIDListForDriveIndex@CCDBurn@@CGJHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_Sdd@28 @ 0x69A3588D (_WPP_SF_Sdd@28_ea_69A3588D.c)
 */

unsigned int __stdcall CCDBurn::_FetchRewritableFreeBlocksWorkitem(FetchFreeBlocksParams *a1)
{
  unsigned int v1; // ecx
  HRESULT Instance; // esi
  int v3; // eax
  int v4; // eax
  _DWORD *v5; // eax
  int v7; // [esp+0h] [ebp-44h]
  struct _ITEMIDLIST_ABSOLUTE **v8; // [esp+4h] [ebp-40h]
  void *dwItem1; // [esp+10h] [ebp-34h]
  SAFEARRAY *psa; // [esp+14h] [ebp-30h] BYREF
  unsigned int v11; // [esp+18h] [ebp-2Ch] BYREF
  __int64 Data; // [esp+1Ch] [ebp-28h] BYREF
  unsigned int v13; // [esp+24h] [ebp-20h] BYREF
  LPVOID ppv; // [esp+28h] [ebp-1Ch] BYREF
  LPVOID v15; // [esp+2Ch] [ebp-18h] BYREF
  LPVOID v16[5]; // [esp+30h] [ebp-14h] BYREF

  if ( CoInitializeEx(0, 0) < 0 )
    return 0;
  ppv = 0;
  v16[4] = (LPVOID)2;
  v15 = 0;
  v16[0] = 0;
  psa = 0;
  Instance = CoCreateInstance(&CLSID_MsftDiscRecorder2, 0, 0x17u, &_GUID_27354133_7f64_5b0f_8f00_5d77afbe261e, &ppv);
  if ( Instance < 0 )
    goto LABEL_23;
  v3 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv + 52))(
         *(_DWORD *)(*(_DWORD *)ppv + 52),
         ppv,
         *((_DWORD *)a1 + 1));
  LOBYTE(Instance) = v3;
  if ( v3 < 0 )
    goto LABEL_23;
  Instance = CoCreateInstance(&CLSID_MsftDiscFormat2Data, 0, 0x17u, &_GUID_27354153_9f64_5b0f_8f00_5d77afbe261e, &v15);
  if ( Instance < 0 )
    goto LABEL_23;
  v4 = (*(int (__thiscall **)(_DWORD, LPVOID, LPVOID))(*(_DWORD *)v15 + 48))(*(_DWORD *)(*(_DWORD *)v15 + 48), v15, ppv);
  LOBYTE(Instance) = v4;
  if ( v4 < 0 )
    goto LABEL_23;
  Instance = CoCreateInstance(&CLSID_MsftFileSystemImage, 0, 0x17u, &_GUID_2c941fe1_975b_59be_a960_9a2a262853a5, v16);
  if ( Instance < 0 )
    goto LABEL_23;
  Instance = (*(int (__thiscall **)(_DWORD, LPVOID, SAFEARRAY **))(*(_DWORD *)v15 + 160))(
               *(_DWORD *)(*(_DWORD *)v15 + 160),
               v15,
               &psa);
  if ( Instance < 0 )
    goto LABEL_23;
  Instance = (*(int (__thiscall **)(_DWORD, LPVOID, SAFEARRAY *))(*(_DWORD *)v16[0] + 224))(
               *(_DWORD *)(*(_DWORD *)v16[0] + 224),
               v16[0],
               psa);
  if ( Instance < 0 )
    goto LABEL_23;
  Instance = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int *))(*(_DWORD *)v16[0] + 176))(
               *(_DWORD *)(*(_DWORD *)v16[0] + 176),
               v16[0],
               &v11);
  if ( Instance >= 0 )
  {
    Instance = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int *))(*(_DWORD *)v16[0] + 40))(
                 *(_DWORD *)(*(_DWORD *)v16[0] + 40),
                 v16[0],
                 &v13);
    if ( Instance >= 0 )
    {
      Data = (__int64)(int)v13 << 11;
      RegSetValueExW(*(HKEY *)a1, L"FreeBytes", 0, 3u, (const BYTE *)&Data, 8u);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_Sdd(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), L"FreeBytes", Data, v13);
      if ( CCDBurn::_GetIDListForDriveIndex(v7, v8) >= 0 )
      {
        SHChangeNotify(0x2000, 0, dwItem1, 0);
        CoTaskMemFree(dwItem1);
      }
      goto LABEL_23;
    }
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control )
    {
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        WPP_SF_d(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), Instance);
LABEL_23:
        v5 = WPP_GLOBAL_Control;
      }
LABEL_24:
      if ( v5 != &WPP_GLOBAL_Control && (v5[7] & 2) != 0 )
        WPP_SF_d(v5[4], v5[5], Instance);
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control )
    {
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        WPP_SF_d(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), Instance);
        goto LABEL_23;
      }
      goto LABEL_24;
    }
  }
  if ( psa )
    SafeArrayDestroy(psa);
  if ( a1 )
    FetchFreeBlocksParams::`scalar deleting destructor'(a1, v1);
  CoUninitialize();
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v16);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v15);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
  return 0;
}
