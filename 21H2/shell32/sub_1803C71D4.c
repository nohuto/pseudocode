/*
 * XREFs of sub_1803C71D4 @ 0x1803C71D4
 * Callers:
 *     sub_1804BFCCE @ 0x1804BFCCE (sub_1804BFCCE.c)
 *     sub_1804C036B @ 0x1804C036B (sub_1804C036B.c)
 *     sub_1804C07DC @ 0x1804C07DC (sub_1804C07DC.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1803C71D4(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rax
  RTL_SRWLOCK *v3; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    v3 = v1 + 1;
    if ( LODWORD(v1->Ptr) == 1 )
      --LODWORD(v3->Ptr);
    else
      ReleaseSRWLockShared(v3);
    *a1 = 0LL;
  }
}
