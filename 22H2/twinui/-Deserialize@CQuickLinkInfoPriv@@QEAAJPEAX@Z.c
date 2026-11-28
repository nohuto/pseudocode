/*
 * XREFs of ?Deserialize@CQuickLinkInfoPriv@@QEAAJPEAX@Z @ 0x18037A280
 * Callers:
 *     ?CompareItems@CMruDataCompare@@UEAAJPEBEH0H@Z @ 0x180379CC0 (-CompareItems@CMruDataCompare@@UEAAJPEBEH0H@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x18016CBE8 (WPP_SF_d.c)
 *     ?DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x18040D424 (-DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 */

__int64 __fastcall CQuickLinkInfoPriv::Deserialize(CQuickLinkInfoPriv *this, void *a2)
{
  int v2; // ebx

  v2 = DeserializeQuickLink(a2, (CQuickLinkInfoPriv *)((char *)this + 8));
  if ( v2 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x10u, (__int64)&WPP_5687bbba03df3883d6f0e8ffe1495e35_Traceguids, v2);
  }
  return (unsigned int)v2;
}
