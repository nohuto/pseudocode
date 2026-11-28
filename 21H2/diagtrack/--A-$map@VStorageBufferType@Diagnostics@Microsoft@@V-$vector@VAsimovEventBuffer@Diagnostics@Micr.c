/*
 * XREFs of ??A?$map@VStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@U?$less@VStorageBufferType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@@std@@QEAAAEAV?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@1@AEBVStorageBufferType@Diagnostics@Microsoft@@@Z @ 0x1800B60CC
 * Callers:
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x18004C57C (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 *     ?GetIdentityMapping@SqliteEventStore@Diagnostics@Microsoft@@UEAA_KVUserIdentityType@23@VStorageBufferType@23@VTriggerPersistence@23@VTriggerLatency@23@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1800B4820 (-GetIdentityMapping@SqliteEventStore@Diagnostics@Microsoft@@UEAA_KVUserIdentityType@23@VStorageB.c)
 *     ?StoreTenantToken@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVStorageBufferType@23@VTriggerPersistence@23@VTriggerLatency@23@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800B5520 (-StoreTenantToken@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVStorageBufferType@23@VTriggerPer.c)
 *     ?GetPreCompressBuffer@SqliteTable@Diagnostics@Microsoft@@QEAAAEAVAsimovEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@VStorageBufferType@23@@Z @ 0x1800B6218 (-GetPreCompressBuffer@SqliteTable@Diagnostics@Microsoft@@QEAAAEAVAsimovEventBuffer@23@VTriggerPe.c)
 *     ??0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18011DDD4 (--0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHear.c)
 * Callees:
 *     ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@AEBVStorageBufferType@Diagnostics@Microsoft@@@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@VStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@U?$less@VStorageBufferType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBVStorageBufferType@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800B6138 (--$emplace_hint@AEBUpiecewise_construct_t@std@@V-$tuple@AEBVStorageBufferType@Diagnostics@Micros.c)
 */

__int64 *__fastcall std::map<Microsoft::Diagnostics::StorageBufferType,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>::operator[](
        __int64 **a1,
        _BYTE *a2,
        __int64 a3,
        int a4)
{
  __int64 *v4; // rax
  __int64 *v5; // r8
  _BYTE *v7; // [rsp+40h] [rbp+8h] BYREF
  char v8; // [rsp+50h] [rbp+18h] BYREF

  v4 = *a1;
  v5 = (__int64 *)(*a1)[1];
  if ( *((_BYTE *)v5 + 25) )
    goto LABEL_2;
  LOBYTE(a4) = *a2;
  do
  {
    if ( *((_BYTE *)v5 + 32) < (unsigned __int8)a4 )
    {
      v5 = (__int64 *)v5[2];
    }
    else
    {
      v4 = v5;
      v5 = (__int64 *)*v5;
    }
  }
  while ( !*((_BYTE *)v5 + 25) );
  if ( v4 == *a1 || (unsigned __int8)a4 < *((_BYTE *)v4 + 32) )
  {
LABEL_2:
    v7 = a2;
    v4 = *(__int64 **)std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::StorageBufferType,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>,std::less<Microsoft::Diagnostics::StorageBufferType>,std::allocator<std::pair<Microsoft::Diagnostics::StorageBufferType const,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>>,0>>::emplace_hint<std::piecewise_construct_t const &,std::tuple<Microsoft::Diagnostics::StorageBufferType const &>,std::tuple<>>(
                        (_DWORD)a1,
                        (unsigned int)&v8,
                        (_DWORD)v4,
                        a4,
                        (__int64)&v7);
  }
  return v4 + 5;
}
