/*
 * XREFs of ?_PsxaCallOwner@@YGHPAU_PSP@@J@Z @ 0x69AB56F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall _PsxaCallOwner(struct _PSP *a1, _DWORD *a2)
{
  int result; // eax

  if ( !a2 || !a2[3] && a2[4] || !((int (__thiscall *)(_DWORD, struct _PSP *, _DWORD))*a2)(*a2, a1, a2[1]) )
    return 0;
  result = 1;
  ++a2[2];
  a2[4] = 1;
  return result;
}
