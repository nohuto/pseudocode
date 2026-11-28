/*
 * XREFs of ?SetOptions@CScopeDialog@@UEAAJW4SCOPE_DIALOG_OPTIONS@@@Z @ 0x1800DCC90
 * Callers:
 *     ?SetClientCount@FileSystemInterruptSource@@WBA@EAAJK@Z @ 0x1801545F0 (-SetClientCount@FileSystemInterruptSource@@WBA@EAAJK@Z.c)
 *     ?SetClientCount@FileSystemInterruptSource@@WBI@EAAJK@Z @ 0x180154600 (-SetClientCount@FileSystemInterruptSource@@WBI@EAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CScopeDialog::SetOptions(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 88) = a2;
  return 0LL;
}
