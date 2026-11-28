/*
 * XREFs of ?GetMaxImageCount@CThumbnailControlHost@@QAEJPAI@Z @ 0x69BE9140
 * Callers:
 *     ?_GetMaxImageCount@CPreviewThumbnailInner@@AAEHXZ @ 0x69BE9B70 (-_GetMaxImageCount@CPreviewThumbnailInner@@AAEHXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureItemThumbnail@CThumbnailControlHost@@IAEJXZ @ 0x698CE30D (-_EnsureItemThumbnail@CThumbnailControlHost@@IAEJXZ.c)
 */

int __thiscall CThumbnailControlHost::GetMaxImageCount(struct _GUID *this, unsigned int *a2)
{
  int result; // eax

  *a2 = 1;
  result = CThumbnailControlHost::_EnsureItemThumbnail(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**(_DWORD **)&this[8].Data2 + 36))(
             *(_DWORD *)(**(_DWORD **)&this[8].Data2 + 36),
             *(_DWORD *)&this[8].Data2,
             a2);
  return result;
}
