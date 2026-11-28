/*
 * XREFs of ?Size@CTravelEntry@@QAEKXZ @ 0x6990080A
 * Callers:
 *     ?UpdateEntry@CTravelLog@@UAGJPAUIUnknown@@HH@Z @ 0x699006F0 (-UpdateEntry@CTravelLog@@UAGJPAUIUnknown@@HH@Z.c)
 *     ?AddEntry@CTravelLog@@UAGJPAUIUnknown@@H@Z @ 0x69900760 (-AddEntry@CTravelLog@@UAGJPAUIUnknown@@H@Z.c)
 *     ?InsertEntry@CTravelLog@@UAGJPAUIUnknown@@PAUITravelLogEntry@@H0PAPAU3@@Z @ 0x69B85C70 (-InsertEntry@CTravelLog@@UAGJPAUIUnknown@@PAUITravelLogEntry@@H0PAPAU3@@Z.c)
 *     ?ListSize@CTravelEntry@@QAEKXZ @ 0x69B85FE8 (-ListSize@CTravelEntry@@QAEKXZ.c)
 *     ?_DeleteFrameSetEntry@CTravelLog@@IAEXPAUIUnknown@@PAVCTravelEntry@@@Z @ 0x69B867CE (-_DeleteFrameSetEntry@CTravelLog@@IAEXPAUIUnknown@@PAVCTravelEntry@@@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 */

unsigned int __thiscall CTravelEntry::Size(CTravelEntry *this)
{
  unsigned int v2; // esi
  const struct _ITEMIDLIST_RELATIVE *v4; // [esp+0h] [ebp-8h]
  unsigned int *v5; // [esp+4h] [ebp-4h]

  v2 = 80;
  if ( *((_DWORD *)this + 8) )
    v2 = ILGetSizeAndDepth(v4, v5) + 80;
  if ( *((_DWORD *)this + 9) )
    v2 += GlobalSize((HGLOBAL)*((_DWORD *)this + 9));
  if ( *((_DWORD *)this + 12) )
    v2 += LocalSize((HLOCAL)*((_DWORD *)this + 12));
  if ( *((_DWORD *)this + 13) )
    v2 += LocalSize((HLOCAL)*((_DWORD *)this + 13));
  return v2;
}
