/*
 * XREFs of ?GetClassID@CObjectCLSID@@UAGJPAU_GUID@@@Z @ 0x69C7CA80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CObjectCLSID::GetClassID(CObjectCLSID *this, struct _GUID *a2)
{
  int result; // eax

  result = -2147024809;
  if ( a2 )
  {
    result = 0;
    *a2 = *(struct _GUID *)((char *)this + 4);
  }
  return result;
}
