/*
 * XREFs of ?_AddData@CIDLNode@@IAEJW4IDLDATAF@@H@Z @ 0x69960D4F
 * Callers:
 *     ?_InsertAlias@CChangeNotify@@AAEHPAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x6993FDB0 (-_InsertAlias@CChangeNotify@@AAEHPAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?AddData@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@HPAPAVCIDLNode@@@Z @ 0x69AAEEB0 (-AddData@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@HPAPAVCIDLNode@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall CIDLNode::_AddData(_DWORD *this, int a2, int a3)
{
  _DWORD *v4; // ecx
  int v5; // ecx

  if ( (a2 & 0x10000001) == 0x10000001 )
  {
    v5 = 0;
    this[6] = a3;
  }
  else
  {
    v4 = operator new(0xCu, (const struct std::nothrow_t *)&std::nothrow);
    if ( v4 )
    {
      *v4 = 0;
      v4[1] = 0;
      v4[2] = 0;
    }
    else
    {
      v4 = 0;
    }
    if ( v4 )
    {
      v4[1] = a2;
      v4[2] = a3;
      *v4 = this[5];
      this[5] = v4;
    }
    return v4 != 0 ? 0 : -2147467259;
  }
  return v5;
}
