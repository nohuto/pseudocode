/*
 * XREFs of ??1ScopedRead@ReaderWriterLock@@QAE@XZ @ 0x101DEC50
 * Callers:
 *     ?CheckKGLForIsGameFromAppId@IsGameManager@@AAEJPBGU_GUID@@KPA_NPAU2@@Z @ 0x100AA1A9 (-CheckKGLForIsGameFromAppId@IsGameManager@@AAEJPBGU_GUID@@KPA_NPAU2@@Z.c)
 *     ?CheckKGLForIsGameFromProcessId@IsGameManager@@AAEJKU_GUID@@KPA_NPAVString@Internal@Windows@@PAU2@@Z @ 0x100B5110 (-CheckKGLForIsGameFromProcessId@IsGameManager@@AAEJKU_GUID@@KPA_NPAVString@Internal@Windows@@PAU.c)
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AAEJ_N@Z @ 0x100E4E38 (-LoadKGLFromGameDVRFolder@IsGameManager@@AAEJ_N@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall ReaderWriterLock::ScopedRead::~ScopedRead(PSRWLOCK *this)
{
  ReleaseSRWLockShared(*this);
}
