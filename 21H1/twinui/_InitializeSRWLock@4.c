/*
 * XREFs of _InitializeSRWLock@4 @ 0x10127D87
 * Callers:
 *     ??0CGITRegistrationList@@QAE@XZ @ 0x100FC76C (--0CGITRegistrationList@@QAE@XZ.c)
 *     ??0CBandWorkArea@@QAE@W4ZBID@@@Z @ 0x1010C377 (--0CBandWorkArea@@QAE@W4ZBID@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall InitializeSRWLock(PSRWLOCK SRWLock)
{
  __imp__InitializeSRWLock@4(SRWLock);
}
