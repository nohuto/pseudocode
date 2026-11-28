/*
 * XREFs of ??$_Destroy_range@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@0AEAV?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@0@@Z @ 0x1802516F8
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VCertPinCache@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180252320 (-_Destroy@-$_Ref_count_obj@VCertPinCache@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ??$_Emplace_reallocate@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@?$vector@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x180254628 (--$_Emplace_reallocate@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@-$vector@UCert.c)
 *     ??$_Uninitialized_move@PEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@YAPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@0@@Z @ 0x1802547A8 (--$_Uninitialized_move@PEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@PEAU1234@V-$.c)
 *     _std::vector_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry_std::allocator_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry___::_Emplace_reallocate_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry__::_1_::catch$1 @ 0x1802D1895 (_std--vector_Microsoft--Diagnostics--CertPinCache--CertHashAllowedEntry_std--allocator_Microsoft.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1800D3B78 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      std::vector<unsigned char>::_Tidy(v3);
      v3 += 32LL;
    }
    while ( v3 != a2 );
  }
}
