/*
 * XREFs of PciVirtualization_Constructor @ 0x1C0059290
 * Callers:
 *     <none>
 * Callees:
 *     PciVirtualizationCheckAcsSupport @ 0x1C006B6A4 (PciVirtualizationCheckAcsSupport.c)
 */

__int64 __fastcall PciVirtualization_Constructor(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 v6; // rax
  __int64 result; // rax

  if ( (unsigned __int16)a4 < 0x50u )
    return 3221225473LL;
  v6 = *(_QWORD *)(a1 + 200);
  if ( !v6 || !*(_WORD *)(v6 + 376) )
    return 3221225485LL;
  result = PciVirtualizationCheckAcsSupport(a1, a2, a3, a4);
  if ( (int)result >= 0 )
  {
    *a5 = 65616LL;
    a5[2] = PciBusInterface_Reference;
    a5[3] = PciVirtualization_Dereference;
    a5[5] = PciVirtualization_GetFunctionData;
    a5[4] = PciVirtualization_SetFunctionData;
    a5[6] = PciVirtualization_GetLocation;
    a5[7] = PciVirtualization_GetResources;
    a5[8] = PciVirtualization_EnableVirtualization;
    a5[9] = PciVirtualization_GetVirtualFunctionProbedBars;
    result = 0LL;
    a5[1] = a1;
  }
  return result;
}
