/*
 * XREFs of _SHILCombineParentAndFirst@16 @ 0x69978441
 * Callers:
 *     ?BindToObject@CControlPanelCategoryFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69978340 (-BindToObject@CControlPanelCategoryFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@P.c)
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     _ILCreate@4 @ 0x6995F71C (_ILCreate@4.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

int __userpurge SHILCombineParentAndFirst@<eax>(
        unsigned __int16 *Src@<ecx>,
        const void *a2@<edx>,
        unsigned int a3@<edi>,
        size_t Size)
{
  int result; // eax
  unsigned int v7; // edi
  char *v8; // esi
  unsigned int v9; // edi
  size_t v10; // [esp-14h] [ebp-24h]
  size_t v11; // [esp-8h] [ebp-18h]
  unsigned int *v13; // [esp+0h] [ebp-10h]
  unsigned int v15; // [esp+Ch] [ebp-4h] BYREF
  int Sizea; // [esp+18h] [ebp+8h]

  *(_DWORD *)HIDWORD(Size) = 0;
  result = -2147024809;
  if ( Src )
  {
    v7 = ILGetSizeAndDepth(Src, 0);
    Sizea = Size - (_DWORD)a2;
    result = SizeTAdd(Sizea, v7, (int *)&v15, a3, v13);
    if ( result >= 0 )
    {
      v8 = (char *)ILCreate((void *)v15);
      *(_DWORD *)HIDWORD(Size) = v8;
      if ( v8 )
      {
        v9 = v7 - 2;
        LODWORD(v11) = v9;
        memcpy(v8, Src, v11);
        LODWORD(v10) = Sizea;
        memcpy(&v8[v9], a2, v10);
        return 0;
      }
      else
      {
        return -2147024882;
      }
    }
  }
  return result;
}
