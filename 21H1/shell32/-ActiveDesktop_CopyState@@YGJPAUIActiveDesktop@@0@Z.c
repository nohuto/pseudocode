/*
 * XREFs of ?ActiveDesktop_CopyState@@YGJPAUIActiveDesktop@@0@Z @ 0x69C829AE
 * Callers:
 *     ?OnInit@CDesktopIconPropSheetPage@@QAEJPAUHWND__@@PAUIPropertyBag@@@Z @ 0x69C872EB (-OnInit@CDesktopIconPropSheetPage@@QAEJPAUHWND__@@PAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __cdecl ActiveDesktop_CopyState()
{
  void *v0; // ebx
  int v1; // edi
  void *v3; // [esp+Ch] [ebp-218h]
  unsigned int v4[2]; // [esp+10h] [ebp-214h] BYREF
  unsigned int v5[130]; // [esp+18h] [ebp-20Ch] BYREF

  v0 = g_pActiveDeskAdv;
  v4[0] = 0;
  v1 = 0;
  v4[1] = 0;
  v3 = g_pActiveDesk;
  if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int, _DWORD))(*(_DWORD *)g_pActiveDesk + 16))(
         *(_DWORD *)(*(_DWORD *)g_pActiveDesk + 16),
         g_pActiveDesk,
         v5,
         260,
         0) < 0
    || (*(int (__thiscall **)(_DWORD, void *, unsigned int *, _DWORD))(*(_DWORD *)v0 + 20))(
         *(_DWORD *)(*(_DWORD *)v0 + 20),
         v0,
         v5,
         0) < 0 )
  {
    v1 = -2147467259;
  }
  if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int, _DWORD))(*(_DWORD *)v3 + 32))(
         *(_DWORD *)(*(_DWORD *)v3 + 32),
         v3,
         v5,
         260,
         0) < 0
    || (*(int (__thiscall **)(_DWORD, void *, unsigned int *, _DWORD))(*(_DWORD *)v0 + 36))(
         *(_DWORD *)(*(_DWORD *)v0 + 36),
         v0,
         v5,
         0) < 0 )
  {
    v1 = -2147467259;
  }
  v4[0] = 8;
  if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *, _DWORD))(*(_DWORD *)v3 + 24))(
         *(_DWORD *)(*(_DWORD *)v3 + 24),
         v3,
         v4,
         0) < 0
    || (*(int (__thiscall **)(_DWORD, void *, unsigned int *, _DWORD))(*(_DWORD *)v0 + 28))(
         *(_DWORD *)(*(_DWORD *)v0 + 28),
         v0,
         v4,
         0) < 0 )
  {
    return -2147467259;
  }
  return v1;
}
