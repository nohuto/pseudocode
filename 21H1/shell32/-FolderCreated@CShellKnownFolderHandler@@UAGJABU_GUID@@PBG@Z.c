/*
 * XREFs of ?FolderCreated@CShellKnownFolderHandler@@UAGJABU_GUID@@PBG@Z @ 0x69B31890
 * Callers:
 *     <none>
 * Callees:
 *     ?_CommonInitUninit@CShellKnownFolderHandler@@AAEJHABU_GUID@@PBG@Z @ 0x69B318ED (-_CommonInitUninit@CShellKnownFolderHandler@@AAEJHABU_GUID@@PBG@Z.c)
 */

int __thiscall CShellKnownFolderHandler::FolderCreated(
        CShellKnownFolderHandler *ecx0,
        CShellKnownFolderHandler *this,
        const struct _GUID *a3,
        const unsigned __int16 *a4)
{
  return CShellKnownFolderHandler::_CommonInitUninit(ecx0, 1, a3, a4);
}
