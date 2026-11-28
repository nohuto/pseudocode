/*
 * XREFs of ?Create@?$CDPA_Base@U_tagDPAProfilePaths@@V?$CTContainer_PolicyUnOwned@U_tagDPAProfilePaths@@@@@@QAEHH@Z @ 0x698DECF9
 * Callers:
 *     _SHGetCorrectOwnerSid@12 @ 0x698DE8D0 (_SHGetCorrectOwnerSid@12.c)
 * Callees:
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 */

BOOL __stdcall CDPA_Base<_tagDPAProfilePaths,CTContainer_PolicyUnOwned<_tagDPAProfilePaths>>::Create(int a1)
{
  HDPA *v1; // esi
  HDPA v2; // eax

  v1 = (HDPA *)g_pdpaProfilePaths;
  v2 = DPA_Create(10);
  *v1 = v2;
  return v2 != 0;
}
