/*
 * XREFs of _ILAppendID@12 @ 0x69AAB3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     _ILCreate@4 @ 0x6995F71C (_ILCreate@4.c)
 *     _memmove @ 0x699A8487 (_memmove.c)
 *     _ILResize@12 @ 0x69AAB8A0 (_ILResize@12.c)
 */

LPITEMIDLIST __stdcall ILAppendID(LPITEMIDLIST pidl, LPCSHITEMID pmkid, BOOL fAppend)
{
  int v3; // edi
  LPITEMIDLIST v4; // esi
  LPITEMIDLIST v5; // ebx
  LPITEMIDLIST result; // eax
  ITEMIDLIST *v7; // esi
  size_t v8; // [esp-14h] [ebp-24h]
  size_t v9; // [esp-8h] [ebp-18h]
  int v10; // [esp+8h] [ebp-8h]
  int Size; // [esp+Ch] [ebp-4h]

  v4 = pidl;
  v5 = 0;
  if ( !pidl )
  {
    result = (LPITEMIDLIST)ILCreate((void *)0x100);
    v4 = result;
    if ( !result )
      return result;
    v5 = result;
  }
  HIDWORD(v9) = v3;
  Size = ILGetSizeAndDepth(&v4->mkid.cb, 0);
  v10 = Size + pmkid->cb;
  v7 = (ITEMIDLIST *)ILResize(v4, v10);
  if ( v7 )
  {
    if ( fAppend )
    {
      LODWORD(v9) = pmkid->cb;
      memmove((char *)v7 + Size - 2, pmkid, v9);
    }
    else
    {
      LODWORD(v9) = Size;
      memmove((char *)v7 + pmkid->cb, v7, v9);
      LODWORD(v8) = pmkid->cb;
      memmove(v7, pmkid, v8);
    }
    *(_WORD *)((char *)v7 + v10 - 2) = 0;
    return v7;
  }
  else
  {
    CoTaskMemFree(v5);
    return 0;
  }
}
