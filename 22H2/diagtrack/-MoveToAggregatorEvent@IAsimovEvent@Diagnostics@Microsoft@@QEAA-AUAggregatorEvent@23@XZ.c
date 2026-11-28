/*
 * XREFs of ?MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x18016A378
 * Callers:
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801B6A94 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 * Callees:
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180032EA0 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800DC6F0 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddMiscAggregatorFields@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@@Z @ 0x180167260 (-AddMiscAggregatorFields@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@@Z.c)
 *     ?AddSomeTopLevelPartAFieldsForNativeAggregators@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x180169F44 (-AddSomeTopLevelPartAFieldsForNativeAggregators@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonCo.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::MoveToAggregatorEvent(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+28h] [rbp-30h]
  __m128i v8; // [rsp+30h] [rbp-28h] BYREF
  __m128i v9; // [rsp+40h] [rbp-18h] BYREF

  Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields((Microsoft::Diagnostics::IAsimovEvent *)a1);
  v7 = 0;
  v6 = a1 + 8;
  v8.m128i_i64[0] = (__int64)L"a";
  v8.m128i_i64[1] = 1LL;
  v8 = *JsonBuilder::find<>(a1 + 8, &v9, (__int64)&v6, &v8);
  Microsoft::Diagnostics::IAsimovEvent::AddSomeTopLevelPartAFieldsForNativeAggregators(a1, (__int64)&v8, v4);
  Microsoft::Diagnostics::IAsimovEvent::AddMiscAggregatorFields(
    (Microsoft::Diagnostics::IAsimovEvent *)a1,
    (char **)(a1 + 8));
  *(_QWORD *)a2 = *(_QWORD *)(a1 + 8);
  *(_DWORD *)(a2 + 8) = *(_DWORD *)(a1 + 16);
  *(_DWORD *)(a2 + 12) = *(_DWORD *)(a1 + 20);
  *(_BYTE *)(a2 + 16) = *(_BYTE *)(a1 + 24);
  result = a2;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_BYTE *)(a1 + 24) = 0;
  return result;
}
