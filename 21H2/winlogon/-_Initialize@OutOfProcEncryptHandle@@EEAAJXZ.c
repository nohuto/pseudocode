/*
 * XREFs of ?_Initialize@OutOfProcEncryptHandle@@EEAAJXZ @ 0x14009D640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall OutOfProcEncryptHandle::_Initialize(OutOfProcEncryptHandle *this, __int64 a2)
{
  return OutOfProcEncryptHandle::WepHostClientInitializeRPC(this, a2);
}
