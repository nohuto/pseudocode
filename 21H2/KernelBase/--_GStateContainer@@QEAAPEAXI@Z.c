/*
 * XREFs of ??_GStateContainer@@QEAAPEAXI@Z @ 0x180100984
 * Callers:
 *     _lambda_39acdfc517c10ebdd75df4759bd914c3_::operator() @ 0x18000D32C (_lambda_39acdfc517c10ebdd75df4759bd914c3_--operator().c)
 *     _lambda_39df65cff7c40be360d846647e1f4ba3_::operator() @ 0x180010290 (_lambda_39df65cff7c40be360d846647e1f4ba3_--operator().c)
 *     ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z @ 0x18005474C (-DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z.c)
 * Callees:
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 */

HKEY *__fastcall StateContainer::`scalar deleting destructor'(HKEY *P)
{
  HKEY v2; // rcx

  v2 = *P;
  if ( v2 )
    RegCloseKey(v2);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
