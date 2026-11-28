/*
 * XREFs of ?OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x180251220
 * Callers:
 *     <none>
 * Callees:
 *     ?AddContainer@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEBV2@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@@Z @ 0x18003A6A4 (-AddContainer@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEBV2@AEBV-$basic_string_view@_WU-$.c)
 *     ?VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z @ 0x18003BFC8 (-VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z.c)
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x18003D2E0 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY08$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY08$$CB_W@Z @ 0x1800FD8D8 (--$-8_WU-$char_traits@_W@utl@@AEAY08$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x180107848 (-VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY03$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY03$$CB_W@Z @ 0x18013ED8C (--$-8_WU-$char_traits@_W@utl@@AEAY03$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W.c)
 */

void __fastcall JsonEventReaderBase::OnVisitArray(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  __int128 v4; // xmm0
  __int64 v5; // rax
  unsigned __int64 v6; // rdx
  __int64 v7; // rdx
  __int16 v8; // di
  __m128i v9; // [rsp+38h] [rbp-9h] BYREF
  __int128 v10; // [rsp+48h] [rbp+7h] BYREF
  __int128 v11; // [rsp+58h] [rbp+17h] BYREF
  __m128i v12; // [rsp+68h] [rbp+27h]
  __int64 v13; // [rsp+78h] [rbp+37h]
  int v14; // [rsp+80h] [rbp+3Fh]
  __int16 v15; // [rsp+84h] [rbp+43h]

  if ( (*((_BYTE *)this + 33) & 8) == 0 )
    goto LABEL_11;
  if ( (*((_DWORD *)a2 + 10) & 0x10000000) == 0 )
    goto LABEL_11;
  if ( *((_WORD *)a2 + 23) != 2 )
    goto LABEL_11;
  v4 = *(_OWORD *)a2;
  v5 = *((_QWORD *)this + 9);
  v6 = (unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)a2 + 4) + 32LL) << 6;
  v11 = v4;
  v7 = *(_QWORD *)(v5 + 56) + v6;
  v12 = 0LL;
  JsonEventReaderCEventInformation::DecodeTei(this, v7, (struct JsonEventReaderBase::FieldInfo *)&v11);
  if ( (v14 & 0x70000000) != 0 )
    goto LABEL_11;
  v8 = v15;
  if ( v15 != 1 && v15 != 22 && v15 != 300 )
    goto LABEL_11;
  v9 = v12;
  if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[4],0>(&v9)
    && (JsonEventReaderCEventInformation::DecodeTei(this, v13 + 64, (struct JsonEventReaderBase::FieldInfo *)&v11),
        v9 = v12,
        utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(&v9, (__int64)L"Value")) )
  {
    v9 = *(__m128i *)JsonEventReaderBase::AddContainer((__int64)this, &v10, (__int128 *)a2, (char **)a2 + 2, 0xFFu);
    JsonEventReaderBase::VisitDictionary((__int64)this, (__int64)a2, v8, (__int64)&v11, (__int128 *)v9.m128i_i8);
  }
  else
  {
LABEL_11:
    v9 = *(__m128i *)JsonEventReaderBase::AddContainer((__int64)this, &v10, (__int128 *)a2, (char **)a2 + 2, 0xFEu);
    JsonEventReaderBase::VisitArray(this, (__int64)a2, &v9);
  }
}
