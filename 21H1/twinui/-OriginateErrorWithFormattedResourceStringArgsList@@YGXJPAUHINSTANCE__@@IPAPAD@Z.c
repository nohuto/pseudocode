/*
 * XREFs of ?OriginateErrorWithFormattedResourceStringArgsList@@YGXJPAUHINSTANCE__@@IPAPAD@Z @ 0x103B2119
 * Callers:
 *     ?CheckAndReportError@@YAJJIZZ @ 0x103B0892 (-CheckAndReportError@@YAJJIZZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __userpurge OriginateErrorWithFormattedResourceStringArgsList(
        int a1@<ecx>,
        UINT uID,
        va_list *Arguments,
        unsigned int a4,
        char **a5)
{
  WCHAR v6[514]; // [esp+Ch] [ebp-80Ch] BYREF
  WCHAR Buffer[514]; // [esp+410h] [ebp-408h] BYREF

  if ( LoadStringW((HINSTANCE)&_ImageBase, uID, Buffer, 513) )
  {
    if ( FormatMessageW(0x400u, Buffer, 0, 0, v6, 0x201u, Arguments) )
      RoOriginateErrorW(a1, 0, v6);
  }
}
