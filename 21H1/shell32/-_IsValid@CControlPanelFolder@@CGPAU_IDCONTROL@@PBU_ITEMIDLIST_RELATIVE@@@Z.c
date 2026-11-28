/*
 * XREFs of ?_IsValid@CControlPanelFolder@@CGPAU_IDCONTROL@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x698A9916
 * Callers:
 *     ?GetDisplayNameOf@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x698A9530 (-GetDisplayNameOf@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?GetDetailsEx@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x698A9630 (-GetDetailsEx@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     ?CallBack@CControlPanelFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69BA9630 (-CallBack@CControlPanelFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?GetAttributesOf@CControlPanelFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69BA99E0 (-GetAttributesOf@CControlPanelFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 *     ?GetUIObjectOf@CControlPanelFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69BA9D50 (-GetUIObjectOf@CControlPanelFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 * Callees:
 *     ?StringCchLengthA@@YGJPBDIPAI@Z @ 0x698A99BA (-StringCchLengthA@@YGJPBDIPAI@Z.c)
 *     ?_IsUnicodeCPLWorker@CControlPanelFolder@@CGPBU_IDCONTROLW@@PBU_IDCONTROL@@@Z @ 0x698A9A25 (-_IsUnicodeCPLWorker@CControlPanelFolder@@CGPBU_IDCONTROLW@@PBU_IDCONTROL@@@Z.c)
 *     ?StringCchLengthW@@YGJPBGIPAI@Z @ 0x698AE0E5 (-StringCchLengthW@@YGJPBGIPAI@Z.c)
 */

struct _IDCONTROL *__thiscall CControlPanelFolder::_IsValid(unsigned __int16 *this)
{
  int v2; // ecx
  unsigned int v4; // edi
  unsigned int v5; // [esp+0h] [ebp-Ch]
  const struct _IDCONTROL *v6; // [esp+0h] [ebp-Ch]
  unsigned int v7; // [esp+0h] [ebp-Ch]
  unsigned int v8; // [esp+0h] [ebp-Ch]
  unsigned int *v9; // [esp+4h] [ebp-8h]
  unsigned int *v10; // [esp+4h] [ebp-8h]
  unsigned int *v11; // [esp+4h] [ebp-8h]

  if ( !this )
    return 0;
  v2 = *this;
  if ( (unsigned __int16)v2 <= 0xCu
    || (*((_DWORD *)this + 1) & 0xFF000000) != 0 && (*((_DWORD *)this + 1) & 0xFF000000) != 0xFF000000 )
  {
    return 0;
  }
  if ( this[4] >= (unsigned int)(v2 - 12)
    || this[5] >= (unsigned int)(v2 - 12)
    || StringCchLengthA(0, v5, v9) < 0
    || this[4] && StringCchLengthA(0, (unsigned int)v6, v10) < 0 )
  {
    return 0;
  }
  if ( this[5] && StringCchLengthA(0, (unsigned int)v6, v10) < 0 )
    return 0;
  if ( CControlPanelFolder::_IsUnicodeCPLWorker(v6)
    && ((v4 = ((unsigned int)*this - 24) >> 1, this[10] >= v4)
     || this[11] >= v4
     || StringCchLengthW(0, v7, v10) < 0
     || this[10] && StringCchLengthW(0, v8, v11) < 0
     || this[11] && StringCchLengthW(0, v8, v11) < 0) )
  {
    return 0;
  }
  else
  {
    return (struct _IDCONTROL *)this;
  }
}
