/*
 * XREFs of ?GetClassID@CDummyUnknown@@UAGJPAU_GUID@@@Z @ 0x100D21D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDummyUnknown::GetClassID(CDummyUnknown *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = (struct _GUID)*((_OWORD *)this + 1);
  return result;
}
