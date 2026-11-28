/*
 * XREFs of ?s_ExitFullScreen@ModalWindowExperienceManager@@CGJPAUIServiceProvider@@PAUHWND__@@@Z @ 0x102D64FA
 * Callers:
 *     ?PrepareForDesktopModalExperience@ModalWindowExperienceManager@@UAGJJ@Z @ 0x102CE980 (-PrepareForDesktopModalExperience@ModalWindowExperienceManager@@UAGJJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__fastcall ModalWindowExperienceManager::s_ExitFullScreen(int a1, HWND Window)
{
  HWND v4; // ebx
  void *v5; // eax
  void *v6; // esi
  int v7; // edi
  void *v8; // eax
  int v9; // esi
  void *v10; // eax
  void *v11; // eax
  unsigned int v13; // [esp+0h] [ebp-2Ch]
  const char *v14; // [esp+4h] [ebp-28h]
  int v15; // [esp+8h] [ebp-24h]
  int v16; // [esp+10h] [ebp-1Ch] BYREF
  IUnknown *punk; // [esp+14h] [ebp-18h] BYREF
  void *ppvOut; // [esp+18h] [ebp-14h] BYREF
  int v19[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v20; // [esp+28h] [ebp-4h]
  int retaddr; // [esp+30h] [ebp+4h]

  v4 = 0;
  while ( Window )
  {
    v4 = Window;
    Window = GetWindow(Window, 4u);
  }
  v16 = 0;
  v20 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v16);
  v5 = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, GUID *, int *))(*(_DWORD *)a1 + 12))(
                 *(_DWORD *)(*(_DWORD *)a1 + 12),
                 a1,
                 &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                 &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                 &v16);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    v19[0] = 0;
    LOBYTE(v20) = 1;
    v7 = v16;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v19);
    v8 = (void *)(*(int (__thiscall **)(_DWORD, int, HWND, int *))(*(_DWORD *)v7 + 24))(
                   *(_DWORD *)(*(_DWORD *)v7 + 24),
                   v7,
                   v4,
                   v19);
    v6 = v8;
    if ( (int)v8 >= 0 )
    {
      punk = 0;
      LOBYTE(v20) = 2;
      v9 = v19[0];
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&punk);
      v10 = (void *)(*(int (__thiscall **)(_DWORD, int, IUnknown **))(*(_DWORD *)v9 + 40))(
                      *(_DWORD *)(*(_DWORD *)v9 + 40),
                      v9,
                      &punk);
      v6 = v10;
      if ( (int)v10 >= 0 )
      {
        ppvOut = 0;
        LOBYTE(v20) = 3;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
        v11 = (void *)IUnknown_QueryService(
                        punk,
                        (const GUID *const)&SID_FullScreenManager,
                        &_GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                        &ppvOut);
        v6 = v11;
        if ( (int)v11 >= 0 )
        {
          (*(void (__thiscall **)(_DWORD, void *, int, _DWORD))(*(_DWORD *)ppvOut + 16))(
            *(_DWORD *)(*(_DWORD *)ppvOut + 16),
            ppvOut,
            v19[0],
            0);
          v6 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            1242,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            v11,
            v13,
            v14,
            v15);
        }
        LOBYTE(v20) = 2;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          1239,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v10,
          v13,
          v14,
          v15);
      }
      LOBYTE(v20) = 1;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&punk);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        1236,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v8,
        v13,
        v14,
        v15);
    }
    LOBYTE(v20) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v19);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      1233,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v5,
      v13,
      v14,
      v15);
  }
  v20 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v16);
  return v6;
}
