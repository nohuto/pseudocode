/*
 * XREFs of ?FreeAndAssignOnSuccess@String@Internal@Windows@@CGJJPAUHSTRING__@@PAPAU4@@Z @ 0x100F76A1
 * Callers:
 *     ?Concat@String@Internal@Windows@@QBEJABV123@PAV123@@Z @ 0x100F7679 (-Concat@String@Internal@Windows@@QBEJABV123@PAV123@@Z.c)
 *     ?GetSortedUniqueProcessList@BroadcastDVRComponent@@AAEXABV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@3@@Z @ 0x101DAB28 (-GetSortedUniqueProcessList@BroadcastDVRComponent@@AAEXABV-$vector@U-$pair@KVString@Internal@Win.c)
 *     ?Initialize@String@Internal@Windows@@QAEJPBGI@Z @ 0x101DFA89 (-Initialize@String@Internal@Windows@@QAEJPBGI@Z.c)
 *     ?TrimEnd@String@Internal@Windows@@QBEJABV123@PAV123@@Z @ 0x101E035D (-TrimEnd@String@Internal@Windows@@QBEJABV123@PAV123@@Z.c)
 *     ?_IsExtensionInExtensionVector@CPickerController@@AAE_NPAU?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@PBG@Z @ 0x10327D7E (-_IsExtensionInExtensionVector@CPickerController@@AAE_NPAU-$IVector@PAUHSTRING__@@@Collections@F.c)
 * Callees:
 *     <none>
 */

int __userpurge Windows::Internal::String::FreeAndAssignOnSuccess@<eax>(
        HSTRING a1@<edx>,
        int a2@<ecx>,
        HSTRING *a3,
        HSTRING a4,
        HSTRING *a5)
{
  HSTRING v7; // [esp-8h] [ebp-Ch]

  if ( a2 >= 0 )
  {
    v7 = *a3;
    *a3 = a1;
    WindowsDeleteString(v7);
  }
  return a2;
}
