/*
 * XREFs of ?GetSize@CToolbarMenu@@MAEXPAUtagSIZE@@@Z @ 0x69CE8380
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSize@CMenuToolbarBase@@UAEXPAUtagSIZE@@@Z @ 0x69CDEDC0 (-GetSize@CMenuToolbarBase@@UAEXPAUtagSIZE@@@Z.c)
 */

void __thiscall CToolbarMenu::GetSize(CToolbarMenu *this, struct tagSIZE *a2)
{
  int v3; // ebx
  int v4; // ecx
  LONG cx; // eax
  LONG v6; // ecx
  LPARAM v7; // [esp+0h] [ebp-Ch]
  LPARAM v8; // [esp+0h] [ebp-Ch]
  LPARAM v9; // [esp+0h] [ebp-Ch]

  if ( !(unsigned int)SendMessageW((HWND)*((_DWORD *)this + 2), 0x43Du, 0LL, v7) )
  {
    v3 = SendMessageW((HWND)*((_DWORD *)this + 2), 0x418u, 0LL, v8);
    if ( v3 > 5 )
      v3 = 5;
    v4 = (unsigned __int16)SendMessageW((HWND)*((_DWORD *)this + 2), 0x43Au, 0LL, v9);
    cx = a2->cx;
    v6 = v3 * v4;
    if ( a2->cx <= v6 )
      cx = v6;
    a2->cx = cx;
  }
  CMenuToolbarBase::GetSize(this, a2);
}
