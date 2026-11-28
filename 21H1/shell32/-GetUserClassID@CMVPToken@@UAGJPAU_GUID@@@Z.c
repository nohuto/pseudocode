/*
 * XREFs of ?GetUserClassID@CMVPToken@@UAGJPAU_GUID@@@Z @ 0x69971E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMVPToken::GetUserClassID(CMVPToken *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = _GUID_0437398f_f6d6_4749_b798_9a0838eb72c3;
  return result;
}
