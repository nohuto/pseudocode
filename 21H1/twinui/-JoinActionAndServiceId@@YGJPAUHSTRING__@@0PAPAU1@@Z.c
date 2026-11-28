/*
 * XREFs of ?JoinActionAndServiceId@@YGJPAUHSTRING__@@0PAPAU1@@Z @ 0x10222193
 * Callers:
 *     ?ExecuteAction@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJ_K0W4ActivationSource@2345@PAUHSTRING__@@@Z @ 0x10220DA0 (-ExecuteAction@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJ_K0W4Activa.c)
 *     ?ExecuteAction@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJ_K0W4ActivationSource@2345@PAUHSTRING__@@@Z @ 0x10220EF0 (-ExecuteAction@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJ_K0W4Act.c)
 *     ?ExecuteAction@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJ_K0W4ActivationSource@2345@PAUHSTRING__@@@Z @ 0x10220FA0 (-ExecuteAction@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJ_K0W4Activa.c)
 *     ?ExecuteAction@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJ_K0W4ActivationSource@2345@PAUHSTRING__@@@Z @ 0x10221050 (-ExecuteAction@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJ_K0W4A.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge JoinActionAndServiceId@<eax>(
        HSTRING a1@<edx>,
        HSTRING a2@<ecx>,
        HSTRING *a3,
        HSTRING a4,
        HSTRING *a5)
{
  HRESULT v7; // esi
  HSTRING newString; // [esp+Ch] [ebp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+10h] [ebp-1Ch] BYREF
  HSTRING string2; // [esp+24h] [ebp-8h]

  *a3 = 0;
  WindowsDeleteString(0);
  newString = 0;
  string2 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    (PCWSTR)&c_szActionServiceDelimiter,
    2u,
    1u);
  v7 = WindowsConcatString(a2, string2, &newString);
  if ( v7 >= 0 )
    v7 = WindowsConcatString(newString, a1, a3);
  WindowsDeleteString(newString);
  return v7;
}
