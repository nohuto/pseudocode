/*
 * XREFs of ?SetOplockProvider@CExtractConstIcon@@UAGJPAUIOplockProvider@@@Z @ 0x69CB1940
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CExtractConstIcon::SetOplockProvider(CExtractConstIcon *this, struct IOplockProvider *a2)
{
  (*(void (__thiscall **)(_DWORD, struct IOplockProvider *))(*(_DWORD *)a2 + 28))(*(_DWORD *)(*(_DWORD *)a2 + 28), a2);
  return 0;
}
