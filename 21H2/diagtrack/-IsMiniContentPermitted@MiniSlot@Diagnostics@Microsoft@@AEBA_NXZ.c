/*
 * XREFs of ?IsMiniContentPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180226044
 * Callers:
 *     ?DoCaptureState@MiniSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x180225AD0 (-DoCaptureState@MiniSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18022607C (-IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180226150 (-OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180061650 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::MiniSlot::IsMiniContentPermitted(Microsoft::Diagnostics::MiniSlot *this)
{
  int v1; // eax

  if ( (((_WORD)dword_180394E7E - 2) & 0xFFFD) == 0
    || (v1 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 936)) != 0 )
  {
    LOBYTE(v1) = 1;
  }
  return v1;
}
