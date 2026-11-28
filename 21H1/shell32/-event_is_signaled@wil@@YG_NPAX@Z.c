/*
 * XREFs of ?event_is_signaled@wil@@YG_NPAX@Z @ 0x69AC8034
 * Callers:
 *     ?GetEnterpriseIdForSelection@CFSIDLData@@AAEJPAPAG@Z @ 0x69AC7219 (-GetEnterpriseIdForSelection@CFSIDLData@@AAEJPAPAG@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1DB76 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

char __thiscall wil::event_is_signaled(void *ecx0)
{
  char v1; // bl
  DWORD v3; // eax
  void *v5; // [esp+0h] [ebp-8h]
  unsigned int v6; // [esp+4h] [ebp-4h]
  const char *savedregs; // [esp+8h] [ebp+0h]

  v1 = 0;
  v3 = WaitForSingleObjectEx(ecx0, 0, 0);
  if ( v3 != 258 )
  {
    if ( v3 || WaitForSingleObjectEx(ecx0, 0, 0) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v5,
        v6,
        savedregs);
      JUMPOUT(0x69AC807A);
    }
    return 1;
  }
  return v1;
}
