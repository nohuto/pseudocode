/*
 * XREFs of ?AppendPtr@?$CDPA_Base@U_tagDPAProfilePaths@@V?$CTContainer_PolicyUnOwned@U_tagDPAProfilePaths@@@@@@QAEJPAU_tagDPAProfilePaths@@PAH@Z @ 0x698DECCC
 * Callers:
 *     _SHGetCorrectOwnerSid@12 @ 0x698DE8D0 (_SHGetCorrectOwnerSid@12.c)
 * Callees:
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 */

int __stdcall CDPA_Base<_tagDPAProfilePaths,CTContainer_PolicyUnOwned<_tagDPAProfilePaths>>::AppendPtr(void *p, int a2)
{
  if ( DPA_InsertPtr(*(HDPA *)g_pdpaProfilePaths, 0x7FFFFFFF, p) == -1 )
    return -2147024882;
  else
    return 0;
}
