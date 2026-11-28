/*
 * XREFs of ?GetClassID@CSharePointView@@UAGJPAU_GUID@@@Z @ 0x699735C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSharePointView::GetClassID(CSharePointView *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_SharePointView;
  return result;
}
