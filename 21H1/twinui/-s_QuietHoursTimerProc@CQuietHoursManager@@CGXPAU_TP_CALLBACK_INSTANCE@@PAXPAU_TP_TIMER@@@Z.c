/*
 * XREFs of ?s_QuietHoursTimerProc@CQuietHoursManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z @ 0x10345A80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __stdcall CQuietHoursManager::s_QuietHoursTimerProc(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_TIMER a3)
{
  LPVOID v3; // edi
  LPVOID ppv; // [esp+4h] [ebp-8h] BYREF
  int v5; // [esp+8h] [ebp-4h] BYREF

  if ( CoInitializeEx(0, 0) >= 0 )
  {
    ppv = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
    if ( CoCreateInstance(
           &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
           0,
           0x404u,
           &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
           &ppv) >= 0 )
    {
      v3 = ppv;
      v5 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
      if ( (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, GUID *, int *))(*(_DWORD *)v3 + 12))(
             *(_DWORD *)(*(_DWORD *)v3 + 12),
             v3,
             &IID_IQuietHoursPolicy,
             &_GUID_35c5cdb8_978e_42f8_bb8e_37d7e7fe7b2e,
             &v5) >= 0 )
        (*(void (__thiscall **)(_DWORD, int, PVOID))(*(_DWORD *)v5 + 52))(*(_DWORD *)(*(_DWORD *)v5 + 52), v5, a2);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
    }
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
    CoUninitialize();
  }
}
