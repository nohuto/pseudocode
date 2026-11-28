/*
 * XREFs of ?GetNextAsyncId@platform@details@Concurrency@@YAIXZ @ 0x1800DC830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Concurrency::details::platform::GetNextAsyncId(Concurrency::details::platform *this)
{
  return (unsigned int)_InterlockedIncrement(&dword_180702CF4);
}
