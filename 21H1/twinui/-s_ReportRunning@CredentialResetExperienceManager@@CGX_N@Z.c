/*
 * XREFs of ?s_ReportRunning@CredentialResetExperienceManager@@CGX_N@Z @ 0x1009F1A3
 * Callers:
 *     _lambda_5eedf800ef2f471a3f633affabacaae5_::operator() @ 0x1009EFAE (_lambda_5eedf800ef2f471a3f633affabacaae5_--operator().c)
 *     ?DismissView@CredentialResetExperienceManager@@AAEJXZ @ 0x102FEDB4 (-DismissView@CredentialResetExperienceManager@@AAEJXZ.c)
 *     ?v_SetActive@CredentialResetExperienceManager@@MAEJXZ @ 0x102FF200 (-v_SetActive@CredentialResetExperienceManager@@MAEJXZ.c)
 * Callees:
 *     ??$As@UIServiceProvider@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1009F26F (--$As@UIServiceProvider@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIServi.c)
 *     ?GetLockAppHost@@YGJPAPAUILockAppHost@@@Z @ 0x1009F29F (-GetLockAppHost@@YGJPAPAUILockAppHost@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void __fastcall CredentialResetExperienceManager::s_ReportRunning(unsigned __int8 a1)
{
  int v2; // edi
  struct ILockAppHost **v3; // [esp+0h] [ebp-2Ch]
  int Buffer; // [esp+10h] [ebp-1Ch] BYREF
  int v5; // [esp+14h] [ebp-18h] BYREF
  int v6; // [esp+18h] [ebp-14h] BYREF
  _DWORD v7[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v8; // [esp+28h] [ebp-4h]

  v6 = 0;
  v8 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  if ( GetLockAppHost(v3) >= 0 )
  {
    v5 = 0;
    LOBYTE(v8) = 1;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IServiceProvider>(&v5) >= 0 )
    {
      v7[0] = 0;
      LOBYTE(v8) = 2;
      v2 = v5;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
      if ( (*(int (__thiscall **)(_DWORD, int, GUID *, GUID *, _DWORD *))(*(_DWORD *)v2 + 12))(
             *(_DWORD *)(*(_DWORD *)v2 + 12),
             v2,
             &IID_IAboveLockActivationManager,
             &_GUID_f50a27f7_82b6_4711_be12_9becff694462,
             v7) >= 0 )
        (*(void (__thiscall **)(_DWORD, _DWORD, int, _DWORD))(*(_DWORD *)v7[0] + 64))(
          *(_DWORD *)(*(_DWORD *)v7[0] + 64),
          v7[0],
          4,
          a1);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
    }
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v5);
  }
  Buffer = a1;
  RtlPublishWnfStateData(WNF_NGC_CREDENTIAL_RESET_EXPERIENCE_ACTIVE, 0, &Buffer, 4u, 0);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
}
