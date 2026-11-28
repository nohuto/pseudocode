/*
 * XREFs of ?Invoke@CExplorerSubCommandOverIContextMenu@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B30360
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __stdcall CExplorerSubCommandOverIContextMenu::Invoke(
        CExplorerSubCommandOverIContextMenu *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int v3; // ecx
  size_t v5; // [esp-4h] [ebp-4Ch]
  unsigned int v6[16]; // [esp+4h] [ebp-44h] BYREF

  LODWORD(v5) = 60;
  v6[0] = 64;
  memset(&v6[1], 0, v5);
  v3 = *((_DWORD *)this + 144);
  v6[3] = *((unsigned __int16 *)this + 286);
  v6[6] = 1;
  return (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v3 + 16))(
           *(_DWORD *)(*(_DWORD *)v3 + 16),
           v3,
           v6);
}
