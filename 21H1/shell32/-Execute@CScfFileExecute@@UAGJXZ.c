/*
 * XREFs of ?Execute@CScfFileExecute@@UAGJXZ @ 0x69B604A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetSelectedItem@CExecuteCommandBase@@IAEJKABU_GUID@@PAPAX@Z @ 0x69A1F0DB (-_GetSelectedItem@CExecuteCommandBase@@IAEJKABU_GUID@@PAPAX@Z.c)
 *     ?_SelectionCount@CExecuteCommandBase@@IAEKXZ @ 0x69B609AC (-_SelectionCount@CExecuteCommandBase@@IAEKXZ.c)
 *     _ShellExecCommandFile@4 @ 0x69B60B0B (_ShellExecCommandFile@4.c)
 */

HRESULT __stdcall CScfFileExecute::Execute(CScfFileExecute *this)
{
  CExecuteCommandBase *v1; // esi
  HRESULT SelectedItem; // edi
  unsigned int v3; // ebx
  const struct _GUID *v4; // ecx
  unsigned int v6; // [esp+Ch] [ebp-14h]
  IUnknown *punk; // [esp+14h] [ebp-Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+18h] [ebp-8h] BYREF

  v1 = (CScfFileExecute *)((char *)this - 8);
  SelectedItem = -2147418113;
  v3 = 0;
  v6 = CExecuteCommandBase::_SelectionCount((CScfFileExecute *)((char *)this - 8));
  if ( v6 )
  {
    do
    {
      SelectedItem = CExecuteCommandBase::_GetSelectedItem(v1, v3, v4, (void **)&punk);
      if ( SelectedItem >= 0 )
      {
        SelectedItem = SHGetIDListFromObject(punk, &ppidl);
        if ( SelectedItem >= 0 )
        {
          ShellExecCommandFile(ppidl);
          CoTaskMemFree(ppidl);
        }
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
        v1 = (CScfFileExecute *)((char *)this - 8);
      }
      ++v3;
    }
    while ( v3 < v6 );
  }
  return SelectedItem;
}
