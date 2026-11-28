/*
 * XREFs of ?s_Callback@CCheckDiskDialog@@CGEW4_FMIFS_PACKET_TYPE@@KPAX@Z @ 0x69A6C6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Callback@CCheckDiskDialog@@AAEEW4_FMIFS_PACKET_TYPE@@KPAX@Z @ 0x69A6B060 (-_Callback@CCheckDiskDialog@@AAEEW4_FMIFS_PACKET_TYPE@@KPAX@Z.c)
 */

char __stdcall CCheckDiskDialog::s_Callback(int a1, int a2, unsigned int *a3)
{
  char v3; // bl
  LPVOID Value; // eax

  v3 = 0;
  Value = TlsGetValue(g_iTLSChkDskThreadData);
  if ( Value )
    return CCheckDiskDialog::_Callback((unsigned int)Value, a1, a2, a3);
  return v3;
}
