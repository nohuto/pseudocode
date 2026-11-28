/*
 * XREFs of ?GetClassID@CExeDropTarget@@UAGJPAU_GUID@@@Z @ 0x69972180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CExeDropTarget::GetClassID(CExeDropTarget *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_ExeDropTarget;
  return result;
}
