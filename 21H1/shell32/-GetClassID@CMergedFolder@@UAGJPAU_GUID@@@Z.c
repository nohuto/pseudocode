/*
 * XREFs of ?GetClassID@CMergedFolder@@UAGJPAU_GUID@@@Z @ 0x699720D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMergedFolder::GetClassID(CMergedFolder *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = (struct _GUID)*((_OWORD *)this + 3);
  return result;
}
