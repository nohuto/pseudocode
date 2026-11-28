/*
 * XREFs of _PIF_AddPages@12 @ 0x69A1AE30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _PifPropGetPages@12 @ 0x69A1716A (_PifPropGetPages@12.c)
 *     _PifMgrDLL_Init@0 @ 0x69A183E9 (_PifMgrDLL_Init@0.c)
 */

int __stdcall PIF_AddPages(int *a1, int (__thiscall *a2)(_DWORD, HPROPSHEETPAGE, unsigned int), unsigned int a3)
{
  int v3; // esi
  LPVOID v4; // esi
  unsigned int v6[5]; // [esp+8h] [ebp-24h] BYREF
  STGMEDIUM v7; // [esp+1Ch] [ebp-10h] BYREF

  v6[1] = 0;
  v6[3] = -1;
  v3 = *a1;
  LOWORD(v6[0]) = 15;
  v6[2] = 1;
  v6[4] = 1;
  if ( (*(int (__thiscall **)(_DWORD, int *, unsigned int *, STGMEDIUM *))(v3 + 12))(*(_DWORD *)(v3 + 12), a1, v6, &v7) >= 0 )
  {
    v4 = GlobalLock(v7.hBitmap);
    if ( v4 )
    {
      PifMgrDLL_Init();
      PifPropGetPages((int)v4, a2, a3);
      GlobalUnlock(v7.hBitmap);
    }
    ReleaseStgMedium(&v7);
  }
  return 0;
}
