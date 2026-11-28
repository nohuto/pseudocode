/*
 * XREFs of ?CreateToolbar@CToolbarMenu@@MAEJPAUHWND__@@@Z @ 0x69CE81D0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateToolbar@CMenuToolbarBase@@UAEJPAUHWND__@@@Z @ 0x698D0640 (-CreateToolbar@CMenuToolbarBase@@UAEJPAUHWND__@@@Z.c)
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 */

int __thiscall CToolbarMenu::CreateToolbar(HWND *this, HWND hWndNewParent)
{
  int v3; // esi
  int v4; // ebx
  DWORD v5; // eax
  HWND Window; // eax
  int result; // eax
  bool v8; // sf
  int v9; // eax
  signed int i; // ebx
  unsigned int v11; // eax
  unsigned int v12; // eax
  LPARAM v13; // [esp+0h] [ebp-10h]
  LPARAM v14; // [esp+0h] [ebp-10h]
  LPARAM v15; // [esp+0h] [ebp-10h]
  LPARAM v16; // [esp+0h] [ebp-10h]
  LPARAM v17; // [esp+0h] [ebp-10h]
  LPARAM v18; // [esp+0h] [ebp-10h]
  LPARAM v19; // [esp+0h] [ebp-10h]
  LPARAM v20; // [esp+0h] [ebp-10h]
  LPARAM v21; // [esp+0h] [ebp-10h]
  LPARAM v22; // [esp+0h] [ebp-10h]
  LPARAM v23; // [esp+0h] [ebp-10h]
  int v24; // [esp+Ch] [ebp-4h]

  v3 = 0;
  if ( this[2] )
  {
    if ( GetParent(this[2]) != hWndNewParent )
      SetParent(this[2], hWndNewParent);
    return v3;
  }
  v4 = SendMessageW(this[22], 0x43Du, 0LL, v13);
  if ( v4 <= 0 )
  {
    this[21] = (HWND)((unsigned int)this[21] | 0x40000);
    v5 = 1442859852;
  }
  else
  {
    v5 = 1442863436;
  }
  Window = SHFusionCreateWindowEx(
             0x80u,
             L"ToolbarWindow32",
             L"Menu",
             v5,
             0,
             0,
             0,
             0,
             hWndNewParent,
             (HMENU)0xA000,
             g_hinst,
             0);
  this[2] = Window;
  if ( Window )
  {
    v9 = SendMessageW(Window, 0x423u, 0LL, v14);
    SHSetWindowBits(v9, -16, 1, 1);
    SendMessageW(this[2], 0x41Eu, 0x14uLL, v15);
    SendMessageW(this[2], 0x43Cu, (unsigned int)v4, v16);
    SendMessageW(this[2], 0x2007u, 6uLL, v17);
    SendMessageW(this[2], 0x454u, 0x100000001uLL, v18);
    v24 = SendMessageW(this[22], 0x462u, 0LL, v19);
    for ( i = 0; i < v24; ++i )
    {
      v11 = SendMessageW(this[22], 0x431u, (unsigned int)i, v20);
      SendMessageW(this[2], 0x430u, __PAIR64__(v11, i), v21);
      v12 = SendMessageW(this[22], 0x435u, (unsigned int)i, v22);
      SendMessageW(this[2], 0x434u, __PAIR64__(v12, i), v23);
    }
    SendMessageW(this[2], 0x2005u, 0LL, v20);
    SetWindowTheme(this[2], &pszSubIdList, &pszSubIdList);
    return CMenuToolbarBase::CreateToolbar((CMenuToolbarBase *)this, hWndNewParent);
  }
  result = GetLastError();
  v8 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v8 = result < 0;
  }
  if ( !v8 )
    return -2147467259;
  return result;
}
