/*
 * XREFs of ?VisitStruct@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x18003CC6C
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18003C200 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1802527C0 (-OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z @ 0x18003D4A0 (-DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z.c)
 *     ?VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x18003D760 (-VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 */

void __fastcall JsonEventReaderBase::VisitStruct(__int64 a1, __int64 a2, _OWORD *a3)
{
  unsigned __int64 v5; // r9
  __int64 v6; // r8
  int v7; // ecx
  unsigned int v8; // ecx
  __int16 v9; // dx
  __int16 *v10; // rax
  unsigned __int16 v11; // dx
  int v12; // edi
  __int64 v13; // r9
  __int64 v14; // r8
  int v15; // ecx
  int v16; // edx
  unsigned int v17; // ecx
  __int16 v18; // dx
  __int16 *v19; // rax
  unsigned __int16 v20; // dx
  unsigned __int8 *v21; // rax
  unsigned __int8 *v22; // rax
  _OWORD v23[2]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v24; // [rsp+80h] [rbp-28h]

  if ( *(_WORD *)(a2 + 46) )
  {
    v23[0] = *a3;
    v23[1] = 0LL;
    v5 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 56LL)
       + ((unsigned __int64)*(unsigned __int16 *)(*(_QWORD *)(a2 + 32) + 32LL) << 6);
    v6 = (__int64)((unsigned __int64)*(unsigned __int16 *)(*(_QWORD *)(a2 + 32) + 32LL) << 6) >> 6;
    v7 = *(_DWORD *)(v5 + 8);
    if ( (*(_BYTE *)(v5 + 8) & 1) != 0 || (unsigned int)v6 >= *(_DWORD *)(a1 + 88) )
    {
LABEL_12:
      if ( (v7 & 1) != 0 )
        v11 = *(_WORD *)(v5 + 34);
      else
        v11 = *(_WORD *)(v5 + 20);
      JsonEventReaderBase::DecodeTeiImpl(
        (JsonEventReaderBase *)a1,
        *(_DWORD *)(a1 + 88),
        *(const unsigned __int16 **)(a1 + 80),
        *(const wchar_t **)v5,
        (const void *)v5,
        *(_DWORD *)(v5 + 60),
        *(_WORD *)(v5 + 16),
        v11,
        v7,
        *(_WORD *)(v5 + 58),
        *(_WORD *)(v5 + 56),
        (struct JsonEventReaderBase::FieldInfo *)v23);
      v12 = *(unsigned __int16 *)(a2 + 46);
      while ( 1 )
      {
        JsonEventReaderBase::VisitField((JsonEventReaderBase *)a1, (const struct JsonEventReaderBase::FieldInfo *)v23);
        if ( !--v12 || *(_DWORD *)(a1 + 56) )
          return;
        v13 = v24 + 64;
        v14 = (v24 + 64 - *(_QWORD *)(*(_QWORD *)(a1 + 72) + 56LL)) >> 6;
        v15 = *(_DWORD *)(v24 + 72);
        LOBYTE(v16) = v15;
        if ( (*(_BYTE *)(v24 + 72) & 1) == 0 && (unsigned int)v14 < *(_DWORD *)(a1 + 88) )
          break;
LABEL_27:
        if ( (v16 & 1) != 0 )
          v20 = *(_WORD *)(v13 + 34);
        else
          v20 = *(_WORD *)(v13 + 20);
        JsonEventReaderBase::DecodeTeiImpl(
          (JsonEventReaderBase *)a1,
          *(_DWORD *)(a1 + 88),
          *(const unsigned __int16 **)(a1 + 80),
          *(const wchar_t **)v13,
          (const void *)v13,
          *(_DWORD *)(v13 + 60),
          *(_WORD *)(v13 + 16),
          v20,
          v15,
          *(_WORD *)(v13 + 58),
          *(_WORD *)(v13 + 56),
          (struct JsonEventReaderBase::FieldInfo *)v23);
      }
      v17 = *(_DWORD *)(v24 + 80);
      v18 = -1;
      if ( v17 - 3 <= 5 && v17 >= 3 )
      {
        if ( v17 <= 4 )
        {
          if ( *(_DWORD *)(a1 + 60) )
            v21 = *(unsigned __int8 **)(a1 + 64);
          else
            v21 = 0LL;
          if ( v21 )
            v18 = *v21;
          goto LABEL_26;
        }
        if ( v17 <= 6 )
        {
          if ( *(_DWORD *)(a1 + 60) < 2u )
            v19 = 0LL;
          else
            v19 = *(__int16 **)(a1 + 64);
          if ( !v19 )
            goto LABEL_26;
          goto LABEL_45;
        }
        if ( *(_DWORD *)(a1 + 60) < 4u )
          v19 = 0LL;
        else
          v19 = *(__int16 **)(a1 + 64);
        if ( !v19 )
          goto LABEL_26;
        if ( *(_DWORD *)v19 <= 0xFFFFu )
        {
LABEL_45:
          v18 = *v19;
          goto LABEL_26;
        }
        v18 = -1;
      }
LABEL_26:
      *(_WORD *)(*(_QWORD *)(a1 + 80) + 2LL * (unsigned int)v14) = v18;
      v16 = *(_DWORD *)(v13 + 8);
      v15 = v16;
      goto LABEL_27;
    }
    v8 = *(_DWORD *)(v5 + 16);
    v9 = -1;
    if ( v8 - 3 <= 5 && v8 >= 3 )
    {
      if ( v8 <= 4 )
      {
        if ( *(_DWORD *)(a1 + 60) )
          v22 = *(unsigned __int8 **)(a1 + 64);
        else
          v22 = 0LL;
        if ( v22 )
          v9 = *v22;
        goto LABEL_11;
      }
      if ( v8 <= 6 )
      {
        if ( *(_DWORD *)(a1 + 60) < 2u )
          v10 = 0LL;
        else
          v10 = *(__int16 **)(a1 + 64);
        if ( !v10 )
          goto LABEL_11;
        goto LABEL_51;
      }
      if ( *(_DWORD *)(a1 + 60) < 4u )
        v10 = 0LL;
      else
        v10 = *(__int16 **)(a1 + 64);
      if ( !v10 )
        goto LABEL_11;
      if ( *(_DWORD *)v10 <= 0xFFFFu )
      {
LABEL_51:
        v9 = *v10;
        goto LABEL_11;
      }
      v9 = -1;
    }
LABEL_11:
    *(_WORD *)(*(_QWORD *)(a1 + 80) + 2LL * (unsigned int)v6) = v9;
    v7 = *(_DWORD *)(v5 + 8);
    goto LABEL_12;
  }
}
