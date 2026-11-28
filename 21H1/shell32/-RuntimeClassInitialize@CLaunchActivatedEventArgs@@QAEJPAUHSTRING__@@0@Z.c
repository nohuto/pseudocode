/*
 * XREFs of ?RuntimeClassInitialize@CLaunchActivatedEventArgs@@QAEJPAUHSTRING__@@0@Z @ 0x69CF1051
 * Callers:
 *     ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PAUHSTRING__@@PAU2@@Details@WRL@Microsoft@@YGJPAPAVCLaunchActivatedEventArgs@@$$QAPAUHSTRING__@@1@Z @ 0x69CEEAC6 (--$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PAUHSTRING__@@PAU2@@Details@WRL@Microsoft@@Y.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Initialize@String@Internal@Windows@@QAEJABQAUHSTRING__@@@Z @ 0x69ACB765 (-Initialize@String@Internal@Windows@@QAEJABQAUHSTRING__@@@Z.c)
 */

void *__thiscall CLaunchActivatedEventArgs::RuntimeClassInitialize(HSTRING *this, HSTRING a2, HSTRING a3)
{
  void *v4; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-8h]
  const char *v8; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  v4 = (void *)Windows::Internal::String::Initialize(this + 46, &a2);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    v4 = (void *)Windows::Internal::String::Initialize(this + 47, &a3);
    v5 = v4;
    if ( (int)v4 >= 0 )
      return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
    v4,
    v7,
    v8,
    savedregs);
  return v5;
}
