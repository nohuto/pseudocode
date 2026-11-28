/*
 * XREFs of ?GetClassID@CFolderShortcut@@UAGJPAU_GUID@@@Z @ 0x69972900
 * Callers:
 *     ?GetClassID@CFolderShortcut@@WBI@AGJPAU_GUID@@@Z @ 0x699AFA00 (-GetClassID@CFolderShortcut@@WBI@AGJPAU_GUID@@@Z.c)
 *     ?GetClassID@CFolderShortcut@@WBM@AGJPAU_GUID@@@Z @ 0x699AFA10 (-GetClassID@CFolderShortcut@@WBM@AGJPAU_GUID@@@Z.c)
 *     ?GetClassID@CFolderShortcut@@WM@AGJPAU_GUID@@@Z @ 0x699AFA20 (-GetClassID@CFolderShortcut@@WM@AGJPAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CFolderShortcut::GetClassID(CFolderShortcut *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = *(struct _GUID *)((char *)this + 108);
  return result;
}
