/*
 * XREFs of _GetAppPathFromLink@12 @ 0x698FCDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetAppPathFromShortcut@@YGJPAUIShellLinkW@@PAUIShellItem@@KPAGH@Z @ 0x698FCE20 (-GetAppPathFromShortcut@@YGJPAUIShellLinkW@@PAUIShellItem@@KPAGH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall GetAppPathFromLink(void *a1, struct IShellItem *a2, unsigned int a3)
{
  int AppPathFromShortcut; // edi
  unsigned __int16 *v5; // [esp+0h] [ebp-18h]
  int v6; // [esp+4h] [ebp-14h]
  void *v7; // [esp+10h] [ebp-8h] BYREF

  AppPathFromShortcut = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)a1 + 12))(
                          *(_DWORD *)(*(_DWORD *)a1 + 12),
                          a1,
                          0,
                          &BHID_SFUIObject,
                          &_GUID_000214f9_0000_0000_c000_000000000046,
                          &v7);
  if ( AppPathFromShortcut >= 0 )
  {
    AppPathFromShortcut = GetAppPathFromShortcut(0, a2, a3, v5, v6);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return AppPathFromShortcut;
}
