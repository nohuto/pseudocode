/*
 * XREFs of ?DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0AEAVITriggerInst@23@@Z @ 0x180015B00
 * Callers:
 *     <none>
 * Callees:
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x180015A50 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetUncheckedJsonUInt @ 0x180015AB0 (GetUncheckedJsonUInt.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180017A80 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18009AEDC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::DoFieldAggregationSumMinMax(
        struct Microsoft::Diagnostics::AggregateField *a1,
        struct Microsoft::Diagnostics::AggregateField *a2,
        struct Microsoft::Diagnostics::ITriggerInst *a3)
{
  __int64 *v3; // rax
  __int64 v5; // r8
  __int64 v7; // r11
  __int64 v8; // rcx
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // r10
  unsigned __int64 Unchecked; // rax
  __int64 v13; // r9
  unsigned __int64 v14; // r11
  char *v15; // rax
  __int64 v16; // r8
  __int64 v17; // r10
  unsigned int UncheckedJsonUInt; // eax
  __int64 v19; // r9
  unsigned int v20; // r11d
  char *v21; // rax
  int v22; // r8d
  __int64 v23; // r10
  unsigned __int8 v24; // r8
  __int64 v25; // r9
  unsigned __int8 v26; // r11
  char *v27; // rax
  char v28; // r8
  unsigned int v29; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (__int64 *)*((_QWORD *)a2 + 1);
  v5 = *((unsigned int *)a2 + 4);
  v7 = *v3;
  LOBYTE(v3) = *(_BYTE *)(*v3 + 4 * v5 + 7);
  if ( (_BYTE)v3 != 0xF6 && (_BYTE)v3 != 0xF7 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1CA,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  v8 = *((unsigned int *)a1 + 4);
  v9 = **((_QWORD **)a1 + 1);
  v10 = *(_DWORD *)(v9 + 4 * v8 + 8);
  if ( *(_DWORD *)(v7 + 4 * v5 + 8) != v10 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1CB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  switch ( v10 )
  {
    case 8:
      JsonImplementType<unsigned __int64>::GetUnchecked(v9 + 4 * v8);
      Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(**(_QWORD **)(v11 + 8) + 4LL
                                                                                           * *(unsigned int *)(v11 + 16));
      switch ( *(_BYTE *)v13 )
      {
        case 6:
          if ( Unchecked <= v14 )
            break;
          goto LABEL_13;
        case 5:
          if ( Unchecked < v14 )
            goto LABEL_13;
          break;
        case 4:
LABEL_13:
          v15 = JsonValue::Data((JsonValue *)(**(_QWORD **)(v13 + 8) + 4LL * *(unsigned int *)(v13 + 16)), 0LL);
          *(_QWORD *)v15 = v16;
          return;
      }
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1A2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x80004001LL);
      __debugbreak();
    case 4:
      GetUncheckedJsonUInt((JsonValue *)(v9 + 4 * v8));
      UncheckedJsonUInt = GetUncheckedJsonUInt((JsonValue *)(**(_QWORD **)(v17 + 8) + 4LL * *(unsigned int *)(v17 + 16)));
      switch ( *(_BYTE *)v19 )
      {
        case 6:
          if ( UncheckedJsonUInt <= v20 )
            break;
          goto LABEL_22;
        case 5:
          if ( UncheckedJsonUInt < v20 )
            goto LABEL_22;
          break;
        case 4:
LABEL_22:
          v21 = JsonValue::Data((JsonValue *)(**(_QWORD **)(v19 + 8) + 4LL * *(unsigned int *)(v19 + 16)), 0LL);
          *(_DWORD *)v21 = v22;
          return;
      }
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1A2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x80004001LL);
      __debugbreak();
    case 2:
      Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<unsigned short>(a1, a2);
      return;
  }
  if ( v10 != 1 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x1E0,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x70C,
      v29);
    JUMPOUT(0x180015D30LL);
  }
  GetUncheckedJsonUInt((JsonValue *)(v9 + 4 * v8));
  v24 = GetUncheckedJsonUInt((JsonValue *)(**(_QWORD **)(v23 + 8) + 4LL * *(unsigned int *)(v23 + 16)));
  if ( *(_BYTE *)v25 != 6 )
  {
    if ( *(_BYTE *)v25 == 5 )
    {
      if ( v24 < v26 )
        goto LABEL_33;
    }
    else if ( *(_BYTE *)v25 == 4 )
    {
      goto LABEL_33;
    }
LABEL_28:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1A2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x80004001LL);
    __debugbreak();
  }
  if ( v24 <= v26 )
    goto LABEL_28;
LABEL_33:
  v27 = JsonValue::Data((JsonValue *)(**(_QWORD **)(v25 + 8) + 4LL * *(unsigned int *)(v25 + 16)), 0LL);
  *v27 = v28;
}
