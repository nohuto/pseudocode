/*
 * XREFs of ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x18003D370
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18003B660 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18003C200 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18003E524 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800DB644 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180236B24 (-OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x180252590 (-OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 *     ?OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1802527C0 (-OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z @ 0x18003D4A0 (-DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z.c)
 */

void __fastcall JsonEventReaderCEventInformation::DecodeTei(
        JsonEventReaderCEventInformation *this,
        __int64 a2,
        struct JsonEventReaderBase::FieldInfo *a3)
{
  int v4; // r9d
  __int64 v6; // rcx
  unsigned int v7; // r8d
  __int16 v8; // r9
  _DWORD *v9; // rax
  __int16 *v10; // rax
  unsigned __int16 v11; // cx
  unsigned __int8 *v12; // rax

  v4 = *(_DWORD *)(a2 + 8);
  v6 = (a2 - *(_QWORD *)(*((_QWORD *)this + 9) + 56LL)) >> 6;
  if ( (*(_BYTE *)(a2 + 8) & 1) == 0 && (unsigned int)v6 < *((_DWORD *)this + 22) )
  {
    v7 = *(_DWORD *)(a2 + 16);
    v8 = -1;
    if ( v7 - 3 <= 5 )
    {
      if ( v7 == 5 || v7 == 6 )
      {
        if ( *((_DWORD *)this + 15) >= 2u )
        {
          v10 = (__int16 *)*((_QWORD *)this + 8);
          if ( v10 )
            v8 = *v10;
        }
      }
      else if ( v7 >= 3 )
      {
        if ( v7 <= 4 )
        {
          if ( *((_DWORD *)this + 15) )
          {
            v12 = (unsigned __int8 *)*((_QWORD *)this + 8);
            if ( v12 )
              v8 = *v12;
          }
        }
        else if ( v7 - 7 <= 1 && *((_DWORD *)this + 15) >= 4u )
        {
          v9 = (_DWORD *)*((_QWORD *)this + 8);
          if ( v9 )
          {
            if ( *v9 <= 0xFFFFu )
              v8 = *v9;
          }
        }
      }
    }
    *(_WORD *)(*((_QWORD *)this + 10) + 2LL * (unsigned int)v6) = v8;
    v4 = *(_DWORD *)(a2 + 8);
  }
  if ( (v4 & 1) != 0 )
    v11 = *(_WORD *)(a2 + 34);
  else
    v11 = *(_WORD *)(a2 + 20);
  JsonEventReaderBase::DecodeTeiImpl(
    this,
    *((_DWORD *)this + 22),
    *((const unsigned __int16 **)this + 10),
    *(const wchar_t **)a2,
    (const void *)a2,
    *(_DWORD *)(a2 + 60),
    *(_WORD *)(a2 + 16),
    v11,
    v4,
    *(_WORD *)(a2 + 58),
    *(_WORD *)(a2 + 56),
    a3);
}
