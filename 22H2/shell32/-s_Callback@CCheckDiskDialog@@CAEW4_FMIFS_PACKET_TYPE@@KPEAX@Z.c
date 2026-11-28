/*
 * XREFs of ?s_Callback@CCheckDiskDialog@@CAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x180244970
 * Callers:
 *     <none>
 * Callees:
 *     ?_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x180242D10 (-_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 */

char __fastcall CCheckDiskDialog::s_Callback(int a1, int a2, unsigned int *a3)
{
  char v6; // bl
  LPVOID Value; // rax

  v6 = 0;
  Value = TlsGetValue(g_iTLSChkDskThreadData);
  if ( Value )
    return CCheckDiskDialog::_Callback((__int64)Value, a1, a2, a3);
  return v6;
}
