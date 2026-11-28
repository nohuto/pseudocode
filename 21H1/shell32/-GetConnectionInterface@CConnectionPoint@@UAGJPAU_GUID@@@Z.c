/*
 * XREFs of ?GetConnectionInterface@CConnectionPoint@@UAGJPAU_GUID@@@Z @ 0x6996F850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CConnectionPoint::GetConnectionInterface(CConnectionPoint *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = *(struct _GUID *)((char *)this + 20);
  return result;
}
