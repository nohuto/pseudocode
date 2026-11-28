/*
 * XREFs of ?GetFlowParams@CFlowBase@@UAGJPAKPAU_GUID@@@Z @ 0x100D2740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFlowBase::GetFlowParams(CFlowBase *this, unsigned int *a2, struct _GUID *a3)
{
  int result; // eax

  *a2 = *((_DWORD *)this + 3);
  result = 0;
  *a3 = (struct _GUID)*((_OWORD *)this + 1);
  return result;
}
