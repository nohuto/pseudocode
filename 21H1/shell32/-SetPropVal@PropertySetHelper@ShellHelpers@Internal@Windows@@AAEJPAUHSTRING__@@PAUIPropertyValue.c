/*
 * XREFs of ?SetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@PAUIPropertyValue@Foundation@4@@Z @ 0x69A387B2
 * Callers:
 *     ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJIPAPAUIInspectable@@@ZI@Z @ 0x69A368BF (--$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValu.c)
 *     ??$SetValue@U_GUID@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJU_GUID@@PAPAUIInspectable@@@Z1@Z @ 0x69A39F09 (--$SetValue@U_GUID@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPrope.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetPropSetMap@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAPAU?$IMap@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@4@@Z @ 0x69A379E0 (-GetPropSetMap@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAPAU-$IMap@PAUHSTRING__@@PA.c)
 */

int __thiscall Windows::Internal::ShellHelpers::PropertySetHelper::SetPropVal(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        HSTRING a2,
        struct Windows::Foundation::IPropertyValue *a3)
{
  int PropSetMap; // esi
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-28h]
  const char *v8; // [esp+4h] [ebp-24h]
  int v9; // [esp+8h] [ebp-20h]
  char v10; // [esp+13h] [ebp-15h] BYREF
  void *v11[5]; // [esp+14h] [ebp-14h] BYREF

  v11[0] = 0;
  v11[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v11);
  PropSetMap = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropSetMap(this, v11);
  if ( PropSetMap >= 0 )
  {
    v5 = (void *)(*(int (__thiscall **)(_DWORD, void *, HSTRING, struct Windows::Foundation::IPropertyValue *, char *))(*(_DWORD *)v11[0] + 40))(
                   *(_DWORD *)(*(_DWORD *)v11[0] + 40),
                   v11[0],
                   a2,
                   a3,
                   &v10);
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
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v11);
  return PropSetMap;
}
