/*
 * XREFs of sub_18057A9F8 @ 0x18057A9F8
 * Callers:
 *     sub_18052CD50 @ 0x18052CD50 (sub_18052CD50.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18057A9F8(PSID pSid, DWORD *a2)
{
  unsigned int v4; // ebx
  PUCHAR SidSubAuthorityCount; // rax

  v4 = 0;
  if ( IsValidSid(pSid) && a2 )
  {
    SidSubAuthorityCount = GetSidSubAuthorityCount(pSid);
    *a2 = *GetSidSubAuthority(pSid, (unsigned int)*SidSubAuthorityCount - 1);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v4;
}
