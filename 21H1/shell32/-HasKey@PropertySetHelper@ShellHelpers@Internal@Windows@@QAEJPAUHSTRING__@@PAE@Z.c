/*
 * XREFs of ?HasKey@PropertySetHelper@ShellHelpers@Internal@Windows@@QAEJPAUHSTRING__@@PAE@Z @ 0x69A37ACB
 * Callers:
 *     ?HasKey@PropertySetHelper@ShellHelpers@Internal@Windows@@QAE_NPAUHSTRING__@@@Z @ 0x69A37B44 (-HasKey@PropertySetHelper@ShellHelpers@Internal@Windows@@QAE_NPAUHSTRING__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetPropSetMap@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAPAU?$IMap@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@4@@Z @ 0x69A379E0 (-GetPropSetMap@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAPAU-$IMap@PAUHSTRING__@@PA.c)
 */

int __thiscall Windows::Internal::ShellHelpers::PropertySetHelper::HasKey(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        HSTRING a2,
        unsigned __int8 *a3)
{
  int PropSetMap; // esi
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-28h]
  const char *v8; // [esp+4h] [ebp-24h]
  int v9; // [esp+8h] [ebp-20h]
  void *v10[5]; // [esp+14h] [ebp-14h] BYREF

  v10[0] = 0;
  v10[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v10);
  PropSetMap = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropSetMap(this, v10);
  if ( PropSetMap >= 0 )
  {
    v5 = (void *)(*(int (__thiscall **)(_DWORD, void *, HSTRING, unsigned __int8 *))(*(_DWORD *)v10[0] + 32))(
                   *(_DWORD *)(*(_DWORD *)v10[0] + 32),
                   v10[0],
                   a2,
                   a3);
    PropSetMap = (int)v5;
    if ( (int)v5 >= 0 )
      PropSetMap = 0;
    else
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
        v5,
        v7,
        v8,
        v9);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v10);
  return PropSetMap;
}
