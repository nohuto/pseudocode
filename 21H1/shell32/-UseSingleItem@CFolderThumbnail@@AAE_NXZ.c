/*
 * XREFs of ?UseSingleItem@CFolderThumbnail@@AAE_NXZ @ 0x69C44C2B
 * Callers:
 *     ?Extract@CFolderThumbnail@@UAGJPAPAUHBITMAP__@@@Z @ 0x69C44260 (-Extract@CFolderThumbnail@@UAGJPAPAUHBITMAP__@@@Z.c)
 *     ?NoThumbnail@CFolderThumbnail@@AAE_NPBUtagSIZE@@PBG_N@Z @ 0x69C4480B (-NoThumbnail@CFolderThumbnail@@AAE_NPBUtagSIZE@@PBG_N@Z.c)
 *     ?_UseItem@CFolderThumbnail@@AAE_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69C45D71 (-_UseItem@CFolderThumbnail@@AAE_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall CFolderThumbnail::UseSingleItem(CFolderThumbnail *this)
{
  return (*((_BYTE *)this + 84) & 1) != 0 && (*((_BYTE *)this + 84) & 0x60) != 0;
}
