/*
 * XREFs of ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x180029D98
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x18022A080 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x180025810 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x180025CD4 (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ?Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x180026074 (-Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_List_simp.c)
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x1800275DC (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ??$_Insert@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@1@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x18002A7B8 (--$_Insert@AEBV-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@App.c)
 *     ?remove@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAXAEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18002AA80 (-remove@-$list@V-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@Ap.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x1800629B0 (-QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInf.c)
 *     ?push_front@?$list@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAAXAEBUProcessKey@@@Z @ 0x18011E4E8 (-push_front@-$list@UProcessKey@@V-$allocator@UProcessKey@@@std@@@std@@QEAAXAEBUProcessKey@@@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::ITriggerInst::GetResolvedUserSessionId(
        Microsoft::Diagnostics::ITriggerInst *this)
{
  __int64 v2; // rdi
  int v3; // r14d
  _QWORD *v4; // rsi
  int v5; // eax
  Microsoft::Diagnostics::ITriggerInst *v6; // r8
  __int64 v7; // rcx
  unsigned __int64 i; // rdx
  __int64 v9; // r9
  __int64 v10; // r10
  Microsoft::Diagnostics::ITriggerInst *j; // rdx
  Microsoft::Diagnostics::ITriggerInst *v12; // r11
  Microsoft::Diagnostics::ITriggerInst *v13; // rax
  Microsoft::Diagnostics::ITriggerInst *v14; // rax
  int v15; // eax
  Microsoft::Diagnostics::ITriggerInst *v17; // rcx
  char **v18; // rax
  char *k; // rcx
  char v20; // cl
  char *v21; // rcx
  __int64 *CacheEntry; // rbx
  Microsoft::Diagnostics::ITriggerInst *v23; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD v24[2]; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD *v25; // [rsp+30h] [rbp-D0h]
  __int64 v26; // [rsp+38h] [rbp-C8h]
  char v27; // [rsp+40h] [rbp-C0h]
  __int64 v28[2]; // [rsp+48h] [rbp-B8h] BYREF
  char v29[8]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v30[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+64h] [rbp-9Ch]
  int v32; // [rsp+6Ch] [rbp-94h]
  __int64 v33; // [rsp+70h] [rbp-90h]
  __int64 v34; // [rsp+78h] [rbp-88h]
  __int64 v35; // [rsp+80h] [rbp-80h]
  __int64 v36; // [rsp+88h] [rbp-78h] BYREF
  __int64 v37; // [rsp+90h] [rbp-70h]
  char *v38[5]; // [rsp+98h] [rbp-68h] BYREF
  std::_Ref_count_base *v39[2]; // [rsp+C0h] [rbp-40h]
  char *v40[2]; // [rsp+D0h] [rbp-30h] BYREF
  __m128i si128; // [rsp+E0h] [rbp-20h]
  char *v42[2]; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v43; // [rsp+100h] [rbp+0h]
  char *v44[2]; // [rsp+110h] [rbp+10h] BYREF
  __m128i v45; // [rsp+120h] [rbp+20h]
  __int64 v46; // [rsp+130h] [rbp+30h]

  if ( !RtlIsMultiSessionSku() )
  {
    if ( (*((_BYTE *)this + 593) & 4) != 0 )
      goto LABEL_22;
    return 0LL;
  }
  if ( (*((_BYTE *)this + 593) & 4) != 0 )
    goto LABEL_22;
  v2 = *((_QWORD *)*(&xmmword_180394D70 + 1) + 8);
  v3 = *((_DWORD *)this + 144);
  v24[0] = v3;
  v4 = (_QWORD *)*((_QWORD *)this + 71);
  v25 = v4;
  v26 = v2 + 408;
  v27 = 0;
  v5 = _Mtx_lock((_Mtx_t)(v2 + 408));
  if ( v5 )
  {
    std::_Throw_C_error(v5);
    goto LABEL_51;
  }
  v27 = 1;
  v6 = *(Microsoft::Diagnostics::ITriggerInst **)(v2 + 320);
  this = v6;
  v23 = v6;
  v7 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 4; ++i )
    v7 = 0x100000001B3LL * (*((unsigned __int8 *)v24 + i) ^ (unsigned __int64)v7);
  v9 = 2 * (v7 & *(_QWORD *)(v2 + 360));
  v10 = *(_QWORD *)(v2 + 336);
  for ( j = *(Microsoft::Diagnostics::ITriggerInst **)(v10 + 16 * (v7 & *(_QWORD *)(v2 + 360)));
        ;
        j = *(Microsoft::Diagnostics::ITriggerInst **)j )
  {
    v12 = j;
    if ( *(Microsoft::Diagnostics::ITriggerInst **)(v10 + 8 * v9) != v6 )
    {
      v13 = **(Microsoft::Diagnostics::ITriggerInst ***)(v10 + 8 * v9 + 8);
      goto LABEL_9;
    }
LABEL_52:
    v13 = v6;
LABEL_9:
    if ( j == v13 )
    {
LABEL_10:
      v14 = v6;
      j = v6;
      goto LABEL_11;
    }
    if ( *((_DWORD *)j + 4) == v3 )
      break;
  }
  v14 = j;
  while ( 1 )
  {
    v17 = *(Microsoft::Diagnostics::ITriggerInst **)(v10 + 8 * v9) == v6
        ? v6
        : **(Microsoft::Diagnostics::ITriggerInst ***)(v10 + 8 * v9 + 8);
    if ( j == v17 || v3 != *((_DWORD *)j + 4) )
      break;
    j = *(Microsoft::Diagnostics::ITriggerInst **)j;
  }
  if ( v12 == j )
    goto LABEL_10;
LABEL_11:
  while ( v14 != j )
  {
    if ( v4 )
    {
      if ( v4 != *((_QWORD **)v14 + 6) && v4 != *((_QWORD **)v14 + 7) )
        goto LABEL_43;
      if ( !*((_BYTE *)v14 + 24) )
      {
        this = v14;
        v23 = v14;
        break;
      }
    }
    if ( this == v6
      || ((v20 = *((_BYTE *)this + 24)) != 0 || !*((_BYTE *)v14 + 24))
      && (v20 != *((_BYTE *)v14 + 24) || *((_QWORD *)this + 6) <= *((_QWORD *)v14 + 6)) )
    {
      this = v14;
      v23 = v14;
    }
LABEL_43:
    v14 = *(Microsoft::Diagnostics::ITriggerInst **)v14;
  }
  if ( this != v6 && *((_BYTE *)this + 24) )
  {
    std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>::remove(
      v2 + 376,
      &v23);
    std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>::_Insert<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>> const &>(
      v2 + 376,
      **(_QWORD **)(v2 + 376),
      &v23);
    this = v23;
  }
  if ( this != *(Microsoft::Diagnostics::ITriggerInst **)(v2 + 320) )
    goto LABEL_20;
  v18 = *(char ***)(v2 + 392);
  for ( k = *v18; k != (char *)v18; k = *(char **)k )
  {
    if ( *((_DWORD *)k + 4) == v3 && *((_QWORD **)k + 3) == v4 )
    {
      **((_QWORD **)k + 1) = *(_QWORD *)k;
      *(_QWORD *)(*(_QWORD *)k + 8LL) = *((_QWORD *)k + 1);
      --*(_QWORD *)(v2 + 400);
      std::_Deallocate<16,0>(k, (const struct std::nothrow_t *)0x20);
      std::list<ProcessKey>::push_front(v2 + 392, v24);
      this = *(Microsoft::Diagnostics::ITriggerInst **)(v2 + 320);
      goto LABEL_40;
    }
  }
  v30[0] = 0;
  v31 = 0LL;
  v32 = 0;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v38[2] = 0LL;
  v38[3] = (char *)7;
  LOWORD(v38[0]) = 0;
  v38[4] = 0LL;
  *(_OWORD *)v39 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v40[0]) = 0;
  v43 = si128;
  LOWORD(v42[0]) = 0;
  v45 = si128;
  LOWORD(v44[0]) = 0;
  v46 = 0LL;
  if ( Microsoft::Diagnostics::AppIdMetadata::QueryRunningProcessInfo(
         (const struct ProcessKey *)v24,
         (struct Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)v30,
         (struct Microsoft::Diagnostics::AppIdKey *)v40) )
  {
    CacheEntry = Microsoft::Diagnostics::AppIdCache::GetCacheEntry((_QWORD *)(v2 + 168), v28, (__int64 *)v40);
    if ( &v36 != CacheEntry )
    {
      Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v36);
      v36 = *CacheEntry;
      *CacheEntry = 0LL;
      v37 = CacheEntry[1];
      CacheEntry[1] = 0LL;
    }
    if ( v28[0] )
      Microsoft::Diagnostics::AppIdCache::Dereference(v28[0], v28[1]);
    this = *(Microsoft::Diagnostics::ITriggerInst **)Microsoft::Diagnostics::AppIdMetadata::AddProcess(
                                                       v2,
                                                       (__int64)v29,
                                                       (__int64)v30);
    std::wstring::_Tidy_deallocate(v44);
    std::wstring::_Tidy_deallocate(v42);
    std::wstring::_Tidy_deallocate(v40);
    if ( v39[1] )
      std::_Ref_count_base::_Decref(v39[1]);
  }
  else
  {
    std::list<ProcessKey>::push_front(v2 + 392, v24);
    if ( *(_QWORD *)(v2 + 400) > 0x20uLL )
    {
      v21 = *(char **)(*(_QWORD *)(v2 + 392) + 8LL);
      **((_QWORD **)v21 + 1) = *(_QWORD *)v21;
      *(_QWORD *)(*(_QWORD *)v21 + 8LL) = *((_QWORD *)v21 + 1);
      std::_Deallocate<16,0>(v21, (const struct std::nothrow_t *)0x20);
      --*(_QWORD *)(v2 + 400);
    }
    this = *(Microsoft::Diagnostics::ITriggerInst **)(v2 + 320);
    std::wstring::_Tidy_deallocate(v44);
    std::wstring::_Tidy_deallocate(v42);
    std::wstring::_Tidy_deallocate(v40);
    if ( v39[1] )
      std::_Ref_count_base::_Decref(v39[1]);
  }
  std::wstring::_Tidy_deallocate(v38);
  Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v36);
LABEL_40:
  if ( this != *(Microsoft::Diagnostics::ITriggerInst **)(v2 + 320) )
  {
LABEL_20:
    this = (Microsoft::Diagnostics::ITriggerInst *)*(unsigned int *)(*((_QWORD *)this + 14) + 24LL);
    v15 = _Mtx_unlock((_Mtx_t)(v2 + 408));
    if ( !v15 )
      goto LABEL_21;
LABEL_51:
    std::_Throw_C_error(v15);
    goto LABEL_52;
  }
  std::_Mutex_base::unlock((std::_Mutex_base *)(v2 + 408));
  LODWORD(this) = -1;
LABEL_21:
  if ( !(_DWORD)this )
LABEL_22:
    LODWORD(this) = *((_DWORD *)*(&xmmword_180394DD0 + 1) + 70);
  return (unsigned int)this;
}
