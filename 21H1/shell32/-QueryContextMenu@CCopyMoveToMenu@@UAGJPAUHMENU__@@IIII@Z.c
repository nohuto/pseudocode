/*
 * XREFs of ?QueryContextMenu@CCopyMoveToMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x69C73FD0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CCopyMoveToMenu::QueryContextMenu(
        CCopyMoveToMenu *this,
        HMENU hMenu,
        UINT uPosition,
        unsigned int a4,
        unsigned int a5,
        char a6)
{
  UINT_PTR v7; // [esp-8h] [ebp-B4h]
  const WCHAR *v8; // [esp+0h] [ebp-ACh]
  WCHAR Buffer[80]; // [esp+8h] [ebp-A4h] BYREF

  if ( (a6 & 3) != 0 )
    return 0;
  LoadStringW(g_hinst, (*((_DWORD *)this + 6) != 0) + 30304, Buffer, 80);
  HIDWORD(v7) = Buffer;
  LODWORD(v7) = a4 + *((_DWORD *)this + 6);
  InsertMenuW(hMenu, uPosition, 0x400u, v7, v8);
  return 2;
}
