/*
 * XREFs of ?_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AAEJPAUHSTRING__@@IPAVString@Internal@Windows@@@Z @ 0x69ACEFD2
 * Callers:
 *     ?put_ContentType@CLauncherOptions@@UAGJPAUHSTRING__@@@Z @ 0x69ACF870 (-put_ContentType@CLauncherOptions@@UAGJPAUHSTRING__@@@Z.c)
 *     ?put_PreferredApplicationDisplayName@CLauncherOptions@@UAGJPAUHSTRING__@@@Z @ 0x69ACFA50 (-put_PreferredApplicationDisplayName@CLauncherOptions@@UAGJPAUHSTRING__@@@Z.c)
 *     ?put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UAGJPAUHSTRING__@@@Z @ 0x69ACFA90 (-put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UAGJPAUHSTRING__@@@Z.c)
 *     ?put_TargetApplicationPackageFamilyName@CLauncherOptions@@UAGJPAUHSTRING__@@@Z @ 0x69ACFB10 (-put_TargetApplicationPackageFamilyName@CLauncherOptions@@UAGJPAUHSTRING__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QAE@AAY0BI@$$CBG@Z @ 0x69AC95E5 (--$-0$0BI@@StringReference@Internal@Windows@@QAE@AAY0BI@$$CBG@Z.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QAE@AAY0BN@$$CBG@Z @ 0x69AC9617 (--$-0$0BN@@StringReference@Internal@Windows@@QAE@AAY0BN@$$CBG@Z.c)
 *     ??$?0$0DL@@StringReference@Internal@Windows@@QAE@AAY0DL@$$CBG@Z @ 0x69AC967D (--$-0$0DL@@StringReference@Internal@Windows@@QAE@AAY0DL@$$CBG@Z.c)
 *     ?Initialize@String@Internal@Windows@@QAEJABQAUHSTRING__@@@Z @ 0x69ACB765 (-Initialize@String@Internal@Windows@@QAEJABQAUHSTRING__@@@Z.c)
 */

int __thiscall CLauncherOptions::_SetStringWithLengthLimitNoNulls(
        CLauncherOptions *this,
        HSTRING string,
        UINT32 a3,
        HSTRING *a4)
{
  int v4; // edi
  HSTRING *v5; // eax
  const unsigned __int16 *v6; // ecx
  const unsigned __int16 *v7; // ecx
  HSTRING v9[6]; // [esp+8h] [ebp-20h] BYREF
  BOOL hasEmbedNull; // [esp+20h] [ebp-8h] BYREF

  if ( WindowsIsStringEmpty(string) )
  {
    v4 = -2147024809;
    v5 = Windows::Internal::StringReference::StringReference(v9, L"Empty string is not allowed.");
  }
  else if ( WindowsGetStringLen(string) <= a3 )
  {
    hasEmbedNull = 0;
    WindowsStringHasEmbeddedNull(string, &hasEmbedNull);
    if ( !hasEmbedNull )
    {
      hasEmbedNull = (BOOL)string;
      return Windows::Internal::String::Initialize(a4, (HSTRING *)&hasEmbedNull);
    }
    v4 = -2147024809;
    v5 = Windows::Internal::StringReference::StringReference(v9, (const unsigned __int16 (*)[59])v7);
  }
  else
  {
    v4 = -2147024809;
    v5 = Windows::Internal::StringReference::StringReference(v9, (const unsigned __int16 (*)[24])v6);
  }
  RoOriginateError(-2147024809, *v5);
  return v4;
}
