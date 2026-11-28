/*
 * XREFs of ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YGJPAPAUHWND__@@@Z @ 0x103E46C3
 * Callers:
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CGJPAPAUHWND__@@PAPAG@Z @ 0x101C62F6 (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CGJPAPAUHWND__@@P.c)
 *     ?_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CGJPAUHWND__@@PAPAU2@@Z @ 0x102163BB (-_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CGJPAUHWND__@@PAPAU2@@Z.c)
 *     ?GetCallerWindow@@YGJPAPAUHWND__@@@Z @ 0x102C4668 (-GetCallerWindow@@YGJPAPAUHWND__@@@Z.c)
 *     ?get_ImageLocation@CSplashScreenEvents@@UAGJPAURect@Foundation@Windows@@@Z @ 0x103A5990 (-get_ImageLocation@CSplashScreenEvents@@UAGJPAURect@Foundation@Windows@@@Z.c)
 *     ?s_GetCallerOwnerWindow@AsyncWindowOperation@Internal@Windows@@CGJ_NPAPAUHWND__@@@Z @ 0x103B3F69 (-s_GetCallerOwnerWindow@AsyncWindowOperation@Internal@Windows@@CGJ_NPAPAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetCoreWindowForCallingThread@CallerIdentity@@YGJABU_GUID@@PAPAX@Z @ 0x103E461A (-GetCoreWindowForCallingThread@CallerIdentity@@YGJABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CallerIdentity::GetCoreWindowHandleForCallingThread(_DWORD *ecx0)
{
  int v2; // ecx
  int CoreWindowForCallingThread; // esi
  int v5; // [esp+Ch] [ebp-4h] BYREF

  v5 = 0;
  *ecx0 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  CoreWindowForCallingThread = CallerIdentity::GetCoreWindowForCallingThread(v2, &v5);
  if ( CoreWindowForCallingThread >= 0 )
    CoreWindowForCallingThread = (*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v5 + 12))(
                                   *(_DWORD *)(*(_DWORD *)v5 + 12),
                                   v5,
                                   ecx0);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  return CoreWindowForCallingThread;
}
