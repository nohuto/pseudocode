/*
 * XREFs of ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x1800E4C5C
 * Callers:
 *     ?ParseFromBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800E4060 (-ParseFromBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800E4960 (-ParseFromBinary@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@StopTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800E4BB0 (-ParseFromBinary@StopTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ?ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180218294 (-ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802866C0 (-ParseFromBinary@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@V.c)
 *     ?ParseFromBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180292C10 (-ParseFromBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18029DB40 (-ParseFromBinary@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJson.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(
        __int64 *a1,
        __int64 a2,
        _OWORD *a3,
        char a4,
        _OWORD *a5)
{
  __int64 v5; // r8
  __int64 v6; // rcx
  int v7; // ebp
  __int64 v8; // rax
  bool i; // zf
  unsigned int v10; // edx
  __int64 v11; // rdi
  unsigned __int16 *v12; // r8
  __int64 v13; // r10
  __int64 v14; // rsi
  unsigned __int16 v15; // bx
  __int64 v16; // rdx
  char result; // al
  int v18[4]; // [rsp+20h] [rbp-28h]
  int v19[4]; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_OWORD *)v18 = *a3;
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
          if ( v11 == *(_QWORD *)&v18[2] )
          {
            v13 = *(_QWORD *)&v18[2];
            if ( !*(_QWORD *)&v18[2] )
            {
LABEL_16:
              if ( !v10 )
                break;
              v16 = v6 + 4LL * v10;
              if ( *(_BYTE *)(v16 + 7) != 0xFB )
              {
                *a5 = 0LL;
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x322,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                  (const char *)0x87C52502LL);
                __debugbreak();
              }
              if ( *(_DWORD *)(v16 + 8) == 16 )
                *(_OWORD *)v19 = *(_OWORD *)(v16 + 4 * ((unsigned __int64)(2 * v11 + 15) >> 2));
              else
                *(_OWORD *)v19 = 0LL;
              result = 1;
              *a5 = *(_OWORD *)v19;
              return result;
            }
            v14 = *(_QWORD *)v18 - (_QWORD)v12;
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
    JUMPOUT(0x1800E4DE7LL);
  }
  return 0;
}
