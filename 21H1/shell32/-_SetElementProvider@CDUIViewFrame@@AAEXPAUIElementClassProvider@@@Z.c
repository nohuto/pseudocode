/*
 * XREFs of ?_SetElementProvider@CDUIViewFrame@@AAEXPAUIElementClassProvider@@@Z @ 0x698B4B80
 * Callers:
 *     ?DestroyFrameWindow@CDUIViewFrame@@UAGJXZ @ 0x698B4A40 (-DestroyFrameWindow@CDUIViewFrame@@UAGJXZ.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z @ 0x698B8A90 (-SetLayoutDefinition@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CDUIViewFrame::_SetElementProvider(CDUIViewFrame *this, IUnknown *punk)
{
  IUnknown **v2; // edi
  int v3; // ecx

  v2 = (IUnknown **)((char *)this + 156);
  v3 = *((_DWORD *)this + 39);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 16))(*(_DWORD *)(*(_DWORD *)v3 + 16), v3);
  IUnknown_Set(v2, punk);
}
