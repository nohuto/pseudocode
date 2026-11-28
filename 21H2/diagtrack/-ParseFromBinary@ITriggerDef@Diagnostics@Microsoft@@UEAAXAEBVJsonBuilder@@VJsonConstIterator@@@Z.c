/*
 * XREFs of ?ParseFromBinary@ITriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800E4260
 * Callers:
 *     ?ParseFromBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800E4060 (-ParseFromBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18023AC50 (-ParseFromBinary@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIter.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x1800E318C (--0logic_error@std@@QEAA@PEBD@Z.c)
 *     ?_from_value_loop@TriggerType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1800E4404 (-_from_value_loop@TriggerType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x1800E4470 (ConvertToJsonUInt_unsigned_char_.c)
 *     _CxxThrowException_0 @ 0x180149BD4 (_CxxThrowException_0.c)
 */

__int16 __fastcall Microsoft::Diagnostics::ITriggerDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __m128i v3; // xmm0
  __int64 v5; // rcx
  int v6; // edi
  __int64 v7; // rax
  unsigned int i; // edx
  __int64 v9; // rax
  char *v10; // r10
  signed __int64 v11; // rbx
  unsigned __int16 v12; // r11
  __int64 v13; // rdx
  __int16 result; // ax
  __m128i pExceptionObject; // [rsp+20h] [rbp-30h] BYREF
  char v16[16]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  unsigned __int16 v18; // [rsp+68h] [rbp+18h] BYREF

  v3 = *a3;
  LOBYTE(v18) = 0;
  pExceptionObject = v3;
  if ( (__int64 *)v3.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_22;
  v5 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_22;
  v6 = *(_DWORD *)(v5 + 4LL * pExceptionObject.m128i_u32[2] + 8);
  v7 = pExceptionObject.m128i_i32[2]
     + ((2 * (*(_DWORD *)(v5 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v7 == v6 )
    goto LABEL_22;
  for ( i = *(_DWORD *)(v5 + 4 * v7); ; i = *(_DWORD *)(v5 + 4LL * i) )
  {
    if ( *(_BYTE *)(v5 + 4LL * i + 7) != 0xFD )
    {
      v9 = *(_DWORD *)(v5 + 4LL * i + 4) & 0xFFFFFF;
      v10 = (char *)(v5 + 12 + 4LL * i);
      if ( v9 == 2 )
        break;
    }
LABEL_14:
    if ( i == v6 )
      goto LABEL_22;
  }
  v11 = (char *)L"ty" - v10;
  while ( 1 )
  {
    v12 = *(_WORD *)&v10[v11];
    if ( *(_WORD *)v10 < v12 || *(_WORD *)v10 > v12 )
      goto LABEL_14;
    if ( v9 == 1 )
      break;
    --v9;
    v10 += 2;
  }
  if ( !i )
  {
LABEL_22:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x31A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  if ( !(unsigned __int8)ConvertToJsonUInt_unsigned_char_(v5 + 4LL * i, &v18) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x322,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  LOBYTE(v13) = v18;
  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::TriggerType::_from_value_loop(v16, v13, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
  {
    LOBYTE(v18) = 1;
    HIBYTE(v18) = byte_1802FCDBC[pExceptionObject.m128i_i64[1]];
  }
  else
  {
    v18 = 0;
  }
  if ( !(_BYTE)v18 )
  {
    std::logic_error::logic_error(
      (std::logic_error *)&pExceptionObject,
      "TriggerType::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  result = HIBYTE(v18);
  *(_BYTE *)(a1 + 48) = HIBYTE(v18);
  return result;
}
