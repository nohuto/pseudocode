/*
 * XREFs of IppDeleteFragmentGroup @ 0x1C0177474
 * Callers:
 *     IppDeleteFromReassemblySet @ 0x1C0177540 (IppDeleteFromReassemblySet.c)
 *     IppReassemblyTimeout @ 0x1C0178DA4 (IppReassemblyTimeout.c)
 * Callees:
 *     IPsecDestroyReassemblyContext @ 0x1C017EAC4 (IPsecDestroyReassemblyContext.c)
 */

void __fastcall IppDeleteFragmentGroup(_QWORD *P)
{
  __int64 v1; // rdi
  __int64 v3; // rcx
  _QWORD *v4; // rdi
  void *v5; // rcx
  _QWORD *v6; // rdi
  void *v7; // rcx

  v1 = P[24];
  if ( v1 )
  {
    FwppvSwitchFreeVmSwitchNblInfo(P[23], v1);
    *(_DWORD *)(v1 + 64) = 0;
    NetioFreeNetBufferList(P[24], 0LL);
  }
  v3 = P[23];
  if ( v3 )
    FwppDereferencevSwitchNblContext(v3);
  IPsecDestroyReassemblyContext(P + 21);
  v4 = (_QWORD *)P[12];
  while ( v4 )
  {
    v5 = v4;
    v4 = (_QWORD *)*v4;
    ExFreePoolWithTag(v5, 0);
  }
  v6 = (_QWORD *)P[14];
  while ( v6 )
  {
    v7 = v6;
    v6 = (_QWORD *)*v6;
    ExFreePoolWithTag(v7, 0);
  }
  ExFreePoolWithTag(P, 0);
}
