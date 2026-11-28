/*
 * XREFs of ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800F8394
 * Callers:
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x180074680 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800227BC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?clear@?$vector@_KV?$allocator@_K@std@@@std@@QEAAXXZ @ 0x18004026C (-clear@-$vector@_KV-$allocator@_K@std@@@std@@QEAAXXZ.c)
 *     ?_Reallocate_exactly@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1800F84AC (-_Reallocate_exactly@-$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V-$allocator@.c)
 *     ??$_Emplace_reallocate@AEBU_GUID@@IAEB_K@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@QEAU2345@AEBU_GUID@@$$QEAIAEB_K@Z @ 0x180251350 (--$_Emplace_reallocate@AEBU_GUID@@IAEB_K@-$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Micr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProviderStats(
        PSRWLOCK SRWLock,
        __int64 *a2)
{
  _QWORD *v4; // rcx
  unsigned __int64 Ptr; // rdx
  __int64 *v6; // rdi
  __int64 v7; // rax
  __int64 result; // rax
  _OWORD *v9; // r8
  __int64 v10; // rax
  int v11; // ecx
  __int64 *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  int v15; // [rsp+50h] [rbp+8h] BYREF
  __int64 v16; // [rsp+58h] [rbp+10h] BYREF
  PSRWLOCK v17; // [rsp+60h] [rbp+18h]

  std::vector<unsigned __int64>::clear(a2);
  try
  {
    Ptr = (unsigned __int64)SRWLock[2].Ptr;
    if ( Ptr > (__int64)(v4[2] - *v4) >> 5 )
    {
      if ( Ptr > 0x7FFFFFFFFFFFFFFLL )
        std::_Xlength_error("vector<T> too long");
      std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Reallocate_exactly();
    }
    v17 = SRWLock;
    AcquireSRWLockExclusive(SRWLock);
    v6 = (__int64 *)SRWLock[1].Ptr;
    v7 = *v6;
    v16 = *v6;
    while ( (__int64 *)v7 != v6 )
    {
      v9 = (_OWORD *)(v7 + 32);
      v10 = *(_QWORD *)(v7 + 48);
      if ( v10 )
      {
        if ( !*(_QWORD *)v10 || *(_QWORD *)v10 == -128LL )
          v11 = 0;
        else
          v11 = *(_DWORD *)(*(_QWORD *)v10 + 152LL);
        v15 = v11;
        v12 = (__int64 *)v9 + 3;
        v13 = a2[1];
        if ( a2[2] == v13 )
        {
          std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Emplace_reallocate<_GUID const &,unsigned int,unsigned __int64 const &>(
            (_DWORD)a2,
            v13,
            (_DWORD)v9,
            (unsigned int)&v15,
            (__int64)v12);
        }
        else
        {
          v14 = *v12;
          *(_OWORD *)v13 = *v9;
          *(_DWORD *)(v13 + 16) = v11;
          *(_QWORD *)(v13 + 24) = v14;
          a2[1] += 32LL;
        }
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v16);
      v7 = v16;
    }
    ReleaseSRWLockExclusive(SRWLock);
    result = 0LL;
  }
  catch ( std::bad_alloc )
  {
    return 2147942414LL;
  }
  return result;
}
