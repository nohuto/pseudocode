/*
 * XREFs of ?get_Name@CFolderItem@@UAGJPAPAG@Z @ 0x69CC87B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ItemName@CFolderItem@@AAEJIPAPAG@Z @ 0x69CC8359 (-_ItemName@CFolderItem@@AAEJIPAPAG@Z.c)
 */

HRESULT __stdcall CFolderItem::get_Name(CFolderItem *this, unsigned __int16 **a2)
{
  int v3; // eax
  unsigned int v4; // edx

  if ( !a2 )
    return -2147024809;
  *a2 = 0;
  if ( !*((_DWORD *)this + 13) )
    return -2147418113;
  if ( !*((_DWORD *)this + 3) )
    return CFolderItem::_ItemName((LPCITEMIDLIST *)this, 1u, a2);
  v3 = *((_DWORD *)this + 11);
  v4 = *(_DWORD *)(v3 + 12) != 0 ? 0x80070005 : 0;
  if ( !*(_DWORD *)(v3 + 12) )
    return CFolderItem::_ItemName((LPCITEMIDLIST *)this, 1u, a2);
  return v4;
}
