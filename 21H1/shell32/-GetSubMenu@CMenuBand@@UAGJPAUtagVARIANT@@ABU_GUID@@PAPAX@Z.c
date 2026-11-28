/*
 * XREFs of ?GetSubMenu@CMenuBand@@UAGJPAUtagVARIANT@@ABU_GUID@@PAPAX@Z @ 0x69CD4F00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetButtonCmd@@YGHPAUHWND__@@H@Z @ 0x69CDED24 (-GetButtonCmd@@YGHPAUHWND__@@H@Z.c)
 */

int __stdcall CMenuBand::GetSubMenu(CMenuBand *this, struct tagVARIANT *a2, const struct _GUID *a3, void **a4)
{
  int v4; // esi
  int v5; // edi
  int ButtonCmd; // eax
  HWND v8; // [esp+0h] [ebp-8h]
  int v9; // [esp+4h] [ebp-4h]

  v4 = -2147467259;
  if ( a2->lVal >= 0 )
    v5 = *((_DWORD *)this + 14);
  else
    v5 = *((_DWORD *)this + 13);
  ButtonCmd = GetButtonCmd(v8, v9);
  *a4 = 0;
  if ( ButtonCmd != -1 )
    return (*(int (__thiscall **)(int, int, SID *, const struct _GUID *, void **))(*(_DWORD *)v5 + 44))(
             v5,
             ButtonCmd,
             &SID_SMenuBandChild,
             a3,
             a4);
  return v4;
}
