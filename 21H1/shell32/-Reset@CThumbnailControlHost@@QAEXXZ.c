/*
 * XREFs of ?Reset@CThumbnailControlHost@@QAEXXZ @ 0x69BE923D
 * Callers:
 *     ?OnSelectedItemChanged@CPreviewThumbnailInner@@UAGJXZ @ 0x69BE9860 (-OnSelectedItemChanged@CPreviewThumbnailInner@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CThumbnailControlHost::Reset(CThumbnailControlHost *this)
{
  int v1; // ecx

  v1 = *((_DWORD *)this + 33);
  if ( v1 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 40))(*(_DWORD *)(*(_DWORD *)v1 + 40), v1);
}
