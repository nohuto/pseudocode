/*
 * XREFs of ?_IsValid@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B4C15D
 * Callers:
 *     ?GetPropertyStorage@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x69B497F0 (-GetPropertyStorage@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU.c)
 *     ?_GetEnumModeForItem@CPublishedItemsFolder@@AAE?AW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B4BA59 (-_GetEnumModeForItem@CPublishedItemsFolder@@AAE-AW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69B4BF32 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__thiscall CItemIDFactory<PUBITEMID,427165698>::_IsValid(unsigned __int16 *this)
{
  unsigned int v1; // eax

  if ( this
    && (v1 = *this, (unsigned __int16)v1 >= 0x12u)
    && *(_DWORD *)(this + 3) == 427165698
    && v1 >= (unsigned int)this[5] + 18 )
  {
    return this;
  }
  else
  {
    return 0;
  }
}
