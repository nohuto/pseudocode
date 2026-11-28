/*
 * XREFs of ?_GetTitleW@CISFBand@@MEAAJPEAGK@Z @ 0x180555380
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180075D18 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 */

__int64 __fastcall CISFBand::_GetTitleW(CISFBand *this, unsigned __int16 *a2, UINT a3)
{
  __int64 result; // rax
  const ITEMIDLIST *v4; // rcx

  result = 2147942487LL;
  if ( a2 )
  {
    *a2 = 0;
    result = 2147500037LL;
    v4 = (const ITEMIDLIST *)*((_QWORD *)this + 39);
    if ( v4 )
      return SHGetNameAndFlagsW(v4, 0, a2, a3, 0LL);
  }
  return result;
}
