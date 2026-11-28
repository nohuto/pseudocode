/*
 * XREFs of IppGetEffectiveDadState @ 0x1C00985D4
 * Callers:
 *     IppCreateLocalAddress @ 0x1C008E84C (IppCreateLocalAddress.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C008FFB0 (IppNotifyAddressChangeAtPassive.c)
 *     IppFillUnicastAddressRod @ 0x1C0098590 (IppFillUnicastAddressRod.c)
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
