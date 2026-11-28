/*
 * XREFs of ?_EnsureIndex@CXPContext@@IAEJXZ @ 0x69C4F35B
 * Callers:
 *     ?GetNextIndex@CXPContext@@QAEJPBUXMLPROP_ITEM@@PAI@Z @ 0x69C4CD11 (-GetNextIndex@CXPContext@@QAEJPBUXMLPROP_ITEM@@PAI@Z.c)
 *     ?SetIndex@CXPContext@@QAEJPBUXMLPROP_ITEM@@I@Z @ 0x69C4EAC4 (-SetIndex@CXPContext@@QAEJPBUXMLPROP_ITEM@@I@Z.c)
 * Callees:
 *     ?Create@CByteHashTable@@QAEJIIIIP6GIPBEII@Z@Z @ 0x6996480D (-Create@CByteHashTable@@QAEJIIIIP6GIPBEII@Z@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall CXPContext::_EnsureIndex(CXPContext *this)
{
  int v2; // esi
  CByteHashTable *v3; // eax

  v2 = 0;
  if ( !*((_DWORD *)this + 8) )
  {
    v3 = (CByteHashTable *)operator new(0x20u);
    if ( v3 )
    {
      *(_DWORD *)v3 = 0;
      *((_DWORD *)v3 + 1) = 0;
      *((_DWORD *)v3 + 2) = 0;
      *((_DWORD *)v3 + 3) = 0;
      *((_DWORD *)v3 + 4) = 0;
      *((_DWORD *)v3 + 5) = 0;
      *((_DWORD *)v3 + 6) = 0;
      *((_DWORD *)v3 + 7) = 0;
    }
    else
    {
      v3 = 0;
    }
    *((_DWORD *)this + 8) = v3;
    if ( v3 )
    {
      if ( !*((_DWORD *)v3 + 3) )
        return CByteHashTable::Create(v3, 0x1Fu, 4u, 4u, (unsigned int)&std::nothrow, 0);
    }
    else
    {
      return -2147024882;
    }
  }
  return v2;
}
