/*
 * XREFs of ?IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x1800D28DC
 * Callers:
 *     ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x180253410 (-OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry_______lambda_069d0c367ed1a85b187591a94b5e7ffd___ @ 0x1800D2A0C (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_Microsoft--Diagnostics--C.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_J@Z @ 0x1800D2A80 (--0-$extent_type@$0-0@details@gsl@@QEAA@_J@Z.c)
 *     ??0_lambda_60aac96b453e8073357e37e589a1ede1_@@QEAA@AEAV?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@std@@@Z @ 0x1800D2AA8 (--0_lambda_60aac96b453e8073357e37e589a1ede1_@@QEAA@AEAV-$function@$$A6A_NV-$basic_string_view@_W.c)
 *     ?HashData@Sha256Hasher@Diagnostics@Microsoft@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800D2AB8 (-HashData@Sha256Hasher@Diagnostics@Microsoft@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gs.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1800D3B78 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?IsCertMicrosoftRoot@CertPinCache@Diagnostics@Microsoft@@AEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x180136D20 (-IsCertMicrosoftRoot@CertPinCache@Diagnostics@Microsoft@@AEAA_NAEBU_CERT_CONTEXT@@@Z.c)
 *     ??$emplace_back@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@?$vector@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x180144660 (--$emplace_back@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@-$vector@UCertHashAll.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CertPinCache::IsCertAllowed(
        Microsoft::Diagnostics::CertPinCache *this,
        const struct _CERT_CONTEXT *a2)
{
  BYTE *pbCertEncoded; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r8
  _QWORD *v9; // rax
  Microsoft::Diagnostics::CertPinCache *v10; // rcx
  char IsCertMicrosoftRoot; // bl
  __int128 v13; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+30h] [rbp-30h]
  char v15; // [rsp+38h] [rbp-28h]
  __int128 v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h]
  __int64 v18; // [rsp+80h] [rbp+20h] BYREF
  char v19; // [rsp+88h] [rbp+28h] BYREF

  pbCertEncoded = a2->pbCertEncoded;
  gsl::details::extent_type<-1>::extent_type<-1>(&v13, a2->cbCertEncoded);
  if ( (__int64)v13 < 0
    || !pbCertEncoded && (_QWORD)v13
    || (*((_QWORD *)&v13 + 1) = pbCertEncoded) == 0LL && (_QWORD)v13 )
  {
    _o_terminate(v6, v5, v7);
  }
  else
  {
    Microsoft::Diagnostics::Sha256Hasher::HashData(this, &v16, &v13);
    v9 = (_QWORD *)_lambda_60aac96b453e8073357e37e589a1ede1_::_lambda_60aac96b453e8073357e37e589a1ede1_(&v19, &v16, v8);
    std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry_______lambda_069d0c367ed1a85b187591a94b5e7ffd___(
      &v18,
      *((_QWORD *)this + 12),
      *((_QWORD *)this + 13),
      *v9);
    if ( v18 != *((_QWORD *)this + 13) )
    {
      IsCertMicrosoftRoot = *(_BYTE *)(v18 + 24);
      goto LABEL_6;
    }
  }
  IsCertMicrosoftRoot = Microsoft::Diagnostics::CertPinCache::IsCertMicrosoftRoot(v10, a2);
  v13 = v16;
  v14 = v17;
  v16 = 0LL;
  v17 = 0LL;
  v15 = IsCertMicrosoftRoot;
  std::vector<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>::emplace_back<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>(
    (char *)this + 96,
    &v13);
  std::vector<unsigned char>::_Tidy(&v13);
LABEL_6:
  if ( (_QWORD)v16 )
    std::_Deallocate<16,0>((char *)v16, (const struct std::nothrow_t *)(v17 - v16));
  return IsCertMicrosoftRoot;
}
