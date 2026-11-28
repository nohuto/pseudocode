/*
 * XREFs of ?PromptUser@CProximityParams@@QAEJPBG@Z @ 0x69ACC257
 * Callers:
 *     ?_StartDirectAutoPlay@@YGJPBG@Z @ 0x69ACF50A (-_StartDirectAutoPlay@@YGJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCLSIDFromString@8 @ 0x698D8950 (_SHCLSIDFromString@8.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     ?CreateAndGiveWindowForeground@@YGJPAPAUHWND__@@@Z @ 0x69ACA6E9 (-CreateAndGiveWindowForeground@@YGJPAPAUHWND__@@@Z.c)
 *     ?_SniffPath@CProximityParams@@AAEJPBG@Z @ 0x69ACF3D0 (-_SniffPath@CProximityParams@@AAEJPBG@Z.c)
 */

LSTATUS __thiscall CProximityParams::PromptUser(LPVOID *this, const unsigned __int16 *a2)
{
  LSTATUS v3; // edi
  _DWORD *v4; // ebx
  int v5; // ecx
  CProximityParams *v6; // esi
  int v7; // ecx
  size_t v9; // [esp+0h] [ebp-254h]
  uintptr_t StackCookie; // [esp+10h] [ebp-244h] BYREF
  CProximityParams *v11; // [esp+18h] [ebp-23Ch]
  DWORD pcbData; // [esp+1Ch] [ebp-238h] BYREF
  DWORD pdwType; // [esp+20h] [ebp-234h] BYREF
  CLSID pclsid; // [esp+24h] [ebp-230h] BYREF
  _BYTE v15[16]; // [esp+34h] [ebp-220h] BYREF
  WCHAR pvData[262]; // [esp+44h] [ebp-210h] BYREF

  v11 = (CProximityParams *)this;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(
      23,
      (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5));
  v3 = -2147418113;
  if ( a2 )
  {
    LODWORD(v9) = 520;
    memset(pvData, 0, v9);
    pcbData = 520;
    v3 = SHGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
           0,
           &pdwType,
           pvData,
           &pcbData);
    if ( v3 >= 0 )
    {
      v3 = CreateAndGiveWindowForeground((HWND *)&StackCookie + 1);
      if ( v3 >= 0 )
      {
        SHCLSIDFromString(pvData, &pclsid);
        v4 = this + 3;
        v3 = CoCreateInstance(&pclsid, 0, 1u, &_GUID_4d0bbc56_877f_463a_8252_8853f813470f, this + 3);
        if ( v3 < 0 )
        {
          DestroyWindow((HWND)HIDWORD(StackCookie));
        }
        else
        {
          v3 = (*(int (__thiscall **)(_DWORD, _DWORD, int *, const unsigned __int16 *, _DWORD))(*(_DWORD *)*v4 + 20))(
                 *(_DWORD *)(*(_DWORD *)*v4 + 20),
                 *v4,
                 &g_AutoplayDeviceDataManager,
                 a2,
                 HIDWORD(StackCookie));
          if ( v3 < 0 )
            goto LABEL_14;
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(
              v5,
              (const EVENT_DESCRIPTOR *)Shell32_AutoPlay_Proximity_Sniff_Start,
              v5,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v15);
          v6 = v11;
          v3 = CProximityParams::_SniffPath(v11, a2);
          (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*v4 + 36))(
            *(_DWORD *)(*(_DWORD *)*v4 + 36),
            *v4,
            *((_DWORD *)v6 + 2));
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(
              v7,
              (const EVENT_DESCRIPTOR *)Shell32_AutoPlay_Proximity_Sniff_Stop,
              v7,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v15);
          if ( v3 < 0 )
LABEL_14:
            ATL::AtlComPtrAssign(v4, 0);
        }
      }
    }
  }
  return v3;
}
