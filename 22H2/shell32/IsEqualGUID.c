/*
 * XREFs of IsEqualGUID @ 0x180089290
 * Callers:
 *     ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z @ 0x180452B94 (-_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z.c)
 * Callees:
 *     <none>
 */

int __cdecl IsEqualGUID(const GUID *rguid1, const GUID *rguid2)
{
  __int64 v2; // r8

  v2 = *(_QWORD *)&rguid1->Data1 - *(_QWORD *)&rguid2->Data1;
  if ( *(_QWORD *)&rguid1->Data1 == *(_QWORD *)&rguid2->Data1 )
    v2 = *(_QWORD *)rguid1->Data4 - *(_QWORD *)rguid2->Data4;
  return v2 == 0;
}
