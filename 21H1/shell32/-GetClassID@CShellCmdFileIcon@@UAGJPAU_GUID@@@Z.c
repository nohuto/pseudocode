/*
 * XREFs of ?GetClassID@CShellCmdFileIcon@@UAGJPAU_GUID@@@Z @ 0x699721B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CShellCmdFileIcon::GetClassID(CShellCmdFileIcon *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_CmdFileIcon;
  return result;
}
