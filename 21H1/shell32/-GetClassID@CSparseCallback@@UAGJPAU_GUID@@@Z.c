/*
 * XREFs of ?GetClassID@CSparseCallback@@UAGJPAU_GUID@@@Z @ 0x69970710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSparseCallback::GetClassID(CSparseCallback *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = _GUID_06e951ce_3057_42a5_a379_a5164b789399;
  return result;
}
