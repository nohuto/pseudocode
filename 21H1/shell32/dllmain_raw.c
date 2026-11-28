/*
 * XREFs of dllmain_raw @ 0x6997BD52
 * Callers:
 *     dllmain_dispatch @ 0x6997BC4C (dllmain_dispatch.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall dllmain_raw(void *a1, unsigned int a2, int a3)
{
  if ( _pRawDllMain )
    return _pRawDllMain(_pRawDllMain, a1, a2, a3);
  else
    return 1;
}
