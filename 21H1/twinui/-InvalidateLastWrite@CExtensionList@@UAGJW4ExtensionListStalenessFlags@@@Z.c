/*
 * XREFs of ?InvalidateLastWrite@CExtensionList@@UAGJW4ExtensionListStalenessFlags@@@Z @ 0x103DBF10
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CExtensionList::InvalidateLastWrite(_DWORD *a1, int a2)
{
  int v2; // edx

  if ( (a2 & 1) != 0 )
  {
    a1[12] = 0;
    a1[13] = 0;
  }
  if ( (a2 & 2) != 0 )
  {
    a1[14] = 0;
    a1[15] = 0;
  }
  if ( (a2 & 4) != 0 )
  {
    a1[16] = 0;
    a1[17] = 0;
  }
  v2 = a1[8];
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v2 + 12))(*(_DWORD *)(*(_DWORD *)v2 + 12), v2, a2);
  return 0;
}
