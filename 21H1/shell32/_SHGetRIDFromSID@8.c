/*
 * XREFs of _SHGetRIDFromSID@8 @ 0x69CEBEE4
 * Callers:
 *     ?SHIsAccountGuest@@YGHPBG@Z @ 0x69CAF20F (-SHIsAccountGuest@@YGHPBG@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall SHGetRIDFromSID(PSID pSid, DWORD *a2)
{
  int v4; // esi
  PUCHAR SidSubAuthorityCount; // eax

  v4 = 0;
  if ( !IsValidSid(pSid) || !a2 )
    return -2147467259;
  SidSubAuthorityCount = GetSidSubAuthorityCount(pSid);
  *a2 = *GetSidSubAuthority(pSid, *SidSubAuthorityCount - 1);
  return v4;
}
