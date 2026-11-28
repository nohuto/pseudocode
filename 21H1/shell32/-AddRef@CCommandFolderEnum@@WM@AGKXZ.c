/*
 * XREFs of ?AddRef@CCommandFolderEnum@@WM@AGKXZ @ 0x699AFEC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCommandFolderEnum::AddRef(int a1)
{
  return CEnumHandlers::AddRef((CEnumHandlers *)(a1 - 12));
}
