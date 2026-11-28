/*
 * XREFs of WfpAleIsEquivilentUser @ 0x1C0132880
 * Callers:
 *     WfpFindPeerNameFromCache @ 0x1C00850D0 (WfpFindPeerNameFromCache.c)
 * Callees:
 *     WfpAleIsSystemSid @ 0x1C01328D8 (WfpAleIsSystemSid.c)
 */

__int64 __fastcall WfpAleIsEquivilentUser(PSID Sid1, __int64 a2)
{
  void *v3; // rbx

  v3 = *(void **)(*(_QWORD *)(a2 + 32) + 16LL);
  if ( (unsigned int)((__int64 (*)(void))WfpAleIsSystemSid)() && (unsigned int)WfpAleIsSystemSid(v3) )
    return 1LL;
  else
    return RtlEqualSid(Sid1, v3);
}
