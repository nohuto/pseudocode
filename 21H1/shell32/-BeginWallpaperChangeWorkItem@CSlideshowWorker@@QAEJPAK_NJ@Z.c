/*
 * XREFs of ?BeginWallpaperChangeWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF77D0
 * Callers:
 *     <none>
 * Callees:
 *     _McTemplateU0zqqq_EtwEventWriteTransfer@24 @ 0x69CF9312 (_McTemplateU0zqqq_EtwEventWriteTransfer@24.c)
 */

int __thiscall CSlideshowWorker::BeginWallpaperChangeWorkItem(LPVOID *this, unsigned int *a2, char a3, void *a4)
{
  *a2 = 0;
  if ( this[145] )
    CoTaskMemFree(this[145]);
  this[145] = a4;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0zqqq_EtwEventWriteTransfer(L"CSlideshowWorker::BeginWallpaperChangeWorkItem", 0, *a2, a3);
  return 0;
}
