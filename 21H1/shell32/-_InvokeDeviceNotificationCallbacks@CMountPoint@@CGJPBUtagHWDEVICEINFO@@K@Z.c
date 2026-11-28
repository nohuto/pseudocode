/*
 * XREFs of ?_InvokeDeviceNotificationCallbacks@CMountPoint@@CGJPBUtagHWDEVICEINFO@@K@Z @ 0x6997B4EC
 * Callers:
 *     ?_EventProc@CMountPoint@@CGKPAX@Z @ 0x69978110 (-_EventProc@CMountPoint@@CGKPAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CMountPoint::_InvokeDeviceNotificationCallbacks(void *this)
{
  int v2; // esi
  int v3; // eax
  LPCOLESTR lpsz; // [esp+10h] [ebp-30h] BYREF
  CLSID pclsid; // [esp+14h] [ebp-2Ch] BYREF
  void *v7; // [esp+24h] [ebp-1Ch] BYREF
  LPVOID ppv; // [esp+28h] [ebp-18h] BYREF
  void *v9[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v10; // [esp+3Ch] [ebp-4h]

  v7 = 0;
  v10 = 0;
  v2 = QuerySourceCreateFromKey(
         -2147483646,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DeviceNotificationCallbacks",
         0,
         &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
         &v7);
  if ( v2 >= 0 )
  {
    v9[0] = 0;
    LOBYTE(v10) = 1;
    v2 = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v7 + 12))(*(_DWORD *)(*(_DWORD *)v7 + 12), v7, v9);
    if ( v2 >= 0 )
    {
      while ( 1 )
      {
        v3 = (*(int (__thiscall **)(_DWORD, void *, int, LPCOLESTR *, _DWORD))(*(_DWORD *)v9[0] + 12))(
               *(_DWORD *)(*(_DWORD *)v9[0] + 12),
               v9[0],
               1,
               &lpsz,
               0);
        if ( v3 )
          break;
        if ( CLSIDFromString(lpsz, &pclsid) >= 0 )
        {
          ppv = 0;
          LOBYTE(v10) = 2;
          if ( CoCreateInstance(&pclsid, 0, 5u, &_GUID_a7eb8f00_ae98_4be6_b50f_49b933c7455d, &ppv) >= 0 )
            (*(void (__thiscall **)(_DWORD, LPVOID, void *))(*(_DWORD *)ppv + 12))(
              *(_DWORD *)(*(_DWORD *)ppv + 12),
              ppv,
              this);
          LOBYTE(v10) = 3;
          if ( ppv )
            (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
          LOBYTE(v10) = 1;
        }
        CoTaskMemFree((LPVOID)lpsz);
      }
      v2 = v3 != 1 ? v3 : 0;
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v9);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v7);
  return v2;
}
