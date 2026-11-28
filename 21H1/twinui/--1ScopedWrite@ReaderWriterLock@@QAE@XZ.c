/*
 * XREFs of ??1ScopedWrite@ReaderWriterLock@@QAE@XZ @ 0x101DEC59
 * Callers:
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AAEXKPA_N@Z @ 0x100B3A61 (-UpdateGameDVRKGLCopy@IsGameManager@@AAEXKPA_N@Z.c)
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AAEJ_N@Z @ 0x100E4E38 (-LoadKGLFromGameDVRFolder@IsGameManager@@AAEJ_N@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall ReaderWriterLock::ScopedWrite::~ScopedWrite(PSRWLOCK *this)
{
  ReleaseSRWLockExclusive(*this);
}
