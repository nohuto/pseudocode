/*
 * XREFs of ?GetTopViewID@CTopViewDescription@@UAGJPAU_GUID@@@Z @ 0x6996F890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTopViewDescription::GetTopViewID(CTopViewDescription *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = *(struct _GUID *)((char *)this + 52);
  return result;
}
