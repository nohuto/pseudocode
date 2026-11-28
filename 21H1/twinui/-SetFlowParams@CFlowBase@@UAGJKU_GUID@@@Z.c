/*
 * XREFs of ?SetFlowParams@CFlowBase@@UAGJKU_GUID@@@Z @ 0x100D27C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFlowBase::SetFlowParams(struct _GUID *this, unsigned int a2, struct _GUID a3)
{
  int result; // eax

  *(_DWORD *)&this->Data4[4] = a2;
  result = 0;
  this[1] = a3;
  return result;
}
