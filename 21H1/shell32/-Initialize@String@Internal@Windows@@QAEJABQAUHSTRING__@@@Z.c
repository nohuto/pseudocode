/*
 * XREFs of ?Initialize@String@Internal@Windows@@QAEJABQAUHSTRING__@@@Z @ 0x69ACB765
 * Callers:
 *     ?_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AAEJPAUHSTRING__@@IPAVString@Internal@Windows@@@Z @ 0x69ACEFD2 (-_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AAEJPAUHSTRING__@@IPAVString@Internal@Window.c)
 *     ?RuntimeClassInitialize@CLaunchActivatedEventArgs@@QAEJPAUHSTRING__@@0@Z @ 0x69CF1051 (-RuntimeClassInitialize@CLaunchActivatedEventArgs@@QAEJPAUHSTRING__@@0@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CGJJPAUHSTRING__@@PAPAU4@@Z @ 0x69ACACD9 (-FreeAndAssignOnSuccess@String@Internal@Windows@@CGJJPAUHSTRING__@@PAPAU4@@Z.c)
 */

int __thiscall Windows::Internal::String::Initialize(HSTRING *this, HSTRING *a2)
{
  HRESULT v3; // eax
  HSTRING v5; // [esp+0h] [ebp-Ch]
  HSTRING newString; // [esp+4h] [ebp-8h] BYREF

  v3 = WindowsDuplicateString(*a2, &newString);
  return Windows::Internal::String::FreeAndAssignOnSuccess(newString, v3, this, v5, (HSTRING *)newString);
}
