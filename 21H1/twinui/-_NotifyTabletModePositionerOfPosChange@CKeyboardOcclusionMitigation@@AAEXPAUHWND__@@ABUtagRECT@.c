/*
 * XREFs of ?_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AAEXPAUHWND__@@ABUtagRECT@@@Z @ 0x102AEC95
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z @ 0x100BD527 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z.c)
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AAE_NI_N@Z @ 0x101420B7 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AAE_NI_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void __thiscall CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfPosChange(
        CKeyboardOcclusionMitigation *this,
        HWND a2,
        const struct tagRECT *a3)
{
  int v3; // edi
  int v4; // esi
  IUnknown *punk; // [esp+10h] [ebp-18h] BYREF
  void *ppvOut; // [esp+14h] [ebp-14h] BYREF
  int v7[3]; // [esp+18h] [ebp-10h] BYREF
  int v8; // [esp+24h] [ebp-4h]

  v7[0] = 0;
  v8 = 0;
  v3 = *((_DWORD *)this + 41);
  if ( v3 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
    if ( (*(int (__thiscall **)(_DWORD, int, HWND, int *))(*(_DWORD *)v3 + 24))(
           *(_DWORD *)(*(_DWORD *)v3 + 24),
           v3,
           a2,
           v7) >= 0 )
    {
      punk = 0;
      LOBYTE(v8) = 1;
      v4 = v7[0];
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&punk);
      if ( (*(int (__thiscall **)(_DWORD, int, IUnknown **))(*(_DWORD *)v4 + 40))(
             *(_DWORD *)(*(_DWORD *)v4 + 40),
             v4,
             &punk) >= 0 )
      {
        ppvOut = 0;
        LOBYTE(v8) = 2;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
        if ( IUnknown_QueryService(
               punk,
               &_GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
               &_GUID_a8e97fa4_540d_48a9_aac2_3b6140069a32,
               &ppvOut) >= 0 )
          (*(void (__thiscall **)(_DWORD, void *, int, LONG, LONG, LONG, LONG))(*(_DWORD *)ppvOut + 12))(
            *(_DWORD *)(*(_DWORD *)ppvOut + 12),
            ppvOut,
            v7[0],
            a3->left,
            a3->top,
            a3->right,
            a3->bottom);
        LOBYTE(v8) = 1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
      }
      LOBYTE(v8) = 0;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&punk);
    }
  }
  v8 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
}
