/*
 * XREFs of ?Load@CFolderShortcut@@UAGJPBGK@Z @ 0x69BB86E0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?_ClearState@CFolderShortcut@@AAEXXZ @ 0x69BB9476 (-_ClearState@CFolderShortcut@@AAEXXZ.c)
 *     ?_LoadShortcut@CFolderShortcut@@AAEJXZ @ 0x69BB98B0 (-_LoadShortcut@CFolderShortcut@@AAEJXZ.c)
 */

int __stdcall CFolderShortcut::Load(CFolderShortcut *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned int v4; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v5; // [esp+4h] [ebp-4h]

  CFolderShortcut::_ClearState((CFolderShortcut *)((char *)this - 16));
  StringCchCopyW(260, (char *)this + 116, a2, v4, v5);
  return CFolderShortcut::_LoadShortcut((CFolderShortcut *)((char *)this - 16));
}
