/*
 * XREFs of ?SetImportanceValues@CSingleViewShellExperience@@AAEJW4ImportanceVectorOptions@1@@Z @ 0x100D6EA5
 * Callers:
 *     ?UnboostDiskIo@CSingleViewShellExperience@@AAEXXZ @ 0x1009ECDB (-UnboostDiskIo@CSingleViewShellExperience@@AAEXXZ.c)
 *     ?SetPreferentialRMSettings@CSingleViewShellExperience@@QAEJW4ImportanceVectorOptions@1@@Z @ 0x100D6E28 (-SetPreferentialRMSettings@CSingleViewShellExperience@@QAEJW4ImportanceVectorOptions@1@@Z.c)
 *     ?BoostDiskIo@CSingleViewShellExperience@@AAEXXZ @ 0x1025CD09 (-BoostDiskIo@CSingleViewShellExperience@@AAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x100D718E (--$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall CSingleViewShellExperience::SetImportanceValues(_DWORD *this, char a2)
{
  __int16 v2; // ax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-24h]
  const char *v6; // [esp+4h] [ebp-20h]
  int v7; // [esp+8h] [ebp-1Ch]
  int v8; // [esp+10h] [ebp-14h] BYREF
  _DWORD v9[4]; // [esp+14h] [ebp-10h] BYREF

  if ( !this[3] )
    return 0;
  RmActivityImportanceInitialize(v9);
  if ( (a2 & 1) != 0 )
    HIBYTE(v9[0]) = -16;
  v2 = v9[0];
  if ( (a2 & 2) != 0 )
    v2 = LOWORD(v9[0]) | 0x400;
  v8 = 0;
  LOWORD(v9[0]) = v2 | 0x101;
  v9[3] = 0;
  v3 = (void *)Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(&v8);
  if ( (int)v3 >= 0 )
  {
    v3 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v8 + 32))(
                   *(_DWORD *)(*(_DWORD *)v8 + 32),
                   v8,
                   v9[0]);
    if ( (int)v3 >= 0 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
      return 0;
    }
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    v3,
    v5,
    v6,
    v7);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  return v3;
}
