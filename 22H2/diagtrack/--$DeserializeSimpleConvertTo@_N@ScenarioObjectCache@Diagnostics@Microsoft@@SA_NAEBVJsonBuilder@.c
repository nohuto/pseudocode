/*
 * XREFs of ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x1800286C0
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180015D40 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromBinary@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180027C30 (-ParseFromBinary@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ?ParseFromBinary@GetFileActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180028B30 (-ParseFromBinary@GetFileActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x1800C0880 (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?ParseFromBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800E4250 (-ParseFromBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800E4760 (-ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterat.c)
 *     ?ParseFromBinary@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800E49A0 (-ParseFromBinary@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ?ParseFromBinary@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800E4B50 (-ParseFromBinary@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800E4FE0 (-ParseFromBinary@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonCo.c)
 *     ?ParseFromBinary@StartTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800E5160 (-ParseFromBinary@StartTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIter.c)
 *     ?ParseFromBinary@GetFileInfoActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18012D410 (-ParseFromBinary@GetFileInfoActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180137D80 (-ParseFromBinary@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstI.c)
 *     ?ParseFromBinary@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802093D0 (-ParseFromBinary@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstI.c)
 *     ?ParseFromBinary@ScriptFilter@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18020B400 (-ParseFromBinary@ScriptFilter@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180217194 (-ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@StartSnapshotActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180285650 (-ParseFromBinary@StartSnapshotActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstI.c)
 *     ?ParseFromBinary@SetRegKeyActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180293EF0 (-ParseFromBinary@SetRegKeyActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ?ParseFromBinary@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18029BD10 (-ParseFromBinary@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJson.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
        __int64 *a1,
        __int64 a2,
        _OWORD *a3,
        char a4,
        bool *a5)
{
  __int64 v5; // r8
  __int64 v6; // rcx
  int v7; // esi
  __int64 v8; // rax
  bool i; // zf
  unsigned int v10; // edx
  __int64 v11; // rbx
  unsigned __int16 *v12; // r8
  __int64 v13; // r10
  __int64 v14; // rdi
  unsigned __int16 v15; // r11
  __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  bool v18; // cl
  char v19; // dl
  bool v21; // zf
  int v22[4]; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_OWORD *)v22 = *a3;
  if ( *(__int64 **)a2 != a1 )
    __int2c();
  v5 = *(unsigned int *)(a2 + 8);
  if ( *((_DWORD *)a1 + 2) )
  {
    v6 = *a1;
    if ( *(_BYTE *)(v6 + 4 * v5 + 7) >= 0xFEu )
    {
      v7 = *(_DWORD *)(v6 + 4 * v5 + 8);
      v8 = (unsigned int)v5 + ((2 * (*(_DWORD *)(v6 + 4 * v5 + 4) & 0xFFFFFFu) + 15) >> 2);
      for ( i = (_DWORD)v8 == v7; !i; i = v10 == v7 )
      {
        v10 = *(_DWORD *)(v6 + 4 * v8);
        v8 = v10;
        if ( *(_BYTE *)(v6 + 4LL * v10 + 7) != 0xFD )
        {
          v11 = *(_DWORD *)(v6 + 4LL * v10 + 4) & 0xFFFFFF;
          v12 = (unsigned __int16 *)(v6 + 12 + 4LL * v10);
          if ( v11 == *(_QWORD *)&v22[2] )
          {
            v13 = *(_QWORD *)&v22[2];
            if ( !*(_QWORD *)&v22[2] )
            {
LABEL_16:
              if ( !v10 )
                break;
              v16 = v6 + 4LL * v10;
              if ( *(_BYTE *)(v16 + 7) == 0xF9 )
              {
                v17 = (unsigned __int64)(2 * v11 + 15) >> 2;
                if ( *(_DWORD *)(v16 + 8) == 1 )
                {
                  v21 = *(_BYTE *)(v16 + 4 * v17) == 0;
                }
                else
                {
                  if ( *(_DWORD *)(v16 + 8) != 4 )
                  {
                    v18 = 0;
                    goto LABEL_21;
                  }
                  v21 = *(_DWORD *)(v16 + 4 * v17) == 0;
                }
                v18 = !v21;
LABEL_21:
                v19 = 1;
              }
              else
              {
                v19 = 0;
                v18 = 0;
              }
              *a5 = v18;
              if ( !v19 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x322,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                  (const char *)0x87C52502LL);
                __debugbreak();
              }
              return 1;
            }
            v14 = *(_QWORD *)v22 - (_QWORD)v12;
            while ( 1 )
            {
              v15 = *(unsigned __int16 *)((char *)v12 + v14);
              if ( *v12 < v15 || *v12 > v15 )
                break;
              if ( v13 == 1 )
                goto LABEL_16;
              --v13;
              ++v12;
            }
          }
        }
      }
    }
  }
  if ( !a4 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x31A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  return 0;
}
