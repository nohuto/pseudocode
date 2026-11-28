/*
 * XREFs of EQoSCleanupQoSProfile @ 0x1C014A58C
 * Callers:
 *     EQoSDereferenceQoSProfile @ 0x1C0141DF0 (EQoSDereferenceQoSProfile.c)
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C0142AF0 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSpCleanupUrlSection @ 0x1C0144818 (EQoSpCleanupUrlSection.c)
 *     EQoSpDeleteNetPolicyBlock @ 0x1C0144A5C (EQoSpDeleteNetPolicyBlock.c)
 *     EQoSDissociateQoSProfile @ 0x1C014A7B0 (EQoSDissociateQoSProfile.c)
 * Callees:
 *     EQoSpDereferenceFlowUnit @ 0x1C014AF94 (EQoSpDereferenceFlowUnit.c)
 */

void __fastcall EQoSCleanupQoSProfile(void **P)
{
  void **v2; // rbx
  void ***v3; // rcx
  void **v4; // rax

  v2 = P + 11;
  while ( 1 )
  {
    v3 = (void ***)*v2;
    if ( *v2 == v2 )
      break;
    if ( v3[1] != v2 || (v4 = *v3, (*v3)[1] != v3) )
      __fastfail(3u);
    *v2 = v4;
    v4[1] = v2;
    *((_DWORD *)v3 + 5) |= 1u;
    EQoSpDereferenceFlowUnit(v3);
  }
  ExFreePoolWithTag(P, 0x70505145u);
}
