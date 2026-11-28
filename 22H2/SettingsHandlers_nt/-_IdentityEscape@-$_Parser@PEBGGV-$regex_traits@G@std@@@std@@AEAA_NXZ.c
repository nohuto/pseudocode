/*
 * XREFs of ?_IdentityEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800CE000
 * Callers:
 *     ?_CharacterEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800CCE00 (-_CharacterEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_Trans@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800C7F78 (-_Trans@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 */

char __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_IdentityEscape(
        __int64 a1)
{
  unsigned int v1; // r9d
  unsigned int v2; // eax
  int v4; // edx
  bool v5; // zf
  unsigned int v7; // ecx
  unsigned __int16 *v8; // rcx
  _WORD *v9; // rdx

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(unsigned __int16 *)(a1 + 120);
  if ( (v1 & 0x400000) == 0 )
  {
    if ( v2 > 0x2F )
    {
      if ( v2 != 63 )
      {
        if ( v2 <= 0x5A )
          return 0;
        if ( v2 <= 0x5C || v2 == 94 )
          goto LABEL_29;
        if ( v2 != 123 )
        {
          if ( v2 == 124 )
            goto LABEL_29;
          if ( v2 != 125 )
            return 0;
        }
      }
    }
    else
    {
      if ( v2 == 47 || v2 == 34 )
      {
        v7 = HIBYTE(v1);
LABEL_27:
        v5 = (v7 & 1) == 0;
LABEL_28:
        if ( !v5 )
          goto LABEL_29;
        return 0;
      }
      if ( v2 == 36 )
        goto LABEL_29;
      if ( v2 <= 0x27 )
        return 0;
      if ( v2 > 0x29 )
      {
        if ( v2 == 42 )
          goto LABEL_29;
        if ( v2 != 43 )
        {
          if ( v2 != 46 )
            return 0;
          goto LABEL_29;
        }
      }
    }
    v7 = v1 >> 23;
    goto LABEL_27;
  }
  if ( v2 - 68 <= 0x13 )
  {
    v4 = 557057;
    if ( _bittest(&v4, v2 - 68) )
      return 0;
  }
  if ( v2 > 0x62 )
  {
    if ( v2 <= 0x64 || v2 == 115 )
      return 0;
    v5 = v2 == 119;
    goto LABEL_28;
  }
LABEL_29:
  v8 = *(unsigned __int16 **)a1;
  *(_DWORD *)(a1 + 116) = v2;
  if ( v8 != *(unsigned __int16 **)(a1 + 16) )
  {
    if ( *v8 == 92 )
    {
      v9 = v8 + 1;
      if ( v8 + 1 != *(unsigned __int16 **)(a1 + 16)
        && ((v1 & 8) == 0 && (unsigned __int16)(*v9 - 40) <= 1u || (v1 & 0x10) == 0 && ((*v9 - 123) & 0xFFFD) == 0) )
      {
        ++v8;
      }
    }
    *(_QWORD *)a1 = v8 + 1;
  }
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
  return 1;
}
