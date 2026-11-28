/*
 * XREFs of ?AddRef@CSimpleUICommandWithBackgroundColor@@WCA@AGKXZ @ 0x699AA5D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CSimpleUICommandWithBackgroundColor::AddRef(int a1)
{
  return CCommandFolder::AddRef((CCommandFolder *)(a1 - 32));
}
