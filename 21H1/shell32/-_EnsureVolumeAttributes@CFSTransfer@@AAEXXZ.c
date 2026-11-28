/*
 * XREFs of ?_EnsureVolumeAttributes@CFSTransfer@@AAEXXZ @ 0x69C17A6C
 * Callers:
 *     ?_AttemptToNotifyLinkTrackingService@CFSTransfer@@AAEXXZ @ 0x69C163E0 (-_AttemptToNotifyLinkTrackingService@CFSTransfer@@AAEXXZ.c)
 *     ?_CheckForStreamLoss@CFSTransfer@@AAEJPAX0@Z @ 0x69C16D36 (-_CheckForStreamLoss@CFSTransfer@@AAEJPAX0@Z.c)
 *     ?_CopySecurityInformation@CFSTransfer@@AAEJXZ @ 0x69C17066 (-_CopySecurityInformation@CFSTransfer@@AAEJXZ.c)
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x69A2697F (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?GetVolumeFlagsFromHandle@@YGKPAX@Z @ 0x69C14540 (-GetVolumeFlagsFromHandle@@YGKPAX@Z.c)
 */

void __thiscall CFSTransfer::_EnsureVolumeAttributes(CFSTransfer *this)
{
  void *v2; // ecx
  void *v3; // ecx

  if ( !*((_DWORD *)this + 16) && !CAutoHandle_Policy<void *>::IsEmpty(*((void **)this + 14)) )
    *((_DWORD *)this + 16) = GetVolumeFlagsFromHandle(v2);
  if ( !*((_DWORD *)this + 17) && !CAutoHandle_Policy<void *>::IsEmpty(*((void **)this + 15)) )
    *((_DWORD *)this + 17) = GetVolumeFlagsFromHandle(v3);
}
