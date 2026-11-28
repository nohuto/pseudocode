/*
 * XREFs of ?_AfterLoad@CSFToolbar@@MAEJXZ @ 0x69CD87E0
 * Callers:
 *     ?_AfterLoad@CMenuSFToolbar@@MAEJXZ @ 0x69CE3DF0 (-_AfterLoad@CMenuSFToolbar@@MAEJXZ.c)
 * Callees:
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 */

HRESULT __thiscall CSFToolbar::_AfterLoad(CSFToolbar *this)
{
  const ITEMIDLIST *v1; // esi
  HRESULT result; // eax
  int v3; // edx

  v1 = (const ITEMIDLIST *)*((_DWORD *)this + 37);
  result = 0;
  if ( v1 )
  {
    v3 = *((_DWORD *)this + 62) | 0x20;
    *((_DWORD *)this + 62) = v3;
    if ( !*((_DWORD *)this + 38) )
    {
      *((_DWORD *)this + 62) = v3 | 0x20000;
      return SHBindToObject(0, v1, 0, &_GUID_000214e6_0000_0000_c000_000000000046, (void **)this + 38);
    }
  }
  return result;
}
