/*
 * XREFs of ?JoinActionAndServiceId@@YAJPEAUHSTRING__@@0PEAPEAU1@@Z @ 0x1801DD440
 * Callers:
 *     ?ExecuteAction@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x1801DB990 (-ExecuteAction@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4Activ.c)
 *     ?ExecuteAction@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x1801DBBC0 (-ExecuteAction@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4Ac.c)
 *     ?ExecuteAction@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x1801DBCF0 (-ExecuteAction@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4Activ.c)
 *     ?ExecuteAction@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x1801DBE20 (-ExecuteAction@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 */

__int64 __fastcall JoinActionAndServiceId(HSTRING string1, HSTRING string2, HSTRING *newString)
{
  HRESULT v6; // ebx
  HSTRING newStringa; // [rsp+20h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-40h] BYREF
  HSTRING string2a; // [rsp+40h] [rbp-28h]

  *newString = 0LL;
  WindowsDeleteString(0LL);
  newStringa = 0LL;
  string2a = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    (PCWSTR)&c_szActionServiceDelimiter,
    2u,
    1u);
  v6 = WindowsConcatString(string1, string2a, &newStringa);
  if ( v6 >= 0 )
    v6 = WindowsConcatString(newStringa, string2, newString);
  WindowsDeleteString(newStringa);
  return (unsigned int)v6;
}
