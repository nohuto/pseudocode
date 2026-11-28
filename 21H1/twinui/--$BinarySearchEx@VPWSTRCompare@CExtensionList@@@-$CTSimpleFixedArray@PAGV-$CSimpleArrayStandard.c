/*
 * XREFs of ??$BinarySearchEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleFixedArray@PAGV?$CSimpleArrayStandardCompareHelper@PAG@@@@QBEJABVPWSTRCompare@CExtensionList@@ABQAGPAI@Z @ 0x103D9C3A
 * Callers:
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AAEJAAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PAUICondition@@PAUSORTCOLUMN@@IIPAUIObjectArray@@@Z @ 0x103DD16F (-_InitializeWithFilterAndSortOptions@CExtensionList@@AAEJAAV-$CCoSimpleArray@V-$ComPtr@UIExtensi.c)
 * Callees:
 *     ?Compare@PWSTRCompare@CExtensionList@@QBEHPBG0@Z @ 0x103DAD6D (-Compare@PWSTRCompare@CExtensionList@@QBEHPBG0@Z.c)
 */

int __thiscall CTSimpleFixedArray<unsigned short *,CSimpleArrayStandardCompareHelper<unsigned short *>>::BinarySearchEx<CExtensionList::PWSTRCompare>(
        CExtensionList::PWSTRCompare **this,
        int a2,
        const unsigned __int16 **a3,
        unsigned int *a4)
{
  unsigned int v4; // edi
  int v5; // ebx
  CExtensionList::PWSTRCompare *v6; // eax
  CExtensionList::PWSTRCompare *v7; // ecx
  unsigned int v8; // edx
  const unsigned __int16 *v9; // eax
  unsigned int v10; // esi
  int v11; // eax
  CExtensionList::PWSTRCompare *v12; // ecx
  const unsigned __int16 **v13; // edi
  unsigned __int16 *v15; // [esp+8h] [ebp-10h]
  CExtensionList::PWSTRCompare *v16; // [esp+Ch] [ebp-Ch]
  int v17; // [esp+10h] [ebp-8h]
  unsigned int v18; // [esp+14h] [ebp-4h]

  v4 = 0;
  v5 = -2147319765;
  *a4 = 0;
  v6 = this[1];
  if ( !v6 )
    return v5;
  v7 = *this;
  v8 = (unsigned int)v6 - 1;
  v5 = 0;
  v18 = (unsigned int)v6 - 1;
  v17 = 0;
  v9 = *a3;
  v15 = (unsigned __int16 *)*a3;
  v16 = v7;
  while ( 1 )
  {
    v10 = (v8 + v4) >> 1;
    v11 = CExtensionList::PWSTRCompare::Compare(v7, *((const unsigned __int16 **)v7 + v10), v9);
    if ( v11 <= 0 )
      break;
    if ( v10 )
    {
      v8 = v10 - 1;
      v18 = v10 - 1;
      goto LABEL_11;
    }
    v5 = -2147319765;
    v17 = -2147319765;
LABEL_10:
    v8 = v18;
LABEL_11:
    if ( v8 < v4 )
    {
      v5 = -2147319765;
      v17 = -2147319765;
    }
    v7 = v16;
    if ( v5 < 0 )
    {
      if ( v11 >= 0 )
        v4 = v10;
      *a4 = v4;
      return v5;
    }
    v9 = v15;
  }
  if ( v11 < 0 )
  {
    v4 = v10 + 1;
    goto LABEL_10;
  }
  if ( v10 )
  {
    v13 = (const unsigned __int16 **)((char *)v16 + 4 * v10 - 4);
    do
    {
      if ( CExtensionList::PWSTRCompare::Compare(v12, *v13, v15) )
        break;
      --v13;
      --v10;
    }
    while ( v10 );
    v5 = v17;
  }
  *a4 = v10;
  return v5;
}
