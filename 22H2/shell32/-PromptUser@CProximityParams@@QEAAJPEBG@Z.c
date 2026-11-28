/*
 * XREFs of ?PromptUser@CProximityParams@@QEAAJPEBG@Z @ 0x1802C05D0
 * Callers:
 *     ?_StartDirectAutoPlay@@YAJPEBG@Z @ 0x1802C4574 (-_StartDirectAutoPlay@@YAJPEBG@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     SHCLSIDFromString @ 0x18009F530 (SHCLSIDFromString.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C5868 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801FACFC (WPP_SF_.c)
 *     ?CreateAndGiveWindowForeground@@YAJPEAPEAUHWND__@@@Z @ 0x1802BE364 (-CreateAndGiveWindowForeground@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?_SniffPath@CProximityParams@@AEAAJPEBG@Z @ 0x1802C4398 (-_SniffPath@CProximityParams@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CProximityParams::PromptUser(LPVOID *this, const unsigned __int16 *a2)
{
  LSTATUS v4; // ebx
  _QWORD *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r8
  DWORD pcbData; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pdwType; // [rsp+34h] [rbp-CCh] BYREF
  CLSID pclsid; // [rsp+38h] [rbp-C8h] BYREF
  HWND hWnd[3]; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR psz[264]; // [rsp+60h] [rbp-A0h] BYREF

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, (__int64)&WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids);
  }
  v4 = -2147418113;
  if ( a2 )
  {
    memset_0(psz, 0, 0x208uLL);
    pcbData = 520;
    v4 = SHGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
           0LL,
           &pdwType,
           psz,
           &pcbData);
    if ( v4 >= 0 )
    {
      v4 = CreateAndGiveWindowForeground(hWnd);
      if ( v4 >= 0 )
      {
        SHCLSIDFromString(psz, &pclsid);
        v5 = this + 2;
        v4 = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_4d0bbc56_877f_463a_8252_8853f813470f, this + 2);
        if ( v4 < 0 )
        {
          DestroyWindow(hWnd[0]);
        }
        else
        {
          v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, const unsigned __int16 *, HWND))(*(_QWORD *)*v5 + 40LL))(
                 *v5,
                 &g_AutoplayDeviceDataManager,
                 a2,
                 hWnd[0]);
          if ( v4 < 0 )
            goto LABEL_14;
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(
              v6,
              &Shell32_AutoPlay_Proximity_Sniff_Start,
              v7,
              1u,
              (PEVENT_DATA_DESCRIPTOR)hWnd);
          v4 = CProximityParams::_SniffPath((CProximityParams *)this, a2);
          (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v5 + 72LL))(*v5, *((unsigned int *)this + 3));
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(
              v8,
              &Shell32_AutoPlay_Proximity_Sniff_Stop,
              v9,
              1u,
              (PEVENT_DATA_DESCRIPTOR)hWnd);
          if ( v4 < 0 )
LABEL_14:
            ATL::AtlComPtrAssign((struct IUnknown **)this + 2, 0LL);
        }
      }
    }
  }
  return (unsigned int)v4;
}
