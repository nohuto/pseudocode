/*
 * XREFs of ??$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@@Z @ 0x14003EB58
 * Callers:
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip@@@tson@@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@@2@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@1@@Z @ 0x14003EF38 (--$process@V-$nvp@AEAV-$vector_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAD.c)
 * Callees:
 *     ??$?RAEAUsize_tag@tson@@@input_archive@tson@@QEAAAEAV01@AEAUsize_tag@1@@Z @ 0x14003DC88 (--$-RAEAUsize_tag@tson@@@input_archive@tson@@QEAAAEAV01@AEAUsize_tag@1@@Z.c)
 *     ?clear@?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@QEAAXXZ @ 0x140043EB0 (-clear@-$vector_nothrow@VStoredFailureInfo@wil@@@tip@@QEAAXXZ.c)
 *     ?finishNode@input_archive@tson@@QEAAXXZ @ 0x140044C1C (-finishNode@input_archive@tson@@QEAAXXZ.c)
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAVStoredFailureInfo@wil@@@Z @ 0x140045168 (-load_nothrow@tson@@YAXAEAVinput_archive@1@AEAVStoredFailureInfo@wil@@@Z.c)
 *     ?reserve@?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@QEAA_N_K@Z @ 0x1400456FC (-reserve@-$vector_nothrow@VStoredFailureInfo@wil@@@tip@@QEAA_N_K@Z.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x140045A44 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x14004661C (-startNode@input_archive@tson@@QEAAXXZ.c)
 *     memset_0 @ 0x140048D96 (memset_0.c)
 *     ??0StoredFailureInfo@wil@@QEAA@$$QEAV01@@Z @ 0x140078D94 (--0StoredFailureInfo@wil@@QEAA@$$QEAV01@@Z.c)
 */

void __fastcall tson::load_nothrow<wil::StoredFailureInfo>(tson *this, _QWORD *a2)
{
  __int64 v4; // rbx
  struct wil::StoredFailureInfo *v5; // r8
  unsigned __int64 v6; // rax
  __int64 v7; // rdx
  char v8; // al
  _BYTE v9[144]; // [rsp+20h] [rbp-A8h] BYREF
  _QWORD v10[2]; // [rsp+B0h] [rbp-18h] BYREF
  __int64 v11; // [rsp+E0h] [rbp+18h] BYREF

  v11 = 0LL;
  tson::input_archive::operator()<tson::size_tag &>((__int64)this, &v11);
  tip::vector_nothrow<wil::StoredFailureInfo>::clear(a2);
  v4 = v11;
  while ( v4 )
  {
    v10[0] = 0LL;
    v10[1] = 0LL;
    --v4;
    memset_0(v9, 0, sizeof(v9));
    tson::input_archive::startNode(this);
    tson::load_nothrow(this, (struct tson::input_archive *)v9, v5);
    tson::input_archive::finishNode(this);
    v6 = a2[1];
    if ( a2[2] < v6 )
    {
      v8 = 1;
    }
    else
    {
      v7 = 2 * v6;
      if ( !v6 )
        v7 = 10LL;
      v8 = tip::vector_nothrow<wil::StoredFailureInfo>::reserve(a2, v7);
    }
    if ( v8 )
      wil::StoredFailureInfo::StoredFailureInfo(*a2 + 160LL * a2[2]++, v9);
    wil::details::shared_buffer::reset((wil::details::shared_buffer *)v10);
  }
}
