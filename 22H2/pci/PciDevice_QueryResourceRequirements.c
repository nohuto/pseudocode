/*
 * XREFs of PciDevice_QueryResourceRequirements @ 0x1C0048D30
 * Callers:
 *     <none>
 * Callees:
 *     PciBuildRequirementsList @ 0x1C00483A0 (PciBuildRequirementsList.c)
 */

__int64 __fastcall PciDevice_QueryResourceRequirements(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  *(_DWORD *)(a3 + 1092) = KeQueryActiveProcessorCountEx(0xFFFFu);
  result = PciBuildRequirementsList(a3, &v6);
  if ( (int)result >= 0 )
    *(_QWORD *)(a1 + 56) = v6;
  return result;
}
