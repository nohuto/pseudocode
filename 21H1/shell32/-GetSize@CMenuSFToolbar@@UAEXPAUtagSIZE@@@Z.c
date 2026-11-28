/*
 * XREFs of ?GetSize@CMenuSFToolbar@@UAEXPAUtagSIZE@@@Z @ 0x69CE2A00
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSize@CMenuToolbarBase@@UAEXPAUtagSIZE@@@Z @ 0x69CDEDC0 (-GetSize@CMenuToolbarBase@@UAEXPAUtagSIZE@@@Z.c)
 */

void __userpurge CMenuSFToolbar::GetSize(CMenuSFToolbar *this@<ecx>, int a2@<ebx>, struct tagSIZE *a3)
{
  LONG v4; // ebx
  int v5; // eax
  LONG v6; // eax
  LPARAM v7; // [esp-4h] [ebp-10h]
  LONG cx; // [esp+8h] [ebp-4h]

  cx = a3->cx;
  if ( *((int *)this + 29) > 1 )
    cx = a3->cx / *((_DWORD *)this + 29);
  LODWORD(v7) = a2;
  CMenuToolbarBase::GetSize(this, a3);
  v4 = a3->cx;
  if ( a3->cx <= cx )
    v4 = cx;
  v5 = SendMessageW((HWND)*((_DWORD *)this - 23), 0x428u, 0LL, v7);
  *((_DWORD *)this + 29) = v5;
  if ( v5 > 1 )
    v6 = a3->cx / v5;
  else
    v6 = v4;
  *((_DWORD *)this - 6) = v6;
  a3->cx = v4;
  if ( (*((_DWORD *)this + 21) & 0x10008) == 0x10008 )
    a3->cy = 0;
}
