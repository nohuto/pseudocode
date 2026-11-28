/*
 * XREFs of ?SetSite@CContextMenuOnContextMenuArray@@UAGJPAUIUnknown@@@Z @ 0x69CB7020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CContextMenuOnContextMenuArray::SetSite(CContextMenuOnContextMenuArray *this, IUnknown *punkSite)
{
  unsigned int v2; // edi
  IUnknown **v3; // ebx

  v2 = 0;
  if ( *((_DWORD *)this + 5) )
  {
    v3 = (IUnknown **)((char *)this + 48);
    do
    {
      IUnknown_SetSite(*v3, punkSite);
      ++v2;
      ++v3;
    }
    while ( v2 < *((_DWORD *)this + 5) );
  }
  IUnknown_Set((IUnknown **)this + 1, punkSite);
  return 0;
}
