/*
 * XREFs of ?GetDecorator@CTLTStore@@QAEJHABU_GUID@@PAPAX@Z @ 0x69AC8773
 * Callers:
 *     ?ForceImagePresent@CComposeCallback@@UAGJPAUIAggregateImageList@@H@Z @ 0x69AC84B0 (-ForceImagePresent@CComposeCallback@@UAGJPAUIAggregateImageList@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __thiscall CTLTStore::GetDecorator(CTLTStore *this, int i, const struct _GUID *a3, void **a4)
{
  int v5; // ebx
  _DWORD *ItemPtr; // eax
  _DWORD **v7; // ecx

  *a4 = 0;
  v5 = -2147467259;
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 3) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 3) + 12),
    *((_DWORD *)this + 3));
  ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), i);
  if ( ItemPtr )
  {
    v7 = (_DWORD **)ItemPtr[15];
    if ( v7 )
      v5 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v7)(
             **v7,
             v7,
             &_GUID_def20f93_74e9_4beb_9b81_11002e93a2d3,
             a4);
  }
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 3) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 3) + 16),
    *((_DWORD *)this + 3));
  return v5;
}
