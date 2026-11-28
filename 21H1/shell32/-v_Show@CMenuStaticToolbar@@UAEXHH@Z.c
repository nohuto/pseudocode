/*
 * XREFs of ?v_Show@CMenuStaticToolbar@@UAEXHH@Z @ 0x698D1410
 * Callers:
 *     <none>
 * Callees:
 *     ?_FillToolbar@CMenuStaticToolbar@@IAEXXZ @ 0x698CF69B (-_FillToolbar@CMenuStaticToolbar@@IAEXXZ.c)
 *     ?v_UpdateButtons@CMenuStaticToolbar@@UAEXH@Z @ 0x698CFD70 (-v_UpdateButtons@CMenuStaticToolbar@@UAEXH@Z.c)
 *     ?v_Show@CMenuToolbarBase@@UAEXHH@Z @ 0x698D02E0 (-v_Show@CMenuToolbarBase@@UAEXHH@Z.c)
 *     ?Init@CDelegateDropTarget@@QAEJXZ @ 0x698D1532 (-Init@CDelegateDropTarget@@QAEJXZ.c)
 */

void __userpurge CMenuStaticToolbar::v_Show(HWND *this@<ecx>, int a2@<ebx>, int a3, int a4)
{
  int v5; // eax
  HWND v6; // esi
  int v7; // eax
  UINT_PTR v8; // [esp-4h] [ebp-Ch]

  CMenuToolbarBase::v_Show((CMenuToolbarBase *)this, a3, a4);
  v5 = (unsigned int)this[21] ^ ((unsigned int)this[21] ^ (a3 << 12)) & 0x1000;
  this[21] = (HWND)v5;
  if ( a3 )
  {
    LODWORD(v8) = a2;
    this[21] = (HWND)(v5 & 0xFFFFDFBF);
    CMenuStaticToolbar::_FillToolbar((CMenuStaticToolbar *)this);
    v6 = this[5];
    v7 = *((_DWORD *)v6 + 32);
    if ( v7 )
    {
      SendMessageW(*(HWND *)(v7 + 8), 0x45Eu, 0x20FFFFFFFFuLL, v8);
      *((_DWORD *)v6 + 32) = 0;
    }
    SendMessageW(this[2], 0x448u, 0xFFFFFFFFuLL, v8);
    IUnknown_QueryServiceExec(
      *((_DWORD *)this[5] + 1),
      &SID_SMenuPopup,
      &CGID_MENUDESKBAR,
      3,
      (*((_DWORD *)this[5] + 47) >> 21) & 1,
      0,
      0);
    if ( a4 )
      CMenuStaticToolbar::v_UpdateButtons((CMenuStaticToolbar *)this, 0);
    CDelegateDropTarget::Init((CDelegateDropTarget *)(this + 22));
  }
  else
  {
    LODWORD(v8) = 32776;
    KillTimer(this[2], v8);
  }
}
