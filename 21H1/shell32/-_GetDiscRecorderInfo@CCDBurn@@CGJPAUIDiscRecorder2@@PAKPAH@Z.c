/*
 * XREFs of ?_GetDiscRecorderInfo@CCDBurn@@CGJPAUIDiscRecorder2@@PAKPAH@Z @ 0x69A2FEF2
 * Callers:
 *     ?CDBurn_OnDeviceAdded@@YGJH@Z @ 0x69A28C2F (-CDBurn_OnDeviceAdded@@YGJH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?MapImapiDriveProfilesToHWDDC@@YGKPAW4_IMAPI_PROFILE_TYPE@@K@Z @ 0x69A2A3F1 (-MapImapiDriveProfilesToHWDDC@@YGKPAW4_IMAPI_PROFILE_TYPE@@K@Z.c)
 *     ?_IsRecorderSupportedForImapiOperation@CCDBurn@@CGJPAUIDiscFormat2@@PAUIDiscRecorder2@@PAH@Z @ 0x69A31935 (-_IsRecorderSupportedForImapiOperation@CCDBurn@@CGJPAUIDiscFormat2@@PAUIDiscRecorder2@@PAH@Z.c)
 */

HRESULT __userpurge CCDBurn::_GetDiscRecorderInfo@<eax>(
        unsigned int *a1@<edx>,
        _DWORD **a2@<ecx>,
        struct IDiscFormat2 *a3,
        unsigned int *a4,
        int *a5)
{
  void *v6; // eax
  unsigned int v7; // eax
  HRESULT v8; // edi
  int IsRecorderSupportedForImapiOperation; // eax
  void *v11; // [esp-4h] [ebp-3Ch]
  struct IDiscRecorder2 *v12; // [esp+0h] [ebp-38h]
  int *v13; // [esp+4h] [ebp-34h]
  int v14; // [esp+10h] [ebp-28h]
  LPVOID pv; // [esp+1Ch] [ebp-1Ch] BYREF
  struct IDiscFormat2 v16; // [esp+20h] [ebp-18h] BYREF
  void *v17; // [esp+24h] [ebp-14h] BYREF
  int v18; // [esp+34h] [ebp-4h]

  a3->lpVtbl = 0;
  v6 = 0;
  *a1 = 1;
  v17 = 0;
  if ( a2 )
  {
    ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a2)(
      **a2,
      a2,
      &_GUID_27354132_7f64_5b0f_8f00_5d77afbe261e,
      &v17);
    v6 = v17;
  }
  v18 = 0;
  if ( v6 )
  {
    v14 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, LPVOID *, struct IDiscFormat2 *))(*(_DWORD *)v6 + 64))(
            *(_DWORD *)(*(_DWORD *)v6 + 64),
            v6,
            0,
            &pv,
            &v16);
    if ( v14 >= 0 )
    {
      v7 = MapImapiDriveProfilesToHWDDC((int)pv, (unsigned int)v16.lpVtbl);
      v11 = pv;
      *a1 = v7;
      CoTaskMemFree(v11);
    }
    pv = 0;
    LOBYTE(v18) = 1;
    v8 = CoCreateInstance(&CLSID_MsftDiscFormat2Data, 0, 0x17u, &_GUID_27354153_9f64_5b0f_8f00_5d77afbe261e, &pv);
    if ( v8 >= 0 )
    {
      IsRecorderSupportedForImapiOperation = CCDBurn::_IsRecorderSupportedForImapiOperation(a3, v12, v13);
      v8 = IsRecorderSupportedForImapiOperation;
      if ( v14 < 0 && IsRecorderSupportedForImapiOperation >= 0 && a3->lpVtbl )
        *a1 |= 2u;
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&pv);
    if ( v8 >= 0 && v14 < 0 )
    {
      pv = 0;
      LOBYTE(v18) = 2;
      v8 = CoCreateInstance(&CLSID_MsftDiscFormat2Erase, 0, 0x17u, &_GUID_27354156_8f64_5b0f_8f00_5d77afbe261e, &pv);
      if ( v8 >= 0 )
      {
        v8 = CCDBurn::_IsRecorderSupportedForImapiOperation(&v16, v12, v13);
        if ( v8 >= 0 )
        {
          if ( v16.lpVtbl )
            *a1 |= 4u;
        }
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&pv);
    }
    v6 = v17;
  }
  else
  {
    v8 = -2147467262;
  }
  v18 = 3;
  if ( v6 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  return v8;
}
