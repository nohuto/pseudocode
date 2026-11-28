/*
 * XREFs of ?_UnregisterThreadProc@CMountPoint@@CGKPAX@Z @ 0x69B93EB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __stdcall CMountPoint::_UnregisterThreadProc(void *a1)
{
  HRESULT Instance; // esi
  LPVOID v2; // esi
  int (__thiscall *v3)(_DWORD, LPVOID, _DWORD); // edi
  int v4; // eax
  LPVOID ppv[5]; // [esp+10h] [ebp-14h] BYREF

  Instance = CoInitializeEx(0, 4u);
  if ( Instance >= 0 )
  {
    ppv[0] = 0;
    ppv[4] = 0;
    Instance = CoCreateInstance(&CLSID_HardwareDevices, 0, 0x4004u, &_GUID_3b0f86b5_8113_439d_b2a3_2766c839d073, ppv);
    if ( Instance >= 0 )
    {
      v2 = ppv[0];
      v3 = *(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv[0] + 28);
      v4 = Global_WindowsStorage_Untyped_MountPoint();
      Instance = v3(v3, v2, *(_DWORD *)(v4 + 144));
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
    CoUninitialize();
  }
  return Instance;
}
