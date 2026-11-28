/*
 * XREFs of LfsLsnFinalOffset @ 0x1C01BA868
 * Callers:
 *     LfsUpdateLfcbFromRestart @ 0x1C01BA5B0 (LfsUpdateLfcbFromRestart.c)
 *     LfsFindNextLsn @ 0x1C028689C (LfsFindNextLsn.c)
 * Callees:
 *     RtlULongAdd @ 0x1C000ADD0 (RtlULongAdd.c)
 *     Feature_539028793__private_IsEnabledDeviceUsage @ 0x1C0036588 (Feature_539028793__private_IsEnabledDeviceUsage.c)
 *     LfsNextLogPageOffset @ 0x1C01BA2B4 (LfsNextLogPageOffset.c)
 */

__int64 __fastcall LfsLsnFinalOffset(__int64 a1, __int64 a2, ULONG a3, __int64 *a4)
{
  int v7; // r14d
  ULONG v8; // ebp
  unsigned int v9; // r14d
  ULONG v10; // ebx
  ULONG v11; // r11d
  __int64 result; // rax
  char v13; // [rsp+40h] [rbp+8h] BYREF
  ULONG pulResult; // [rsp+50h] [rbp+18h] BYREF

  pulResult = a3;
  *a4 = (unsigned __int64)(a2 << *(_DWORD *)(a1 + 120)) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  *(_DWORD *)a4 &= *(_DWORD *)(a1 + 48);
  v7 = *(_DWORD *)(a1 + 44) & (8 * a2);
  v8 = *(_DWORD *)(a1 + 40) - v7;
  v9 = v7 - 1;
  if ( (unsigned int)Feature_539028793__private_IsEnabledDeviceUsage() )
  {
    if ( RtlULongAdd(a3, *(unsigned __int16 *)(a1 + 96), &pulResult) < 0 )
      ExRaiseStatus(23);
    v10 = pulResult;
  }
  else
  {
    v10 = *(unsigned __int16 *)(a1 + 96) + a3;
  }
  if ( v10 > v8 )
  {
    v10 -= v8;
    v9 = *(_DWORD *)(a1 + 80) - 1;
    while ( 1 )
    {
      LfsNextLogPageOffset(a1, *a4, a4, &v13);
      if ( v10 <= v11 )
        break;
      v10 -= v11;
    }
  }
  if ( (unsigned int)Feature_539028793__private_IsEnabledDeviceUsage() )
  {
    result = v10;
    *a4 += v10 + (unsigned __int64)v9;
  }
  else
  {
    result = v9 + v10;
    *(_DWORD *)a4 += result;
  }
  return result;
}
