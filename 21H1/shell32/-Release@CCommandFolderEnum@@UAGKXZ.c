/*
 * XREFs of ?Release@CCommandFolderEnum@@UAGKXZ @ 0x698EBB10
 * Callers:
 *     ?Release@CCommandFolderEnum@@WM@AGKXZ @ 0x699AFF80 (-Release@CCommandFolderEnum@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall CCommandFolderEnum::Release(_DWORD *this)
{
  return CEnumAny<IEnumUICommand,IUICommand *>::Release(this);
}
