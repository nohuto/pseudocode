/*
 * XREFs of ?GetCurrentHomeGroupBarrierLayout@@YGJPAW4tagLAYOUTTYPE@@@Z @ 0x69CED55E
 * Callers:
 *     ?CreateViewObject@COtherUsersFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B68910 (-CreateViewObject@COtherUsersFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?EnumObjects@COtherUsersFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69B68A70 (-EnumObjects@COtherUsersFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 *     ?GetFlags@COtherUsersFolder@@UAGJPAW4SEARCHBOX_FLAGS@@@Z @ 0x69B68E90 (-GetFlags@COtherUsersFolder@@UAGJPAW4SEARCHBOX_FLAGS@@@Z.c)
 *     ?GetFrameLayoutDefinition@COtherUsersFolder@@UAGJW4GETLAYOUTREASON@@ABU_GUID@@PAPAX@Z @ 0x69B68EF0 (-GetFrameLayoutDefinition@COtherUsersFolder@@UAGJW4GETLAYOUTREASON@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetPaneState@COtherUsersFolder@@UAGJABU_GUID@@PAK@Z @ 0x69B69140 (-GetPaneState@COtherUsersFolder@@UAGJABU_GUID@@PAK@Z.c)
 *     ?GetState@CHomeGroupCommandState@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B69660 (-GetState@CHomeGroupCommandState@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?_ValidateItem@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@@Z @ 0x69B6ABF9 (-_ValidateItem@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?GetUIStatusAndMemberCountFromRegCache@@YGJPAW4HGUI_STATUS_FLAGS@@PAPAG1PAH@Z @ 0x69960F1B (-GetUIStatusAndMemberCountFromRegCache@@YGJPAW4HGUI_STATUS_FLAGS@@PAPAG1PAH@Z.c)
 *     ?GetHomegroupUsersBarrierLayout@@YGJW4HGUI_STATUS_FLAGS@@HPAW4tagLAYOUTTYPE@@@Z @ 0x69CED58E (-GetHomegroupUsersBarrierLayout@@YGJW4HGUI_STATUS_FLAGS@@HPAW4tagLAYOUTTYPE@@@Z.c)
 */

int __thiscall GetCurrentHomeGroupBarrierLayout(_DWORD *this)
{
  int result; // eax
  unsigned __int16 **v3; // [esp+0h] [ebp-Ch]
  int *v4; // [esp+4h] [ebp-8h] BYREF
  unsigned __int16 *v5; // [esp+8h] [ebp-4h] BYREF

  *this = 0;
  result = GetUIStatusAndMemberCountFromRegCache(0, &v4, 0, &v5, v3, v4);
  if ( result >= 0 )
    return GetHomegroupUsersBarrierLayout(v4, v5, this);
  return result;
}
