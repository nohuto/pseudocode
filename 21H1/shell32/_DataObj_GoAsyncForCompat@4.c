/*
 * XREFs of _DataObj_GoAsyncForCompat@4 @ 0x69C07018
 * Callers:
 *     ?Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07D10 (-Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     _DragQueryFileAorW@24 @ 0x69A1B670 (_DragQueryFileAorW@24.c)
 */

BOOL __thiscall DataObj_GoAsyncForCompat(int *this)
{
  BOOL v1; // ebx
  int v2; // eax
  void (__stdcall *v4)(LPSTGMEDIUM); // [esp+Ch] [ebp-234h] BYREF
  int *v5; // [esp+10h] [ebp-230h] BYREF
  unsigned int v6[5]; // [esp+14h] [ebp-22Ch] BYREF
  int v7; // [esp+28h] [ebp-218h] BYREF
  HGLOBAL v8; // [esp+2Ch] [ebp-214h]
  int v9; // [esp+30h] [ebp-210h]
  WCHAR pszFirst[260]; // [esp+34h] [ebp-20Ch] BYREF

  v6[3] = -1;
  v1 = 0;
  v7 = 0;
  v6[1] = 0;
  v8 = 0;
  v9 = 0;
  LOWORD(v6[0]) = 15;
  v2 = *this;
  v6[2] = 1;
  v6[4] = 1;
  if ( (*(int (__thiscall **)(_DWORD, int *, unsigned int *, int *))(v2 + 12))(*(_DWORD *)(v2 + 12), this, v6, &v7) >= 0
    && DragQueryFileAorW(v8, -1, 0, 0, 0, 0) == 1
    && DragQueryFileAorW(v8, 0, (CHAR *)pszFirst, 260, 0, 0) )
  {
    v1 = StrStrIW(pszFirst, L"WS_FTPE\\Notify") != 0;
  }
  v4 = ReleaseStgMedium;
  v5 = &v7;
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
  return v1;
}
