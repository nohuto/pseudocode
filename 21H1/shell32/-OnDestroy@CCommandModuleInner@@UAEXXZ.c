/*
 * XREFs of ?OnDestroy@CCommandModuleInner@@UAEXXZ @ 0x698F7600
 * Callers:
 *     <none>
 * Callees:
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 */

void __thiscall CCommandModuleInner::OnDestroy(CCommandModuleInner *this)
{
  struct _DPA *v2; // eax

  v2 = (struct _DPA *)*((_DWORD *)this + 39);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, _DestroyParsers, 0);
    *((_DWORD *)this + 39) = 0;
  }
  DirectUI::Element::OnDestroy(this);
  DestroyWindow(*((HWND *)this + 41));
  *((_DWORD *)this + 41) = 0;
}
