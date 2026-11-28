/*
 * XREFs of ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x18004CFE8
 * Callers:
 *     ?IsSatisfied@TransitionDef@Diagnostics@Microsoft@@QEBA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@5@AEBV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@5@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@5@@Z @ 0x18001F220 (-IsSatisfied@TransitionDef@Diagnostics@Microsoft@@QEBA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x18004C2B0 (-AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z.c)
 *     ??0StoredFailureInfo@wil@@QEAA@AEBUFailureInfo@1@@Z @ 0x18013B0FC (--0StoredFailureInfo@wil@@QEAA@AEBUFailureInfo@1@@Z.c)
 *     ?NotifyFailure@ThreadFailureCache@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18013CFC0 (-NotifyFailure@ThreadFailureCache@wil@@UEAA_NAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18004CF88 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?ResultStringSize@details@wil@@YA_KPEBD@Z @ 0x180127738 (-ResultStringSize@details@wil@@YA_KPEBD@Z.c)
 *     ?create@shared_buffer@details@wil@@QEAA_NPEBX_K@Z @ 0x180137400 (-create@shared_buffer@details@wil@@QEAA_NPEBX_K@Z.c)
 *     ?ResultStringSize@details@wil@@YA_KPEB_W@Z @ 0x18013759C (-ResultStringSize@details@wil@@YA_KPEB_W@Z.c)
 *     memset_0 @ 0x180149BC8 (memset_0.c)
 *     ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z @ 0x180152B5C (--$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z.c)
 *     ??$WriteResultString@PEB_W@details@wil@@YAPEAEPEAE0PEB_WPEAPEB_W@Z @ 0x180152BD0 (--$WriteResultString@PEB_W@details@wil@@YAPEAEPEAE0PEB_WPEAPEB_W@Z.c)
 */

void __fastcall wil::StoredFailureInfo::SetFailureInfo(wil::StoredFailureInfo *this, const struct wil::FailureInfo *a2)
{
  unsigned __int64 v4; // rbx
  const wchar_t *v5; // rdx
  unsigned __int64 v6; // rbx
  const wchar_t *v7; // rdx
  unsigned __int64 v8; // rbx
  const char *v9; // rdx
  unsigned __int64 v10; // rbx
  const char *v11; // rdx
  unsigned __int64 v12; // rbx
  const char *v13; // rdx
  unsigned __int64 v14; // rbx
  const char *v15; // rdx
  unsigned __int64 v16; // rbx
  const char *v17; // rdx
  unsigned __int64 v18; // rbx
  const char *v19; // rdx
  unsigned __int64 v20; // rbx
  const char *v21; // rdx
  unsigned __int64 v22; // rbx
  _DWORD *v23; // rcx
  char *v24; // rcx
  char *v25; // rbx
  void *v26; // rax
  void *v27; // rax
  void *v28; // rax
  void *v29; // rax
  void *v30; // rax
  void *v31; // rax
  void *v32; // rax
  void *v33; // rax
  void *v34; // rax
  void *v35; // rax

  *(_OWORD *)this = *(_OWORD *)a2;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_OWORD *)this + 4) = *((_OWORD *)a2 + 4);
  *((_OWORD *)this + 5) = *((_OWORD *)a2 + 5);
  *((_OWORD *)this + 6) = *((_OWORD *)a2 + 6);
  *((_OWORD *)this + 7) = *((_OWORD *)a2 + 7);
  *((_OWORD *)this + 8) = *((_OWORD *)a2 + 8);
  v4 = wil::details::ResultStringSize(*((wil::details **)a2 + 14), (const wchar_t *)a2);
  v6 = wil::details::ResultStringSize(*((wil::details **)a2 + 11), v5) + v4;
  v8 = wil::details::ResultStringSize(*((wil::details **)a2 + 2), v7) + v6;
  v10 = wil::details::ResultStringSize(*((wil::details **)a2 + 13), v9) + v8;
  v12 = wil::details::ResultStringSize(*((wil::details **)a2 + 10), v11) + v10;
  v14 = wil::details::ResultStringSize(*((wil::details **)a2 + 8), v13) + v12;
  v16 = wil::details::ResultStringSize(*((wil::details **)a2 + 6), v15) + v14;
  v18 = wil::details::ResultStringSize(*((wil::details **)a2 + 5), v17) + v16;
  v20 = wil::details::ResultStringSize(*((wil::details **)a2 + 4), v19) + v18;
  v22 = wil::details::ResultStringSize(*((wil::details **)a2 + 15), v21) + v20;
  v23 = (_DWORD *)*((_QWORD *)this + 18);
  if ( !v23 || *v23 != 1 || *((_QWORD *)this + 19) < v22 )
  {
    wil::details::shared_buffer::reset((volatile signed __int32 **)this + 18);
    wil::details::shared_buffer::create((wil::StoredFailureInfo *)((char *)this + 144), 0LL, v22);
    v23 = (_DWORD *)*((_QWORD *)this + 18);
  }
  v24 = (char *)((unsigned __int64)(v23 + 1) & -(__int64)(v23 != 0LL));
  if ( v24 )
    v25 = &v24[*((_QWORD *)this + 19)];
  else
    v25 = 0LL;
  if ( v24 )
  {
    v26 = (void *)wil::details::WriteResultString<wchar_t const *>(v24);
    v27 = (void *)wil::details::WriteResultString<char const *>(v26);
    v28 = (void *)wil::details::WriteResultString<char const *>(v27);
    v29 = (void *)wil::details::WriteResultString<char const *>(v28);
    v30 = (void *)wil::details::WriteResultString<char const *>(v29);
    v31 = (void *)wil::details::WriteResultString<char const *>(v30);
    v32 = (void *)wil::details::WriteResultString<char const *>(v31);
    v33 = (void *)wil::details::WriteResultString<wchar_t const *>(v32);
    v34 = (void *)wil::details::WriteResultString<char const *>(v33);
    v35 = (void *)wil::details::WriteResultString<wchar_t const *>(v34);
    memset_0(v35, 0, v25 - (_BYTE *)v35);
  }
}
