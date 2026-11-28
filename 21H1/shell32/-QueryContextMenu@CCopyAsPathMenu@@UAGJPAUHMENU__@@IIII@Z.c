/*
 * XREFs of ?QueryContextMenu@CCopyAsPathMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x69C73F50
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CCopyAsPathMenu::QueryContextMenu(
        CCopyAsPathMenu *this,
        HMENU hMenu,
        UINT uPosition,
        unsigned int uIDNewItem,
        unsigned int uIDNewItem_4,
        __int16 a6)
{
  int v6; // ecx
  const WCHAR *v8; // [esp+0h] [ebp-A8h]
  WCHAR Buffer[80]; // [esp+4h] [ebp-A4h] BYREF

  v6 = 0;
  if ( (a6 & 0x103) == 0x100 )
  {
    LoadStringW(g_hinst, 0x7678u, Buffer, 80);
    InsertMenuW(hMenu, uPosition, 0x400u, __PAIR64__(Buffer, uIDNewItem), v8);
    return 1;
  }
  return v6;
}
