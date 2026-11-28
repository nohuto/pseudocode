/*
 * XREFs of ??MInternal@Windows@@YA_NAEBVString@01@0@Z @ 0x180179FBC
 * Callers:
 *     ??$_Adjust_heap@PEAVString@Internal@Windows@@_JV123@@std@@YAXPEAVString@Internal@Windows@@_J1$$QEAV123@@Z @ 0x180178F40 (--$_Adjust_heap@PEAVString@Internal@Windows@@_JV123@@std@@YAXPEAVString@Internal@Windows@@_J1$$Q.c)
 *     ??$_Insertion_sort1@PEAVString@Internal@Windows@@V123@@std@@YAXPEAVString@Internal@Windows@@00@Z @ 0x18017905C (--$_Insertion_sort1@PEAVString@Internal@Windows@@V123@@std@@YAXPEAVString@Internal@Windows@@00@Z.c)
 *     ??$_Med3@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@00@Z @ 0x180179144 (--$_Med3@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@00@Z.c)
 *     ??$_Unguarded_partition@PEAVString@Internal@Windows@@@std@@YA?AU?$pair@PEAVString@Internal@Windows@@PEAV123@@0@PEAVString@Internal@Windows@@0@Z @ 0x180179474 (--$_Unguarded_partition@PEAVString@Internal@Windows@@@std@@YA-AU-$pair@PEAVString@Internal@Windo.c)
 *     ??$binary_search@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@std@@VString@Internal@Windows@@@std@@YA_NV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@0@0AEBVString@Internal@Windows@@@Z @ 0x180179808 (--$binary_search@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VString@Internal@Wind.c)
 * Callees:
 *     <none>
 */

bool __fastcall Windows::Internal::operator<(HSTRING *a1, HSTRING *a2)
{
  HSTRING v2; // rdx
  HSTRING v3; // rcx
  INT32 result; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  v3 = *a1;
  result = 0;
  WindowsCompareStringOrdinal(v3, v2, &result);
  return result == -1;
}
