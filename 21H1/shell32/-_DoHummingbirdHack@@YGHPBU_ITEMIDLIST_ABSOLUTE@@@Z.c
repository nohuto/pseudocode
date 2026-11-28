/*
 * XREFs of ?_DoHummingbirdHack@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A60E2F
 * Callers:
 *     _SHGetPathFromIDListA@8 @ 0x69A66B40 (_SHGetPathFromIDListA@8.c)
 * Callees:
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __thiscall _DoHummingbirdHack(unsigned __int16 *this)
{
  int v1; // esi
  unsigned int v2; // eax
  _WORD *v3; // eax
  size_t v5; // [esp-4h] [ebp-8h]

  v1 = 0;
  if ( this )
  {
    v2 = *this;
    if ( v2 > 0xE )
    {
      v3 = (unsigned __int16 *)((char *)this + v2);
      if ( !v3 || !*v3 )
      {
        LODWORD(v5) = 10;
        if ( !memcmp(this + 2, `_DoHummingbirdHack'::`2'::rgchHum, v5) && GetModuleHandleW(L"heshell") )
          return 1;
      }
    }
  }
  return v1;
}
