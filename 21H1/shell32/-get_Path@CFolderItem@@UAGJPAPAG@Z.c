/*
 * XREFs of ?get_Path@CFolderItem@@UAGJPAPAG@Z @ 0x69CC88E0
 * Callers:
 *     ?put_ModifyDate@CFolderItem@@UAGJN@Z @ 0x69CC8AA0 (-put_ModifyDate@CFolderItem@@UAGJN@Z.c)
 * Callees:
 *     ?_ItemName@CFolderItem@@AAEJIPAPAG@Z @ 0x69CC8359 (-_ItemName@CFolderItem@@AAEJIPAPAG@Z.c)
 */

HRESULT __stdcall CFolderItem::get_Path(CFolderItem *this, unsigned __int16 **a2)
{
  int v3; // eax
  unsigned int v4; // edx

  if ( !a2 )
    return -2147024809;
  *a2 = 0;
  if ( !*((_DWORD *)this + 13) )
    return -2147418113;
  if ( !*((_DWORD *)this + 3) )
    return CFolderItem::_ItemName((LPCITEMIDLIST *)this, 0x8000u, a2);
  v3 = *((_DWORD *)this + 11);
  v4 = *(_DWORD *)(v3 + 12) != 0 ? 0x80070005 : 0;
  if ( !*(_DWORD *)(v3 + 12) )
    return CFolderItem::_ItemName((LPCITEMIDLIST *)this, 0x8000u, a2);
  return v4;
}
