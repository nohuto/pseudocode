/*
 * XREFs of ?BeginStructSchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180233D68
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18003C170 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ??$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBW4JsonType@@@Z @ 0x18003B1F8 (--$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaConte.c)
 *     ?push@?$stack@USchemaContext@UtcJsonEtwReader@@V?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@@std@@QEAAX$$QEAUSchemaContext@UtcJsonEtwReader@@@Z @ 0x180107704 (-push@-$stack@USchemaContext@UtcJsonEtwReader@@V-$deque@USchemaContext@UtcJsonEtwReader@@V-$allo.c)
 */

void __fastcall UtcJsonEtwReader::BeginStructSchema(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  __int64 v4; // rax
  __int64 ******v5; // rdi
  __int64 *****v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 ***v9; // rax
  __int128 v10; // xmm0
  __int64 v11; // r10
  __int64 **v12; // rcx
  __int64 v13; // rax
  __int64 ***v14; // rax
  __int64 **v15; // rcx
  __int64 v16; // rax
  __int128 *v17; // rax
  __int64 ***v18; // rax
  __int64 ****v19; // rcx
  __int64 *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int128 v26; // [rsp+30h] [rbp-40h] BYREF
  _OWORD v27[2]; // [rsp+40h] [rbp-30h] BYREF
  char v28; // [rsp+60h] [rbp-10h]
  bool v29; // [rsp+61h] [rbp-Fh]
  char v30; // [rsp+62h] [rbp-Eh]
  unsigned int v31; // [rsp+80h] [rbp+10h] BYREF

  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 78) && *((_QWORD *)this + 37) )
  {
    v4 = *((_QWORD *)this + 5);
    v5 = (__int64 ******)((char *)this + 264);
    DWORD2(v26) = 0;
    v6 = (__int64 *****)*((_QWORD *)this + 33);
    v7 = *((_QWORD *)this + 37);
    v8 = *((_QWORD *)this + 36);
    *(_QWORD *)&v26 = v4;
    v9 = 0LL;
    v10 = v26;
    if ( v6 && *v6 )
      v9 = **v6;
    v11 = v8 + v7 - 1;
    if ( v9 && (v12 = *v9) != 0LL && *v12 )
      v13 = **v12;
    else
      v13 = 0LL;
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 8 * (v11 & (*(_QWORD *)(v13 + 16) - 1LL))) + 8LL) )
    {
      v14 = 0LL;
      v31 = 255;
      if ( v6 && *v6 )
        v14 = **v6;
      if ( v14 && (v15 = *v14) != 0LL && *v15 )
        v16 = **v15;
      else
        v16 = 0LL;
      v17 = UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(
              (__int64)this,
              &v26,
              *(_QWORD *)(*(_QWORD *)(v16 + 8) + 8 * (v11 & (*(_QWORD *)(v16 + 16) - 1LL))),
              (const char *)a2 + 16,
              &v31);
      v7 = *((_QWORD *)this + 37);
      v8 = *((_QWORD *)this + 36);
      v10 = *v17;
    }
    v18 = 0LL;
    if ( *v5 )
    {
      v19 = **v5;
      if ( v19 )
        v18 = *v19;
    }
    if ( v18 && *v18 && (v20 = **v18) != 0LL )
      v21 = *v20;
    else
      v21 = 0LL;
    v22 = *((_QWORD *)this + 5);
    v23 = *(_QWORD *)(v21 + 16) - 1LL;
    DWORD2(v26) = 0;
    *(_QWORD *)&v26 = v22;
    v24 = *(_QWORD *)(v21 + 8);
    v27[0] = v10;
    v28 = 0;
    v25 = *(_QWORD *)(v24 + 8 * ((v8 + v7 - 1) & v23));
    v30 = 0;
    v27[1] = v26;
    v29 = *(_BYTE *)(v25 + 32) == 0;
    std::stack<UtcJsonEtwReader::SchemaContext>::push(v5, (__int64)v27);
  }
}
