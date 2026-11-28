/*
 * XREFs of ?NotifyDeviceUpdateLocations@CMountPoint@@KGJJ@Z @ 0x6997826F
 * Callers:
 *     ?OnMediaRemoval@CMountPoint@@SGXPBG@Z @ 0x699753A9 (-OnMediaRemoval@CMountPoint@@SGXPBG@Z.c)
 *     ?_EventProc@CMountPoint@@CGKPAX@Z @ 0x69978110 (-_EventProc@CMountPoint@@CGKPAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __cdecl CMountPoint::NotifyDeviceUpdateLocations()
{
  int v0; // esi
  int v1; // eax
  PCWSTR pszName; // [esp+10h] [ebp-20h] BYREF
  LPITEMIDLIST ppidl; // [esp+14h] [ebp-1Ch] BYREF
  void *v5; // [esp+18h] [ebp-18h] BYREF
  void *v6[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v7; // [esp+2Ch] [ebp-4h]

  v5 = 0;
  v7 = 0;
  v0 = QuerySourceCreateFromKey(
         -2147483646,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DeviceUpdateLocations",
         0,
         &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
         &v5);
  if ( v0 >= 0 )
  {
    v6[0] = 0;
    LOBYTE(v7) = 1;
    v0 = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v5 + 12))(*(_DWORD *)(*(_DWORD *)v5 + 12), v5, v6);
    if ( v0 >= 0 )
    {
      while ( 1 )
      {
        v1 = (*(int (__thiscall **)(_DWORD, void *, int, PCWSTR *, _DWORD))(*(_DWORD *)v6[0] + 12))(
               *(_DWORD *)(*(_DWORD *)v6[0] + 12),
               v6[0],
               1,
               &pszName,
               0);
        if ( v1 )
          break;
        if ( SHParseDisplayName(pszName, 0, &ppidl, 0, 0) >= 0 )
        {
          SHChangeNotify(4096, 0, ppidl, 0);
          CoTaskMemFree(ppidl);
        }
        CoTaskMemFree((LPVOID)pszName);
      }
      v0 = v1 != 1 ? v1 : 0;
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v6);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v5);
  return v0;
}
