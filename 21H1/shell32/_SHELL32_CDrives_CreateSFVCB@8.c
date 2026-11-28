/*
 * XREFs of _SHELL32_CDrives_CreateSFVCB@8 @ 0x69AD4410
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CDrivesViewCallback@@QAE@PAUIDriveFolderViewCallbackProvider@@@Z @ 0x69C22C27 (--0CDrivesViewCallback@@QAE@PAUIDriveFolderViewCallbackProvider@@@Z.c)
 */

int __stdcall SHELL32_CDrives_CreateSFVCB(struct IDriveFolderViewCallbackProvider *a1, CDrivesViewCallback **a2)
{
  CDrivesViewCallback *v2; // eax
  CDrivesViewCallback *v3; // ecx

  v2 = (CDrivesViewCallback *)operator new(0x3Cu);
  if ( v2 )
    v3 = CDrivesViewCallback::CDrivesViewCallback(v2, a1);
  else
    v3 = 0;
  *a2 = v3;
  return v3 != 0 ? 0 : -2147024882;
}
