/*
 * XREFs of ??$emplace_back@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAAEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@$$QEAV23@@Z @ 0x1801A9584
 * Callers:
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1801AAF50 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 *     ?SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801FFC10 (-SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<gsl::span<enum gsl::byte const,-1>>::emplace_back<gsl::span<enum gsl::byte const,-1>>(
        _QWORD *a1,
        _OWORD *a2)
{
  char *v3; // rdx
  unsigned __int64 result; // rax

  v3 = (char *)a1[1];
  if ( (char *)a1[2] == v3 )
    return std::vector<gsl::span<enum gsl::byte const,-1>>::_Emplace_reallocate<gsl::span<enum gsl::byte const,-1>>(
             a1,
             v3,
             a2);
  *(_OWORD *)v3 = *a2;
  result = a1[1];
  a1[1] = result + 16;
  return result;
}
