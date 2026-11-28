/*
 * XREFs of ?GetDisplayNameOf@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x698A9530
 * Callers:
 *     <none>
 * Callees:
 *     ?CPL_GetControlPanelPath@@YGJW4CPVIEW@@PAGI@Z @ 0x698A55AC (-CPL_GetControlPanelPath@@YGJW4CPVIEW@@PAGI@Z.c)
 *     ?_IsWowCPL@CControlPanelFolder@@CG_NPBU_IDCONTROL@@@Z @ 0x698A8F1F (-_IsWowCPL@CControlPanelFolder@@CG_NPBU_IDCONTROL@@@Z.c)
 *     ?_IsValid@CControlPanelFolder@@CGPAU_IDCONTROL@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x698A9916 (-_IsValid@CControlPanelFolder@@CGPAU_IDCONTROL@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?GetStringProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAGI@Z @ 0x698AA523 (-GetStringProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAGI@Z.c)
 *     ?GetDisplayName@CControlPanelFolder@@KGJPBU_IDCONTROL@@PAGI@Z @ 0x698AB03A (-GetDisplayName@CControlPanelFolder@@KGJPBU_IDCONTROL@@PAGI@Z.c)
 *     ?GetModule@CControlPanelFolder@@KGJPBU_IDCONTROL@@PAGI@Z @ 0x698AB173 (-GetModule@CControlPanelFolder@@KGJPBU_IDCONTROL@@PAGI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?IsSelf@@YGHIPBQBU_ITEMID_CHILD@@@Z @ 0x69960FE4 (-IsSelf@@YGHIPBQBU_ITEMID_CHILD@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CPL_ModifyWowDisplayName@@YGJPAGI@Z @ 0x69AF0597 (-CPL_ModifyWowDisplayName@@YGJPAGI@Z.c)
 */

HRESULT __stdcall CControlPanelFolder::GetDisplayNameOf(
        CControlPanelFolder *this,
        const struct _ITEMID_CHILD *a2,
        __int16 a3,
        struct _STRRET *a4)
{
  int DisplayName; // esi
  enum CPVIEW v5; // ecx
  int Module; // eax
  const struct _ITEMIDLIST_RELATIVE *v8; // [esp+0h] [ebp-690h]
  unsigned __int16 *v9; // [esp+0h] [ebp-690h]
  unsigned __int16 *v10; // [esp+0h] [ebp-690h]
  const struct _IDCONTROL *v11; // [esp+0h] [ebp-690h]
  unsigned __int16 *v12; // [esp+0h] [ebp-690h]
  unsigned int v13; // [esp+0h] [ebp-690h]
  const struct _ITEMID_CHILD *const *v14; // [esp+4h] [ebp-68Ch]
  unsigned int v15; // [esp+4h] [ebp-68Ch]
  unsigned int v16; // [esp+4h] [ebp-68Ch]
  const unsigned __int16 *v17; // [esp+4h] [ebp-68Ch]
  unsigned __int16 v18[260]; // [esp+1Ch] [ebp-674h] BYREF
  WCHAR psz[524]; // [esp+224h] [ebp-46Ch] BYREF
  _BYTE v20[80]; // [esp+63Ch] [ebp-54h] BYREF

  DisplayName = -2147024809;
  if ( CControlPanelFolder::_IsValid(v8) )
  {
    if ( (a3 & 0x8000) == 0 || (a3 & 0x4000) != 0 )
    {
      DisplayName = CControlPanelFolder::GetDisplayName((const struct _IDCONTROL *)0x20B, v9, (unsigned int)v14);
      if ( DisplayName < 0 )
        return DisplayName;
      if ( !CControlPanelFolder::_IsWowCPL(v11) )
        goto LABEL_6;
      Module = CPL_ModifyWowDisplayName(v12, v16);
    }
    else
    {
      DisplayName = GetStringProperty((struct IShellFolder2 *)&PKEY_Software_AppId, psz, 0x20Bu, v9, (unsigned int)v14);
      if ( DisplayName < 0 )
      {
        Module = CControlPanelFolder::GetModule((const struct _IDCONTROL *)0x20B, v10, v15);
      }
      else
      {
        if ( (a3 & 1) != 0 )
          goto LABEL_6;
        DisplayName = CPL_GetControlPanelPath(v18, 0, v5, v10, v15);
        if ( DisplayName < 0 )
          return DisplayName;
        DisplayName = StringCchCopyW(psz, v13, v17);
        if ( DisplayName < 0 )
          return DisplayName;
        Module = StringCchPrintfW(psz, 0x20Bu, L"%s\\%s", v18, v20);
      }
    }
    DisplayName = Module;
LABEL_6:
    if ( DisplayName >= 0 )
    {
      a4->uType = 0;
      return SHStrDupW(psz, &a4->pOleStr);
    }
    return DisplayName;
  }
  if ( IsSelf((unsigned int)v9, v14) )
    return 1;
  return DisplayName;
}
