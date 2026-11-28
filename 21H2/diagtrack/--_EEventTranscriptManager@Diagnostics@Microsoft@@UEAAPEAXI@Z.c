/*
 * XREFs of ??_EEventTranscriptManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180264EB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802648B8 (--1EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::EventTranscriptManager *__fastcall Microsoft::Diagnostics::EventTranscriptManager::`vector deleting destructor'(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        char a2)
{
  Microsoft::Diagnostics::EventTranscriptManager::~EventTranscriptManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xAA0);
  return this;
}
