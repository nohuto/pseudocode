/*
 * XREFs of ?IsLayoutSupported@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z @ 0x698F66F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_AdjustLayout@CDUIViewFrame@@AAEJPAUIUnknown@@PAPAU2@PA_N@Z @ 0x698B820B (-_AdjustLayout@CDUIViewFrame@@AAEJPAUIUnknown@@PAPAU2@PA_N@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CDUIViewFrame::IsLayoutSupported(IUnknown **this, struct IFrameLayoutDefinition *a2)
{
  HRESULT v2; // edi
  struct IUnknown *v4; // [esp+Ch] [ebp-Ch] BYREF
  struct IUnknown *v5; // [esp+10h] [ebp-8h] BYREF

  v2 = (*(int (__thiscall **)(_DWORD, struct IFrameLayoutDefinition *, struct IUnknown **))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         &v5);
  if ( v2 >= 0 )
  {
    v2 = CDUIViewFrame::_AdjustLayout(this - 2, v5, &v4, 0);
    if ( v2 >= 0 )
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))v4->Release)(v4->Release, v4);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))v5->Release)(v5->Release, v5);
  }
  return v2;
}
