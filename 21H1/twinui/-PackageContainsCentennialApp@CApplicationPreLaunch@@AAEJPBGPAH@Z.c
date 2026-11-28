/*
 * XREFs of ?PackageContainsCentennialApp@CApplicationPreLaunch@@AAEJPBGPAH@Z @ 0x100B29D6
 * Callers:
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AAEJPBGPA_N@Z @ 0x100B1716 (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AAEJPBGPA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QAE@AAY0CJ@$$CBG@Z @ 0x100B3E98 (--$-0$0CJ@@StringReference@Internal@Windows@@QAE@AAY0CJ@$$CBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CApplicationPreLaunch::PackageContainsCentennialApp(
        unsigned __int16 (*this)[41],
        const unsigned __int16 *a2,
        int *a3)
{
  int v3; // esi
  int ActivationFactory; // esi
  int v5; // edi
  int v7; // [esp+10h] [ebp-28h] BYREF
  int v8; // [esp+14h] [ebp-24h] BYREF
  unsigned __int8 v9; // [esp+1Bh] [ebp-1Dh] BYREF
  HSTRING string[6]; // [esp+1Ch] [ebp-1Ch] BYREF

  v7 = 0;
  v8 = 0;
  v3 = *(_DWORD *)Windows::Internal::StringReference::StringReference(string, this);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  ActivationFactory = RoGetActivationFactory(v3, &_GUID_0450ce77_af0d_40ac_93fd_1e5d48c89419, &v7);
  if ( ActivationFactory >= 0 )
  {
    v5 = v7;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
    Windows::Internal::StringReference::_ConstructorHelper(string, (PCWSTR)a2);
    ActivationFactory = (*(int (__thiscall **)(_DWORD, int, _DWORD, HSTRING, int *))(*(_DWORD *)v5 + 200))(
                          *(_DWORD *)(*(_DWORD *)v5 + 200),
                          v5,
                          0,
                          string[0],
                          &v8);
    if ( ActivationFactory >= 0 )
    {
      ActivationFactory = (*(int (__thiscall **)(_DWORD, int, unsigned __int8 *))(*(_DWORD *)v8 + 136))(
                            *(_DWORD *)(*(_DWORD *)v8 + 136),
                            v8,
                            &v9);
      if ( ActivationFactory >= 0 )
        *a3 = v9;
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  return ActivationFactory;
}
