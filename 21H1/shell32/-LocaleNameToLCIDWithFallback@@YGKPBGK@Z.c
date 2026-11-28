/*
 * XREFs of ?LocaleNameToLCIDWithFallback@@YGKPBGK@Z @ 0x69D01DBD
 * Callers:
 *     ?CreateConditionForPCSettingsQuery@@YGJPBG0PAPAUICondition@@@Z @ 0x69D01626 (-CreateConditionForPCSettingsQuery@@YGJPBG0PAPAUICondition@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x69A36808 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 */

LCID __thiscall LocaleNameToLCIDWithFallback(const WCHAR *this)
{
  LCID v1; // esi
  HSTRING_HEADER *v2; // eax
  const WCHAR *StringRawBuffer; // eax
  const WCHAR *v5; // [esp+8h] [ebp-24h] BYREF
  HSTRING string; // [esp+Ch] [ebp-20h] BYREF
  HSTRING_HEADER v7; // [esp+10h] [ebp-1Ch] BYREF

  v5 = this;
  v1 = LocaleNameToLCID(this, 0);
  if ( !v1 )
  {
    WindowsDeleteString(0);
    string = 0;
    v2 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v7, &v5, (int)v5);
    if ( (int)Bcp47GetNlsForm(v2[1].Reserved.Reserved1, &string) >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
      v1 = LocaleNameToLCID(StringRawBuffer, 0);
    }
    WindowsDeleteString(string);
    if ( !v1 )
      return 127;
  }
  if ( v1 == 4096 )
    return 127;
  return v1;
}
