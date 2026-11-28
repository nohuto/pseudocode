/*
 * XREFs of ?v_Show@CToolbarMenu@@UAEXHH@Z @ 0x69CE87F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FillToolbar@CToolbarMenu@@IAEXXZ @ 0x69CE857D (-_FillToolbar@CToolbarMenu@@IAEXXZ.c)
 */

void __userpurge CToolbarMenu::v_Show(CToolbarMenu *this@<ecx>, int a2@<edi>, int a3, int a4)
{
  int v5; // edi
  int v6; // eax
  LPARAM v7; // [esp-4h] [ebp-8h]

  if ( a3 )
  {
    *((_DWORD *)this + 21) &= ~0x40u;
    LODWORD(v7) = a2;
    CToolbarMenu::_FillToolbar(this);
    v5 = *((_DWORD *)this + 5);
    v6 = *(_DWORD *)(v5 + 128);
    if ( v6 )
    {
      SendMessageW(*(HWND *)(v6 + 8), 0x45Eu, 0x20FFFFFFFFuLL, v7);
      *(_DWORD *)(v5 + 128) = 0;
    }
    SendMessageW(*((HWND *)this + 2), 0x448u, 0xFFFFFFFFuLL, v7);
  }
}
