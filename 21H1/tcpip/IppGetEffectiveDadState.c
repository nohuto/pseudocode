/*
 * XREFs of IppGetEffectiveDadState @ 0x1C008ED64
 * Callers:
 *     IppCreateLocalAddress @ 0x1C00851FC (IppCreateLocalAddress.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C0086960 (IppNotifyAddressChangeAtPassive.c)
 *     IppFillUnicastAddressRod @ 0x1C008ED20 (IppFillUnicastAddressRod.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetEffectiveDadState(__int64 a1)
{
  unsigned int v1; // edx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 104);
  if ( v1 != 4 )
    return v1;
  result = 3LL;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 8) + 40LL) )
    return v1;
  return result;
}
