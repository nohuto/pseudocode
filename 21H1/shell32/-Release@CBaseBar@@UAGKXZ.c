/*
 * XREFs of ?Release@CBaseBar@@UAGKXZ @ 0x69CDC130
 * Callers:
 *     ?Release@CBaseBar@@W3AGKXZ @ 0x699B5160 (-Release@CBaseBar@@W3AGKXZ.c)
 *     ?Release@CBaseBar@@W7AGKXZ @ 0x699B5170 (-Release@CBaseBar@@W7AGKXZ.c)
 *     ?Release@CBaseBar@@WBA@AGKXZ @ 0x699B5180 (-Release@CBaseBar@@WBA@AGKXZ.c)
 *     ?Release@CBaseBar@@WBE@AGKXZ @ 0x699B5190 (-Release@CBaseBar@@WBE@AGKXZ.c)
 *     ?Release@CBaseBar@@WM@AGKXZ @ 0x699B51A0 (-Release@CBaseBar@@WM@AGKXZ.c)
 *     ?Release@CTrackPopupBar@@UAGKXZ @ 0x69CD1A70 (-Release@CTrackPopupBar@@UAGKXZ.c)
 *     ?v_CreateTrackPopup@CMenuStaticToolbar@@MAEJHABU_GUID@@PAPAX@Z @ 0x69CE7A60 (-v_CreateTrackPopup@CMenuStaticToolbar@@MAEJHABU_GUID@@PAPAX@Z.c)
 *     ?Init@CMenuAgent@@QAEXPAXPAVCTrackPopupBar@@PAUIMenuPopup@@PAUHWND__@@3@Z @ 0x69CE92D4 (-Init@CMenuAgent@@QAEXPAXPAVCTrackPopupBar@@PAUIMenuPopup@@PAUHWND__@@3@Z.c)
 *     ?Reset@CMenuAgent@@QAEXPBX@Z @ 0x69CE9848 (-Reset@CMenuAgent@@QAEXPBX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

unsigned int __stdcall CBaseBar::Release(CBaseBar *this)
{
  bool v1; // zf
  unsigned int result; // eax

  v1 = (*((_DWORD *)this + 7))-- == 1;
  result = *((_DWORD *)this + 7);
  if ( v1 )
  {
    (*(void (__thiscall **)(_DWORD, CBaseBar *, _DWORD))(*(_DWORD *)this + 32))(
      *(_DWORD *)(*(_DWORD *)this + 32),
      this,
      0);
    (*(void (__thiscall **)(CBaseBar *, int))(*(_DWORD *)this + 20))(this, 1);
    return 0;
  }
  return result;
}
