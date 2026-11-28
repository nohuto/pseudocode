/*
 * XREFs of ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x18002B468
 * Callers:
 *     ?GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x18002AB0C (-GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AE.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@00_N@Z @ 0x1800331E0 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@00_N.c)
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@AEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@3@@Z @ 0x1802344A8 (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180023F0C (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x180023F4C (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x1800257E0 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x180025CA4 (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ?Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x180026044 (-Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_List_simp.c)
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x1800275AC (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ??$_Insert@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@1@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x18002A788 (--$_Insert@AEBV-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@App.c)
 *     ?remove@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAXAEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18002AA50 (-remove@-$list@V-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@Ap.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x18003DE18 (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x180062BA0 (-QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInf.c)
 *     ?push_front@?$list@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAAXAEBUProcessKey@@@Z @ 0x18011E938 (-push_front@-$list@UProcessKey@@V-$allocator@UProcessKey@@@std@@@std@@QEAAXAEBUProcessKey@@@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7
_QWORD *__fastcall Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByProcess(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v3; // rbx
  __int64 *v4; // r14
  struct _Mtx_internal_imp_t *v8; // r12
  int v9; // eax
  _QWORD *v10; // r8
  __int64 v11; // rcx
  unsigned __int64 i; // rdx
  __int64 v13; // r9
  __int64 v14; // r11
  __int64 *j; // rdx
  __int64 *v16; // rax
  __int64 *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // r14
  __int64 v21; // rax
  int v22; // eax
  __int64 *v24; // rcx
  char **v25; // rdx
  char *k; // rcx
  int v27; // eax
  char v28; // cl
  __int64 *AppDataFromAppInfo; // rax
  char *v30; // r8
  __int64 *CacheEntry; // rbx
  _QWORD *v32; // [rsp+20h] [rbp-E0h] BYREF
  struct _Mtx_internal_imp_t *v33; // [rsp+28h] [rbp-D8h]
  char v34; // [rsp+30h] [rbp-D0h]
  __int64 v35[2]; // [rsp+38h] [rbp-C8h] BYREF
  char v36[8]; // [rsp+48h] [rbp-B8h] BYREF
  char v37[8]; // [rsp+50h] [rbp-B0h] BYREF
  std::_Ref_count_base *v38; // [rsp+58h] [rbp-A8h]
  _BYTE v39[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v40; // [rsp+64h] [rbp-9Ch]
  int v41; // [rsp+6Ch] [rbp-94h]
  __int64 v42; // [rsp+70h] [rbp-90h]
  __int64 v43; // [rsp+78h] [rbp-88h]
  __int64 v44; // [rsp+80h] [rbp-80h]
  __int64 v45; // [rsp+88h] [rbp-78h] BYREF
  __int64 v46; // [rsp+90h] [rbp-70h]
  char *v47[5]; // [rsp+98h] [rbp-68h] BYREF
  std::_Ref_count_base *v48[2]; // [rsp+C0h] [rbp-40h]
  char *v49[2]; // [rsp+D0h] [rbp-30h] BYREF
  __m128i si128; // [rsp+E0h] [rbp-20h]
  char *v51[2]; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v52; // [rsp+100h] [rbp+0h]
  char *v53[2]; // [rsp+110h] [rbp+10h] BYREF
  __m128i v54; // [rsp+120h] [rbp+20h]
  __int64 v55; // [rsp+130h] [rbp+30h]

  v32 = a2;
  v8 = (struct _Mtx_internal_imp_t *)(a1 + 408);
  v33 = (struct _Mtx_internal_imp_t *)(a1 + 408);
  v34 = 0;
  v9 = _Mtx_lock((_Mtx_t)(a1 + 408));
  if ( v9 )
  {
    std::_Throw_C_error(v9);
    goto LABEL_55;
  }
  v34 = 1;
  v10 = *(_QWORD **)(a1 + 320);
  v3 = v10;
  v32 = v10;
  v11 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 4; ++i )
    v11 = 0x100000001B3LL * (*(unsigned __int8 *)(i + a3) ^ (unsigned __int64)v11);
  v13 = 2 * (v11 & *(_QWORD *)(a1 + 360));
  v14 = *(_QWORD *)(a1 + 336);
  for ( j = *(__int64 **)(v14 + 16 * (v11 & *(_QWORD *)(a1 + 360))); ; j = (__int64 *)*j )
  {
    v4 = j;
    if ( *(_QWORD **)(v14 + 8 * v13) == v10 )
LABEL_55:
      v16 = v10;
    else
      v16 = **(__int64 ***)(v14 + 8 * v13 + 8);
    if ( j == v16 )
      goto LABEL_8;
    if ( *((_DWORD *)j + 4) == *(_DWORD *)a3 )
      break;
  }
  v17 = j;
  while ( 1 )
  {
    v24 = *(_QWORD **)(v14 + 8 * v13) == v10 ? v10 : **(__int64 ***)(v14 + 8 * v13 + 8);
    if ( j == v24 || *(_DWORD *)a3 != *((_DWORD *)j + 4) )
      break;
    j = (__int64 *)*j;
  }
  if ( v4 == j )
  {
LABEL_8:
    v17 = v10;
    j = v10;
  }
  while ( v17 != j )
  {
    v18 = *(_QWORD *)(a3 + 8);
    if ( v18 )
    {
      if ( v18 != v17[6] && v18 != v17[7] )
        goto LABEL_45;
      if ( !*((_BYTE *)v17 + 24) )
      {
        v3 = v17;
        v32 = v17;
        break;
      }
    }
    if ( v3 == v10
      || ((v28 = *((_BYTE *)v3 + 24)) != 0 || !*((_BYTE *)v17 + 24))
      && (v28 != *((_BYTE *)v17 + 24) || v3[6] <= (unsigned __int64)v17[6]) )
    {
      v3 = v17;
      v32 = v17;
    }
LABEL_45:
    v17 = (__int64 *)*v17;
  }
  if ( v3 != v10 && *((_BYTE *)v3 + 24) )
    goto LABEL_43;
  while ( v3 == *(_QWORD **)(a1 + 320) )
  {
    v25 = *(char ***)(a1 + 392);
    for ( k = *v25; k != (char *)v25; k = *(char **)k )
    {
      if ( *((_DWORD *)k + 4) == *(_DWORD *)a3 && *((_QWORD *)k + 3) == *(_QWORD *)(a3 + 8) )
      {
        **((_QWORD **)k + 1) = *(_QWORD *)k;
        *(_QWORD *)(*(_QWORD *)k + 8LL) = *((_QWORD *)k + 1);
        --*(_QWORD *)(a1 + 400);
        std::_Deallocate<16,0>(k, (const struct std::nothrow_t *)0x20);
        std::list<ProcessKey>::push_front(a1 + 392, a3);
        v3 = *(_QWORD **)(a1 + 320);
        goto LABEL_40;
      }
    }
    v39[0] = 0;
    v40 = 0LL;
    v41 = 0;
    v42 = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    v45 = 0LL;
    v46 = 0LL;
    v47[2] = 0LL;
    v47[3] = (char *)7;
    LOWORD(v47[0]) = 0;
    v47[4] = 0LL;
    *(_OWORD *)v48 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v49[0]) = 0;
    v52 = si128;
    LOWORD(v51[0]) = 0;
    v54 = si128;
    LOWORD(v53[0]) = 0;
    v55 = 0LL;
    if ( Microsoft::Diagnostics::AppIdMetadata::QueryRunningProcessInfo(
           (const struct ProcessKey *)a3,
           (struct Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)v39,
           (struct Microsoft::Diagnostics::AppIdKey *)v49) )
    {
      CacheEntry = Microsoft::Diagnostics::AppIdCache::GetCacheEntry((_QWORD *)(a1 + 168), v35, (__int64 *)v49);
      if ( &v45 != CacheEntry )
      {
        Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v45);
        v45 = *CacheEntry;
        *CacheEntry = 0LL;
        v46 = CacheEntry[1];
        CacheEntry[1] = 0LL;
      }
      if ( v35[0] )
        Microsoft::Diagnostics::AppIdCache::Dereference(v35[0], v35[1]);
      v3 = *(_QWORD **)Microsoft::Diagnostics::AppIdMetadata::AddProcess(a1, (__int64)v36, (__int64)v39);
      std::wstring::_Tidy_deallocate(v53);
      std::wstring::_Tidy_deallocate(v51);
      std::wstring::_Tidy_deallocate(v49);
      if ( v48[1] )
        std::_Ref_count_base::_Decref(v48[1]);
    }
    else
    {
      std::list<ProcessKey>::push_front(a1 + 392, a3);
      if ( *(_QWORD *)(a1 + 400) > 0x20uLL )
      {
        v30 = *(char **)(*(_QWORD *)(a1 + 392) + 8LL);
        **((_QWORD **)v30 + 1) = *(_QWORD *)v30;
        *(_QWORD *)(*(_QWORD *)v30 + 8LL) = *((_QWORD *)v30 + 1);
        std::_Deallocate<16,0>(v30, (const struct std::nothrow_t *)0x20);
        --*(_QWORD *)(a1 + 400);
      }
      v3 = *(_QWORD **)(a1 + 320);
      std::wstring::_Tidy_deallocate(v53);
      std::wstring::_Tidy_deallocate(v51);
      std::wstring::_Tidy_deallocate(v49);
      if ( v48[1] )
        std::_Ref_count_base::_Decref(v48[1]);
    }
    std::wstring::_Tidy_deallocate(v47);
    Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v45);
LABEL_40:
    if ( v3 != *(_QWORD **)(a1 + 320) )
      break;
    *a2 = 0LL;
    a2[1] = 0LL;
    v27 = _Mtx_unlock(v8);
    if ( !v27 )
      return a2;
    std::_Throw_C_error(v27);
LABEL_43:
    std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>::remove(
      (char ***)(a1 + 376),
      (char *)&v32);
    std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>::_Insert<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>> const &>(
      a1 + 376,
      **(_QWORD **)(a1 + 376),
      &v32);
    v3 = v32;
  }
  v19 = v3[9];
  v20 = *(_QWORD *)(v19 + 128);
  if ( v20 && *(_QWORD *)(v20 + 104) && GetTickCount64() > *(_QWORD *)(v20 + 104) )
  {
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(v19 + 128);
    *(_BYTE *)(v19 + 152) = 0;
  }
  if ( !*(_BYTE *)(v19 + 152) )
    goto LABEL_58;
  while ( 1 )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    v21 = *(_QWORD *)(v19 + 136);
    if ( v21 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v21 + 8));
      v8 = v33;
    }
    *a2 = *(_QWORD *)(v19 + 128);
    a2[1] = *(_QWORD *)(v19 + 136);
    v22 = _Mtx_unlock(v8);
    if ( !v22 )
      break;
    std::_Throw_C_error(v22);
LABEL_58:
    *(_BYTE *)(v19 + 152) = 1;
    AppDataFromAppInfo = (__int64 *)Microsoft::Diagnostics::AppIdMetadata::GetAppDataFromAppInfo(
                                      (const wchar_t *)a1,
                                      (__int64)v37,
                                      (__int64 *)(v19 + 24));
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
      (_QWORD *)(v19 + 128),
      AppDataFromAppInfo);
    if ( v38 )
      std::_Ref_count_base::_Decref(v38);
  }
  return a2;
}
