/*
 * XREFs of ?_RemoveBackReferenceCB@CBitBucket@@CGXPAUIUnknown@@@Z @ 0x69AF5B00
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __stdcall CBitBucket::_RemoveBackReferenceCB(struct IUnknown *a1)
{
  ElementWrapper *v1; // [esp+0h] [ebp-8h] BYREF

  v1 = (ElementWrapper *)a1;
  IUnknown_RemoveBackReferences(a1);
  SafeRelease<IUnknown>(&v1);
}
