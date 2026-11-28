/*
 * XREFs of ?SerializeToBinary@NotifyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802A8140
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180035C70 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??0DeflateStream@@QEAA@XZ @ 0x18004CDD8 (--0DeflateStream@@QEAA@XZ.c)
 *     ?AddData@DeflateStream@@QEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18004CED0 (-AddData@DeflateStream@@QEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ??$container_to_bytes@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800D2368 (--$container_to_bytes@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@gslp@@YA-AV.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1800D3B78 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?Finish@DeflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x1800D4094 (-Finish@DeflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180138850 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ??1DeflateStream@@QEAA@XZ @ 0x1801393CC (--1DeflateStream@@QEAA@XZ.c)
 *     ??$container_to_bytes@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1801E5808 (--$container_to_bytes@V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YA-AV-$s.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::NotifyActionDef::SerializeToBinary(__int64 a1, char **a2, _OWORD *a3)
{
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 *v8; // rax
  void *Src_8[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v10; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v11[3]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v12; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v13[128]; // [rsp+98h] [rbp-70h] BYREF
  char Src; // [rsp+128h] [rbp+20h] BYREF

  *(_OWORD *)Src_8 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, (__int64)Src_8);
  Src = *(_BYTE *)(a1 + 104);
  Src_8[0] = L"sub";
  Src_8[1] = (void *)3;
  JsonBuilder::AddValue(a2, &v10, 0, (__int64)a3, (char **)Src_8, 0xF6u, 1u, &Src);
  DeflateStream::DeflateStream((DeflateStream *)v13);
  *(_OWORD *)Src_8 = *(_OWORD *)gslp::container_to_bytes<std::string>((__int64 *)&v10, a1 + 112, v6);
  DeflateStream::AddData((DeflateStream *)v13);
  DeflateStream::Finish((__int64)v13, v11);
  v8 = gslp::container_to_bytes<std::vector<enum gsl::byte>>((__int64 *)&v10, v11, v7);
  Src_8[0] = L"sif";
  Src_8[1] = (void *)3;
  JsonBuilder::AddValue(a2, &v12, 0, (__int64)a3, (char **)Src_8, 1u, *v8, (char *)v8[1]);
  std::vector<unsigned char>::_Tidy((__int64)v11);
  DeflateStream::~DeflateStream((DeflateStream *)v13);
}
