/*
 * XREFs of ?OnDestroy@CThumbnailControlHost@@MAEXXZ @ 0x698CDDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CFillIDLTreeWalkCB@@UAGKXZ @ 0x69A76D00 (-Release@CFillIDLTreeWalkCB@@UAGKXZ.c)
 */

void __thiscall CThumbnailControlHost::OnDestroy(CThumbnailControlHost *this)
{
  int v2; // eax
  CFillIDLTreeWalkCB *v3; // eax
  int v4; // ecx

  v2 = *((_DWORD *)this + 34);
  if ( v2 )
    *(_DWORD *)(v2 + 8) = 0;
  v3 = (CFillIDLTreeWalkCB *)*((_DWORD *)this + 34);
  *((_DWORD *)this + 34) = 0;
  if ( v3 )
    CFillIDLTreeWalkCB::Release(v3);
  v4 = *((_DWORD *)this + 33);
  *((_DWORD *)this + 33) = 0;
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  DirectUI::Element::OnDestroy(this);
}
