/*
 * XREFs of ??$AddUtcMetadataFieldSimpleValue@U_GUID@@@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBU_GUID@@@Z @ 0x180022064
 * Callers:
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@AEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@3@@Z @ 0x180235818 (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800226B0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180035D00 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180126B3C (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 */

__int64 __fastcall UtcJsonEtwReader::AddUtcMetadataFieldSimpleValue<_GUID>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void *Src)
{
  __int64 v5; // r10
  __int64 v6; // rax
  __int64 v7; // r11
  int v10[2]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v11; // [rsp+48h] [rbp-10h]

  v5 = a4;
  v6 = (__int64)Src;
  v7 = a3;
  if ( *(_DWORD *)(a1 + 308) )
  {
    if ( !Src )
    {
      v6 = _o_terminate();
      __debugbreak();
    }
    *(_QWORD *)v10 = 16LL;
    v11 = v6;
    UtcJsonEtwReader::PushBackPartCHash(a1, v7, v5, v10);
  }
  else
  {
    JsonBuilder::AddValue(*(_QWORD *)(a1 + 40), (int)v10, 0, a3, a4, 251, 16, Src);
  }
  std::wstring::wstring(a2, &unk_180392DC0);
  return a2;
}
