/*
 * XREFs of ?SetItems@CThumbnailControlHost@@QAEJPAUIShellItemArray@@W4ITSIF@@@Z @ 0x698CE32F
 * Callers:
 *     ?_SetAndFetch@CPreviewThumbnailInner@@AAEJPAUIShellItemArray@@HHH@Z @ 0x698CE6A2 (-_SetAndFetch@CPreviewThumbnailInner@@AAEJPAUIShellItemArray@@HHH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureItemThumbnail@CThumbnailControlHost@@IAEJXZ @ 0x698CE30D (-_EnsureItemThumbnail@CThumbnailControlHost@@IAEJXZ.c)
 */

int __thiscall CThumbnailControlHost::SetItems(int this, unsigned int a2, int a3)
{
  int result; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, unsigned int, int); // ecx

  result = CThumbnailControlHost::_EnsureItemThumbnail((struct _GUID *)this);
  if ( result >= 0 )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, int))(**(_DWORD **)(this + 132) + 16);
    return v5(v5, *(_DWORD *)(this + 132), a2, a3);
  }
  return result;
}
