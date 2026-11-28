/*
 * XREFs of ?_RegisterThreadProc@CMountPoint@@CGKPAX@Z @ 0x699673B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CMountPoint::_RegisterThreadProc(void *this, void *a2)
{
  int v2; // ecx
  HRESULT v3; // edi
  LPVOID v4; // esi
  int (__thiscall *v5)(_DWORD, LPVOID, DWORD, void *, void (__stdcall *)(unsigned int), int *); // edi
  DWORD CurrentProcessId; // eax
  int v7; // esi
  int v9; // [esp+10h] [ebp-38h] BYREF
  LPVOID ppv; // [esp+14h] [ebp-34h] BYREF
  _BYTE v11[16]; // [esp+18h] [ebp-30h] BYREF
  _BYTE v12[28]; // [esp+28h] [ebp-20h] BYREF
  int v13; // [esp+44h] [ebp-4h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_MountPoint_RegisterThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  v3 = CoInitializeEx(0, 4u);
  if ( v3 >= 0 )
  {
    ppv = 0;
    v13 = 0;
    v3 = CoCreateInstance(&CLSID_HardwareDevices, 0, 0x4004u, &_GUID_3b0f86b5_8113_439d_b2a3_2766c839d073, &ppv);
    if ( v3 >= 0 )
    {
      v3 = CoSetProxyBlanket((IUnknown *)ppv, 0xFFFFFFFF, 0, (OLECHAR *)0xFFFFFFFF, 3u, 3u, 0, 0);
      if ( v3 >= 0 )
      {
        v4 = ppv;
        v5 = *(int (__thiscall **)(_DWORD, LPVOID, DWORD, void *, void (__stdcall *)(unsigned int), int *))(*(_DWORD *)ppv + 24);
        CurrentProcessId = GetCurrentProcessId();
        v3 = v5(v5, v4, CurrentProcessId, a2, CMountPoint::_EventAPCProc, &v9);
        if ( v3 >= 0 )
        {
          v7 = v9;
          *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 144) = v7;
        }
      }
    }
    v13 = -1;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
    CoUninitialize();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v2,
      (const EVENT_DESCRIPTOR *)ShellTask_MountPoint_RegisterThread_Stop,
      v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  return v3;
}
