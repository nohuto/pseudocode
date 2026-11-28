/*
 * XREFs of ?CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x180169834
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B4C34 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801B66D8 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 * Callees:
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180032F40 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180041490 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800DC500 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??0JsonBuilder@@QEAA@AEBV0@@Z @ 0x1800F34A4 (--0JsonBuilder@@QEAA@AEBV0@@Z.c)
 *     ?AddMiscAggregatorFields@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@@Z @ 0x180166990 (-AddMiscAggregatorFields@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@@Z.c)
 *     ?AddSomeTopLevelPartAFieldsForNativeAggregators@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x180169674 (-AddSomeTopLevelPartAFieldsForNativeAggregators@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonCo.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::CopyToAggregatorEvent(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v6; // [rsp+20h] [rbp-50h] BYREF
  int v7; // [rsp+28h] [rbp-48h]
  __m128i v8; // [rsp+30h] [rbp-40h] BYREF
  __m128i v9; // [rsp+40h] [rbp-30h] BYREF
  char *v10; // [rsp+50h] [rbp-20h] BYREF
  int v11; // [rsp+58h] [rbp-18h]
  int v12; // [rsp+5Ch] [rbp-14h]
  char v13; // [rsp+60h] [rbp-10h]

  Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields((Microsoft::Diagnostics::IAsimovEvent *)a1);
  v8.m128i_i64[0] = (__int64)L"a";
  v8.m128i_i64[1] = 1LL;
  v6 = a1 + 8;
  v7 = 0;
  v8 = *JsonBuilder::find<>(a1 + 8, &v9, (__int64)&v6, &v8);
  Microsoft::Diagnostics::IAsimovEvent::AddSomeTopLevelPartAFieldsForNativeAggregators(a1, (__int64)&v8, v4);
  JsonBuilder::JsonBuilder((JsonBuilder *)&v10, (const struct JsonBuilder *)(a1 + 8));
  Microsoft::Diagnostics::IAsimovEvent::AddMiscAggregatorFields((Microsoft::Diagnostics::IAsimovEvent *)a1, &v10);
  *(_QWORD *)a2 = v10;
  *(_DWORD *)(a2 + 8) = v11;
  *(_DWORD *)(a2 + 12) = v12;
  *(_BYTE *)(a2 + 16) = v13;
  v10 = 0LL;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  JsonInternal::PodVectorBase::Deallocate(0LL);
  return a2;
}
