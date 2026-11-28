/*
 * XREFs of ?CompareIDs@CBitBucket@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69AF24F0
 * Callers:
 *     ?CompareIDs@CBitBucket@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69AF24F0 (-CompareIDs@CBitBucket@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 * Callees:
 *     ?CompareIDs@CBitBucket@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69AF24F0 (-CompareIDs@CBitBucket@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?CompareIDsImpl@@YGJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x69AF2611 (-CompareIDsImpl@@YGJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?_Compare@CBitBucket@@AAEJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69AF45F6 (-_Compare@CBitBucket@@AAEJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?_GetDeletedSize@CBitBucket@@AAE_KPBU_ITEMID_CHILD@@@Z @ 0x69AF52F1 (-_GetDeletedSize@CBitBucket@@AAE_KPBU_ITEMID_CHILD@@@Z.c)
 *     ?_MapColIndex@CBitBucket@@AAEHPAI@Z @ 0x69AF55F9 (-_MapColIndex@CBitBucket@@AAEHPAI@Z.c)
 *     ?_SizeColumn@CBitBucket@@AAEIXZ @ 0x69AF5BE5 (-_SizeColumn@CBitBucket@@AAEIXZ.c)
 */

int __thiscall CBitBucket::CompareIDs(
        CBitBucket *ecx0,
        CBitBucket *this,
        int a3,
        struct IShellFolder2 *a4,
        const struct _ITEMIDLIST_RELATIVE *a5)
{
  int v5; // edi
  unsigned int v6; // esi
  int result; // eax
  unsigned int v9; // eax
  CBitBucket *v10; // ecx
  unsigned __int64 DeletedSize; // kr00_8
  CBitBucket *v12; // ecx
  unsigned __int64 v13; // rax
  unsigned int v14; // ecx
  unsigned int v15; // eax
  const struct _ITEMIDLIST_RELATIVE *v16; // [esp+0h] [ebp-18h]
  const struct _ITEMIDLIST_RELATIVE *v17; // [esp+4h] [ebp-14h]
  unsigned int v18; // [esp+14h] [ebp-4h] BYREF

  v18 = (unsigned __int16)a3;
  v5 = 0;
  v6 = a3 & 0xFFFF0000;
  if ( !CBitBucket::_MapColIndex(ecx0, &v18) )
  {
    v9 = CBitBucket::_SizeColumn((CBitBucket *)((char *)this - 4));
    if ( v9 != v18 )
      return CBitBucket::_Compare((CBitBucket *)((char *)this - 4), a3, (const struct _ITEMIDLIST_RELATIVE *)a4, a5);
    DeletedSize = CBitBucket::_GetDeletedSize(v10, (const struct _ITEMID_CHILD *)a4);
    v18 = DeletedSize;
    v13 = CBitBucket::_GetDeletedSize(v12, a5);
    v14 = v13;
    if ( HIDWORD(DeletedSize) > HIDWORD(v13) )
    {
      v15 = v18;
    }
    else
    {
      if ( HIDWORD(DeletedSize) < HIDWORD(v13) )
        return 0xFFFF;
      v15 = v18;
      if ( v18 < v14 )
        return 0xFFFF;
    }
    if ( HIDWORD(DeletedSize) >= HIDWORD(v13) && (HIDWORD(DeletedSize) > HIDWORD(v13) || v15 > v14) )
      return 1;
    if ( a3 >= 0 )
      return v5;
    return CBitBucket::CompareIDs(this, v6, a4, a5);
  }
  if ( !v18 || (result = CompareIDsImpl(a4, (int)a5, v16, v17)) == 0 && a3 < 0 )
  {
    v5 = CBitBucket::_Compare((CBitBucket *)((char *)this - 4), v6, (const struct _ITEMIDLIST_RELATIVE *)a4, a5);
    if ( !v5 || (a3 & 0x10000000) != 0 )
      return v5;
    return CompareIDsImpl(a4, (int)a5, v16, v17);
  }
  return result;
}
