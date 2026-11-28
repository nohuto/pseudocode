/*
 * XREFs of ?get_CanonicalName@CUICommand@@UAGJPAU_GUID@@@Z @ 0x69970220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CUICommand::get_CanonicalName(CUICommand *this, struct _GUID *a2)
{
  int result; // eax
  int v3; // esi

  result = 0;
  v3 = **((_DWORD **)this - 3);
  a2->Data1 = *(_DWORD *)v3;
  v3 += 4;
  *(_DWORD *)&a2->Data2 = *(_DWORD *)v3;
  *(_QWORD *)a2->Data4 = *(_QWORD *)(v3 + 4);
  return result;
}
