/*
 * XREFs of ??$_NewNodeConstruct@U?$pair@KPAVCTrackedProcess@@@utl@@@?$_HashTable@KU?$pair@$$CBKPAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AAEPAU?$_HashNode@U?$pair@$$CBKPAVCTrackedProcess@@@utl@@@1@$$QAU?$pair@KPAVCTrackedProcess@@@1@@Z @ 0x100CB634
 * Callers:
 *     ??$_InsertImpl@U?$pair@KPAVCTrackedProcess@@@utl@@@?$_HashTable@KU?$pair@$$CBKPAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AAE?AU?$pair@V?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPAVCTrackedProcess@@@2@@utl@@_N@1@U?$integral_constant@_N$0A@@1@V?$_DlistConstIt@U?$_HashNode@U?$pair@$$CBKPAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPAVCTrackedProcess@@@2@@1@$$QAU?$pair@KPAVCTrackedProcess@@@1@@Z @ 0x100CB533 (--$_InsertImpl@U-$pair@KPAVCTrackedProcess@@@utl@@@-$_HashTable@KU-$pair@$$CBKPAVCTrackedProcess.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

_DWORD *__stdcall utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_NewNodeConstruct<utl::pair<unsigned long,CTrackedProcess *>>(
        _DWORD *a1)
{
  _DWORD *v1; // eax
  _DWORD *v2; // edx

  v1 = operator new(0x14u, (const struct std::nothrow_t *)std::nothrow);
  v2 = v1;
  if ( !v1 )
    return 0;
  v1[3] = *a1;
  v1[4] = a1[1];
  return v2;
}
