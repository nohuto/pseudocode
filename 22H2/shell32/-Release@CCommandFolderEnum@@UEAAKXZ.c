/*
 * XREFs of ?Release@CCommandFolderEnum@@UEAAKXZ @ 0x18010EB00
 * Callers:
 *     ?Release@CCommandFolderEnum@@WBA@EAAKXZ @ 0x180158ED0 (-Release@CCommandFolderEnum@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCommandFolderEnum::Release(_DWORD *this)
{
  return CEnumAny<IEnumUICommand,IUICommand *>::Release(this);
}
