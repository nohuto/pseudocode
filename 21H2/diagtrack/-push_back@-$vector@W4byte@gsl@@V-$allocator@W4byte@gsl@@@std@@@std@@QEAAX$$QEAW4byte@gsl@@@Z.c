/*
 * XREFs of ?push_back@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAX$$QEAW4byte@gsl@@@Z @ 0x1801245B8
 * Callers:
 *     ?PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1800AF2F0 (-PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$al.c)
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall std::vector<enum gsl::byte>::push_back(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int8 *v3; // rdx
  unsigned __int8 result; // al

  v3 = *(unsigned __int8 **)(a1 + 8);
  if ( *(unsigned __int8 **)(a1 + 16) == v3 )
    return (unsigned __int8)std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>((const void **)a1, v3, a2);
  result = *a2;
  *v3 = *a2;
  ++*(_QWORD *)(a1 + 8);
  return result;
}
