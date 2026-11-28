/*
 * XREFs of ??1?$_Optional_construct_base@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@QEAA@XZ @ 0x180125D50
 * Callers:
 *     ?IsFileSigned@SignatureValidation@@YA_NPEBGW4RequiredCertificates@1@V?$optional@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@@Z @ 0x1801262AC (-IsFileSigned@SignatureValidation@@YA_NPEBGW4RequiredCertificates@1@V-$optional@$$CBV-$vector@V-.c)
 *     ?IsPublisherIdFromAumidValidForType@@YAJPEBG0PEAH@Z @ 0x1801264F4 (-IsPublisherIdFromAumidValidForType@@YAJPEBG0PEAH@Z.c)
 *     _IsPublisherIdFromAumidValidForType_::_1_::dtor$0 @ 0x18012667D (_IsPublisherIdFromAumidValidForType_--_1_--dtor$0.c)
 *     ?IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z @ 0x180126734 (-IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z.c)
 *     _IsPublisherSignatureValidForType_::_1_::dtor$3 @ 0x18012699D (_IsPublisherSignatureValidForType_--_1_--dtor$3.c)
 *     _IsPublisherSignatureValidForType_::_1_::dtor$53 @ 0x1801269A9 (_IsPublisherSignatureValidForType_--_1_--dtor$53.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x1801272F8 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 */

__int64 __fastcall std::_Optional_construct_base<std::vector<std::wstring> const>::~_Optional_construct_base<std::vector<std::wstring> const>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
    return std::vector<std::wstring>::_Tidy();
  return result;
}
