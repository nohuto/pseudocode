/*
 * XREFs of ?Deserialize@CQuickLinkInfoPriv@@QAEJPAX@Z @ 0x1036C28D
 * Callers:
 *     ?CompareItems@CMruDataCompare@@UAGJPBEH0H@Z @ 0x1036BDC0 (-CompareItems@CMruDataCompare@@UAGJPBEH0H@Z.c)
 * Callees:
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?DeserializeQuickLink@@YGJPAXPAUQUICK_LINK_INFO_PRIV@@@Z @ 0x103DDC25 (-DeserializeQuickLink@@YGJPAXPAUQUICK_LINK_INFO_PRIV@@@Z.c)
 */

int __thiscall CQuickLinkInfoPriv::Deserialize(CQuickLinkInfoPriv *this, void *a2)
{
  int v2; // eax
  int v3; // esi
  void *v5; // [esp+0h] [ebp-4h]
  struct QUICK_LINK_INFO_PRIV *savedregs; // [esp+4h] [ebp+0h]

  v2 = DeserializeQuickLink(v5, savedregs);
  v3 = v2;
  if ( v2 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
  {
    WPP_SF_d(
      16,
      (int)&WPP_5687bbba03df3883d6f0e8ffe1495e35_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      v2);
  }
  return v3;
}
