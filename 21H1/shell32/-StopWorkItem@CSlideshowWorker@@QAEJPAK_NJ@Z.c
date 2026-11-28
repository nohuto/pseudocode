/*
 * XREFs of ?StopWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF81C0
 * Callers:
 *     <none>
 * Callees:
 *     _McTemplateU0zqqq_EtwEventWriteTransfer@24 @ 0x69CF9312 (_McTemplateU0zqqq_EtwEventWriteTransfer@24.c)
 */

int __thiscall CSlideshowWorker::StopWorkItem(CSlideshowWorker *this, unsigned int *a2, char a3, int a4)
{
  *a2 = 0;
  *((_BYTE *)this + 568) = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0zqqq_EtwEventWriteTransfer(L"CSlideshowWorker::StopWorkItem", 0, *a2, a3);
  return 0;
}
