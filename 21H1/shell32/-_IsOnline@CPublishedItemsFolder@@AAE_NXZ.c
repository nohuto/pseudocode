/*
 * XREFs of ?_IsOnline@CPublishedItemsFolder@@AAE_NXZ @ 0x69B4C147
 * Callers:
 *     ?GetFrameLayoutDefinition@CPublishedItemsFolder@@UAGJW4GETLAYOUTREASON@@ABU_GUID@@PAPAX@Z @ 0x69B494F0 (-GetFrameLayoutDefinition@CPublishedItemsFolder@@UAGJW4GETLAYOUTREASON@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetRealLocations@CPublishedItemsFolder@@UAGJPAPAUIShellItemArray@@@Z @ 0x69B498F0 (-GetRealLocations@CPublishedItemsFolder@@UAGJPAPAUIShellItemArray@@@Z.c)
 *     ?v_CreateViewObject@CPublishedItemsFolder@@EAEJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B4CA20 (-v_CreateViewObject@CPublishedItemsFolder@@EAEJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?_GetComputerStatus@CPublishedItemsFolder@@AAEXPAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x69B4B577 (-_GetComputerStatus@CPublishedItemsFolder@@AAEXPAW4HOMEGROUP_COMPUTER_STATE@@@Z.c)
 */

bool __usercall CPublishedItemsFolder::_IsOnline@<al>(CPublishedItemsFolder *this@<ecx>, int a2@<esi>)
{
  CPublishedItemsFolder *v3; // [esp+0h] [ebp-4h] BYREF

  v3 = this;
  CPublishedItemsFolder::_GetComputerStatus(this, a2, (enum HOMEGROUP_COMPUTER_STATE *)&v3);
  return (unsigned __int8)v3 & 1;
}
