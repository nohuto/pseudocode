/*
 * XREFs of ?PerformDelayedInitialization@WindowManagementEvents@@UAGJXZ @ 0x100F4260
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

int __stdcall WindowManagementEvents::PerformDelayedInitialization(IUnknown **this)
{
  HWND v1; // esi
  void *v2; // eax
  int LastError; // edi
  void *v4; // eax
  void *v5; // eax
  size_t v7; // [esp+0h] [ebp-4Ch]
  void *v8; // [esp+4h] [ebp-48h]
  const char *v9; // [esp+8h] [ebp-44h]
  const char *v10; // [esp+Ch] [ebp-40h]
  void *ppvOut; // [esp+14h] [ebp-38h] BYREF
  HWND Window; // [esp+18h] [ebp-34h]
  WNDCLASSEXW v13; // [esp+1Ch] [ebp-30h] BYREF
  int retaddr; // [esp+50h] [ebp+4h]

  v1 = 0;
  ppvOut = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  v2 = (void *)IUnknown_QueryService(
                 *(this - 1),
                 &IID_IRequestTrustedComponentForegroundControlInitialization,
                 &_GUID_2a239388_fc85_4077_981e_9e4205cf9451,
                 &ppvOut);
  LastError = (int)v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      108,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      v2,
      HIDWORD(v7),
      v9,
      (int)v10);
    goto LABEL_8;
  }
  v4 = (void *)(*(int (__thiscall **)(_DWORD, void *, GUID *))(*(_DWORD *)ppvOut + 12))(
                 *(_DWORD *)(*(_DWORD *)ppvOut + 12),
                 ppvOut,
                 &CLSID_WindowManagementEvents);
  LastError = (int)v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      110,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      v4,
      HIDWORD(v7),
      v9,
      (int)v10);
    goto LABEL_8;
  }
  LODWORD(v7) = 44;
  v13.cbSize = 48;
  memset(&v13.style, 0, v7);
  v13.lpfnWndProc = (WNDPROC)CWRLImpWndProc<WindowManagementEvents>::s_WndProcBase;
  v13.lpszClassName = L"WindowManagementEvents";
  v13.cbWndExtra = 4;
  v13.hInstance = (HINSTANCE)&_ImageBase;
  RegisterClassExW(&v13);
  Window = CreateWindowExW(
             0x8200000u,
             L"WindowManagementEvents",
             &pszDefault,
             0x80000000,
             0,
             0,
             0,
             0,
             HWND_MESSAGE,
             0,
             (HINSTANCE)&_ImageBase,
             this - 3);
  if ( Window )
  {
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int, IUnknown *, int))(*(_DWORD *)WindowManagementEvents::s_foregroundControl
                                                                     + 28))(
                   *(_DWORD *)(*(_DWORD *)WindowManagementEvents::s_foregroundControl + 28),
                   WindowManagementEvents::s_foregroundControl,
                   this[13],
                   1);
    LastError = (int)v5;
    if ( (int)v5 >= 0 )
    {
      LastError = 0;
      goto LABEL_6;
    }
    wil::details::in1diag3::Return_Hr(
      135,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      v5,
      (unsigned int)v8,
      v9,
      (int)v10);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
                  v8,
                  (unsigned int)v9,
                  v10);
  }
  v1 = Window;
LABEL_6:
  if ( v1 )
    DestroyWindow(v1);
LABEL_8:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  return LastError;
}
