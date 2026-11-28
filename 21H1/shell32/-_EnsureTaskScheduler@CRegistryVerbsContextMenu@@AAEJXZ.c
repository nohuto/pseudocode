/*
 * XREFs of ?_EnsureTaskScheduler@CRegistryVerbsContextMenu@@AAEJXZ @ 0x69B17130
 * Callers:
 *     ?_StartGetStateTask@CRegistryVerbsContextMenu@@AAEJPAUHMENU__@@II@Z @ 0x69B17746 (-_StartGetStateTask@CRegistryVerbsContextMenu@@AAEJPAUHMENU__@@II@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CRegistryVerbsContextMenu::_EnsureTaskScheduler(CRegistryVerbsContextMenu *this)
{
  LPVOID *v1; // esi
  int result; // eax

  v1 = (LPVOID *)((char *)this + 104);
  if ( *((_DWORD *)this + 26) )
    return 0;
  result = IUnknown_QueryService(
             *((IUnknown **)this + 9),
             &IID_IShellTaskScheduler,
             &_GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             (void **)this + 26);
  if ( result < 0 )
    return CoCreateInstance(&CLSID_ShellTaskScheduler, 0, 1u, &_GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, v1);
  return result;
}
