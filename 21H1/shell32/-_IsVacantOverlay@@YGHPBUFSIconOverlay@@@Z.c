/*
 * XREFs of ?_IsVacantOverlay@@YGHPBUFSIconOverlay@@@Z @ 0x69ADD8AA
 * Callers:
 *     ?OverlayIndexFromImageIndex@CFSIconOverlayManager@@UAGJHPAHH@Z @ 0x69ADD640 (-OverlayIndexFromImageIndex@CFSIconOverlayManager@@UAGJHPAHH@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __thiscall _IsVacantOverlay(_DWORD *this)
{
  int v2; // esi
  const struct _GUID *v4; // [esp+0h] [ebp-8h]
  const struct _GUID *v5; // [esp+4h] [ebp-4h]

  v2 = 0;
  if ( (this[7] == -1 || !this[7])
    && (this[6] == -1 || !this[6])
    && IsEqualGUID(v4, v5)
    && !*this
    && !*((_WORD *)this + 18) )
  {
    return 1;
  }
  return v2;
}
