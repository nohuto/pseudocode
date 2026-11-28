/*
 * XREFs of ?DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z @ 0x18003D410
 * Callers:
 *     ?DecodeFirstChild@JsonEventReaderCEventInformation@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@AEAU23@@Z @ 0x18003C930 (-DecodeFirstChild@JsonEventReaderCEventInformation@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@AEA.c)
 *     ?DecodeNextSibling@JsonEventReaderCEventInformation@@MEAA_NAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x18003CA90 (-DecodeNextSibling@JsonEventReaderCEventInformation@@MEAA_NAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?VisitStruct@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x18003CBDC (-VisitStruct@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z.c)
 *     ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@IAEBUCEventInformation@TdhTools@Performance@@@Z @ 0x18003CEF0 (-EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@IA.c)
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x18003D2E0 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?OnError@JsonEventReaderBase@@MEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_WZZ @ 0x18003E020 (-OnError@JsonEventReaderBase@@MEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$char_trai.c)
 */

void __fastcall JsonEventReaderBase::DecodeTeiImpl(
        JsonEventReaderBase *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        wchar_t *a4,
        const void *a5,
        unsigned int a6,
        unsigned __int16 a7,
        unsigned __int16 a8,
        char a9,
        unsigned __int16 a10,
        unsigned __int16 a11,
        struct JsonEventReaderBase::FieldInfo *a12)
{
  int v12; // r10d
  unsigned __int16 v14; // si
  unsigned __int16 v15; // bx
  int v16; // ecx
  __int64 v17; // rax
  __int128 v18; // xmm0
  __int64 v19; // rax
  const wchar_t *v20; // r9
  __int64 v21; // rax
  const wchar_t *v22; // r9
  _OWORD v23[2]; // [rsp+30h] [rbp-28h] BYREF

  v12 = 0;
  v14 = 0;
  v15 = 0;
  if ( (a9 & 1) != 0 )
  {
    v12 = 1;
    goto LABEL_3;
  }
  if ( (a9 & 2) != 0 )
  {
    v16 = a10;
    if ( a10 >= a2 )
    {
      *((_DWORD *)this + 14) = 13;
      if ( !a4 )
        a4 = word_1802F2BE8;
      v21 = -1LL;
      *(_QWORD *)&v23[0] = a4;
      do
        ++v21;
      while ( a4[v21] );
      v22 = L"[ERROR:Property.LengthIndex=%u (max=%u)]";
      goto LABEL_34;
    }
    v14 = a3[a10];
    v12 = 4;
    if ( v14 == 0xFFFF )
    {
      *((_DWORD *)this + 14) = 13;
      if ( !a4 )
        a4 = word_1802F2BE8;
      v19 = -1LL;
      *(_QWORD *)&v23[0] = a4;
      do
        ++v19;
      while ( a4[v19] );
      v20 = L"[ERROR:Property.LengthValue=%u]";
      goto LABEL_35;
    }
  }
  else
  {
    if ( a10 || (a9 & 0x10) != 0 )
    {
      v14 = a10;
LABEL_17:
      v12 = 4;
      goto LABEL_3;
    }
    if ( a8 == 24 && a7 == 14 )
    {
      v14 = 16;
      goto LABEL_17;
    }
  }
LABEL_3:
  if ( (a9 & 4) == 0 )
  {
    if ( a11 != 1 || (a9 & 0x20) != 0 )
    {
      v12 |= 2u;
      v15 = a11;
    }
    goto LABEL_6;
  }
  v16 = a11;
  if ( a11 >= a2 )
  {
    *((_DWORD *)this + 14) = 13;
    if ( !a4 )
      a4 = word_1802F2BE8;
    v21 = -1LL;
    *(_QWORD *)&v23[0] = a4;
    do
      ++v21;
    while ( a4[v21] );
    v22 = L"[ERROR:Property.CountIndex=%u (max=%u)]";
LABEL_34:
    JsonEventReaderBase::OnError(
      (_DWORD)this,
      (_DWORD)a12,
      (unsigned int)v23,
      (_DWORD)v22,
      v16,
      a2,
      *(_QWORD *)&v23[0],
      v21);
    return;
  }
  v15 = a3[a11];
  v12 |= 2u;
  if ( v15 == 0xFFFF )
  {
    *((_DWORD *)this + 14) = 13;
    if ( !a4 )
      a4 = word_1802F2BE8;
    v19 = -1LL;
    *(_QWORD *)&v23[0] = a4;
    do
      ++v19;
    while ( a4[v19] );
    v20 = L"[ERROR:Property.CountValue=%u]";
LABEL_35:
    *((_QWORD *)&v23[0] + 1) = v19;
    JsonEventReaderBase::OnError((_DWORD)this, (_DWORD)a12, (unsigned int)v23, (_DWORD)v20, 0xFFFF);
    return;
  }
LABEL_6:
  if ( !a4 )
    a4 = word_1802F2BE8;
  v17 = -1LL;
  *(_QWORD *)&v23[0] = a4;
  do
    ++v17;
  while ( a4[v17] );
  *((_QWORD *)&v23[0] + 1) = v17;
  v18 = v23[0];
  *((_QWORD *)a12 + 4) = a5;
  *((_WORD *)a12 + 22) = a7;
  *((_DWORD *)a12 + 10) = (v12 << 28) | a6 & 0xFFFFFFF;
  *((_OWORD *)a12 + 1) = v18;
  *((_WORD *)a12 + 23) = a8;
  *((_WORD *)a12 + 24) = v15;
  *((_WORD *)a12 + 25) = v14;
}
