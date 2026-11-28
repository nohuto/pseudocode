/*
 * XREFs of ?SerializeToBinary@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18029ED20
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180035D00 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180137F70 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::SnapFileBackedTraceActionDef::SerializeToBinary(
        char *a1,
        char **a2,
        _OWORD *a3)
{
  _OWORD *result; // rax
  char *Src; // rbx
  __int64 v8[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v9; // [rsp+50h] [rbp-10h] BYREF

  *(_OWORD *)v8 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary((__int64)a1, a2, (__int64)v8);
  v8[0] = (__int64)L"ph";
  v8[1] = 2LL;
  JsonBuilder::AddValue(a2, &v9, 0, (__int64)a3, (char **)v8, 0xF6u, 8u, a1 + 104);
  v8[0] = (__int64)L"tid";
  v8[1] = 3LL;
  result = JsonBuilder::AddValue(a2, &v9, 0, (__int64)a3, (char **)v8, 0xFBu, 0x10u, a1 + 128);
  if ( a1[112] )
  {
    v8[0] = (__int64)L"sl";
    v8[1] = 2LL;
    result = JsonBuilder::AddValue(a2, &v9, 0, (__int64)a3, (char **)v8, 0xF9u, 1u, a1 + 112);
  }
  if ( a1[113] )
  {
    v8[0] = (__int64)L"al";
    v8[1] = 2LL;
    result = JsonBuilder::AddValue(a2, &v9, 0, (__int64)a3, (char **)v8, 0xF9u, 1u, a1 + 113);
  }
  if ( a1[114] )
  {
    v8[0] = (__int64)L"re";
    v8[1] = 2LL;
    result = JsonBuilder::AddValue(a2, &v9, 0, (__int64)a3, (char **)v8, 0xF9u, 1u, a1 + 114);
  }
  if ( a1[115] )
  {
    v8[0] = (__int64)L"rp";
    v8[1] = 2LL;
    result = JsonBuilder::AddValue(a2, &v9, 0, (__int64)a3, (char **)v8, 0xF9u, 1u, a1 + 115);
  }
  if ( *((_QWORD *)a1 + 15) )
  {
    v8[0] = (__int64)L"mvd";
    v8[1] = 3LL;
    result = JsonBuilder::AddValue(a2, &v9, 0, (__int64)a3, (char **)v8, 0xF6u, 8u, a1 + 120);
  }
  Src = a1 + 144;
  if ( *(_DWORD *)Src )
  {
    v8[0] = (__int64)L"bc";
    v8[1] = 2LL;
    return JsonBuilder::AddValue(a2, &v9, 0, (__int64)a3, (char **)v8, 0xF6u, 4u, Src);
  }
  return result;
}
