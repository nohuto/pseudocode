/*
 * XREFs of ?GetCount@CAutoplayHandlerList@@UAGJPAH@Z @ 0x69B4E630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAutoplayHandlerList::GetCount(CAutoplayHandlerList *this, int *a2)
{
  int *v2; // eax
  int v3; // ecx

  v2 = (int *)*((_DWORD *)this + 2);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  *a2 = v3;
  return 0;
}
