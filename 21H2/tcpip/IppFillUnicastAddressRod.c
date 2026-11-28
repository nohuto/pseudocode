/*
 * XREFs of IppFillUnicastAddressRod @ 0x1C009A440
 * Callers:
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C009A070 (IpGetAllLocalUnicastAddressParameters.c)
 * Callees:
 *     IppGetEffectiveDadState @ 0x1C009A484 (IppGetEffectiveDadState.c)
 *     IppGetExternalScopeId @ 0x1C009A4A4 (IppGetExternalScopeId.c)
 */

__int64 __fastcall IppFillUnicastAddressRod(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = 0LL;
  *(_DWORD *)a2 = IppGetExternalScopeId(*(_QWORD *)(a1 + 8), **(_QWORD **)(a1 + 16));
  result = IppGetEffectiveDadState(a1);
  *(_DWORD *)(a2 + 4) = result;
  return result;
}
