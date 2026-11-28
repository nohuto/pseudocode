/*
 * XREFs of ?_CanPrint@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9C170
 * Callers:
 *     <none>
 * Callees:
 *     ?SHIsVerbAvailableOnSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@HPBDPAH@Z @ 0x69A9B896 (-SHIsVerbAvailableOnSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_FO.c)
 */

int __userpurge _CanPrint@<eax>(
        int a1@<ecx>,
        const unsigned __int16 *const *a2@<ebx>,
        struct IUnknown *a3,
        struct IShellItemArray *a4,
        int a5,
        int *a6)
{
  int v6; // esi
  int v8; // [esp+4h] [ebp-4h] BYREF

  v6 = 0;
  if ( SHIsVerbAvailableOnSelection(a4, a3, a2, a1, 0x410u, 0, "print", &v8) < 0 || !v8 )
    v6 = 2;
  *a6 = v6;
  return 0;
}
