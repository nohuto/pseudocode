/*
 * XREFs of ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z @ 0x1801E8F24
 * Callers:
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x1801F1938 (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1802406A0 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ??_GCInsertDiscDialog@@AEAAPEAXI@Z @ 0x1804499B4 (--_GCInsertDiscDialog@@AEAAPEAXI@Z.c)
 *     ?_OnDialogDestroyed@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x18044A030 (-_OnDialogDestroyed@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Release@CSuppressAutoplay@@UEAAKXZ @ 0x18044A3A0 (-Release@CSuppressAutoplay@@UEAAKXZ.c)
 */

int __fastcall SafeRelease<CSuppressAutoplay>(CSuppressAutoplay **a1)
{
  CSuppressAutoplay *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CSuppressAutoplay::Release(v1);
  return (int)v1;
}
