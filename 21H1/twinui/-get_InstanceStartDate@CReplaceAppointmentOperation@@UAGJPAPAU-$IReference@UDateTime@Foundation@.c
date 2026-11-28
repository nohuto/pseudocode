/*
 * XREFs of ?get_InstanceStartDate@CReplaceAppointmentOperation@@UAGJPAPAU?$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x101C7330
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CReplaceAppointmentOperation::get_InstanceStartDate(int a1, _DWORD *a2)
{
  int v2; // ecx

  *a2 = 0;
  v2 = *(_DWORD *)(a1 + 52);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
    *a2 = *(_DWORD *)(a1 + 52);
  }
  return 0;
}
