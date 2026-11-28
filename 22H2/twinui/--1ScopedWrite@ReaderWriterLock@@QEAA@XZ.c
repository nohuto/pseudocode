/*
 * XREFs of ??1ScopedWrite@ReaderWriterLock@@QEAA@XZ @ 0x180182DC4
 * Callers:
 *     _IsGameManager::LoadKGLFromGameDVRFolder_::_1_::dtor$3 @ 0x1800F54D5 (_IsGameManager--LoadKGLFromGameDVRFolder_--_1_--dtor$3.c)
 *     _IsGameManager::UpdateGameDVRKGLCopy_::_1_::dtor$3 @ 0x1800F55D4 (_IsGameManager--UpdateGameDVRKGLCopy_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall ReaderWriterLock::ScopedWrite::~ScopedWrite(PSRWLOCK *this)
{
  ReleaseSRWLockExclusive(*this);
}
