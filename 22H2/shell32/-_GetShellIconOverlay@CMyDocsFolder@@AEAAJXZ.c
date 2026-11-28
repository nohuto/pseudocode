/*
 * XREFs of ?_GetShellIconOverlay@CMyDocsFolder@@AEAAJXZ @ 0x1803707A8
 * Callers:
 *     ?GetOverlayIconIndex@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x18036FF60 (-GetOverlayIconIndex@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?GetOverlayIndex@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x18036FFE0 (-GetOverlayIndex@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 * Callees:
 *     ?_GetFolder@CMyDocsFolder@@AEAAJXZ @ 0x180370574 (-_GetFolder@CMyDocsFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CMyDocsFolder::_GetShellIconOverlay(CMyDocsFolder *this)
{
  __int64 result; // rax

  if ( *((_QWORD *)this + 7) )
    return 0LL;
  result = CMyDocsFolder::_GetFolder(this);
  if ( (int)result >= 0 )
    return SHWeakQueryInterface(
             (char *)this + 8,
             *((_QWORD *)this + 4),
             &GUID_7d688a70_c613_11d0_999b_00c04fd655e1,
             (char *)this + 56);
  return result;
}
