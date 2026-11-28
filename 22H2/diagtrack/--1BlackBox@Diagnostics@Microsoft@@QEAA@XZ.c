/*
 * XREFs of ??1BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x18011F66C
 * Callers:
 *     ??1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180246000 (--1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$2 @ 0x1802C3186 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$2.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy@?$vector@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180064950 (-_Tidy@-$vector@ULogEntry@-$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnos.c)
 *     ??1CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x18011F6F0 (--1CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::BlackBox::~BlackBox(char **this)
{
  Microsoft::Diagnostics::BlackBox::CircularStringLog::~CircularStringLog((Microsoft::Diagnostics::BlackBox::CircularStringLog *)(this + 26));
  Microsoft::Diagnostics::BlackBox::CircularStringLog::~CircularStringLog((Microsoft::Diagnostics::BlackBox::CircularStringLog *)(this + 12));
  std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry>>::_Tidy((__int64)(this + 8));
  std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry>>::_Tidy((__int64)(this + 4));
  if ( *this )
  {
    std::_Deallocate<16,0>(*this, (const struct std::nothrow_t *)(48 * ((this[2] - *this) / 48)));
    *this = 0LL;
    this[1] = 0LL;
    this[2] = 0LL;
  }
}
