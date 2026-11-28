/*
 * XREFs of ?GetColorizationColorAtTime@CAnimationTimeline@@QAEK_K@Z @ 0x69C90393
 * Callers:
 *     ?v_WndProc@CAnimatedWallpaperWindow@@MAEJPAUHWND__@@IIJ@Z @ 0x69C90DE0 (-v_WndProc@CAnimatedWallpaperWindow@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?ULongLongToLong@@YGJ_KPAJ@Z @ 0x69C906CF (-ULongLongToLong@@YGJ_KPAJ@Z.c)
 *     ?_ChannelValueAtTime@CAnimationTimeline@@AAEEJEE@Z @ 0x69C908FB (-_ChannelValueAtTime@CAnimationTimeline@@AAEEJEE@Z.c)
 */

int __thiscall CAnimationTimeline::GetColorizationColorAtTime(CAnimationTimeline *this, unsigned __int64 a2)
{
  int v4; // edi
  unsigned __int8 v5; // bh
  unsigned __int8 v6; // bl
  unsigned __int8 v7; // al
  int v9; // [esp+4h] [ebp-8h] BYREF
  unsigned __int8 v10; // [esp+Bh] [ebp-1h]

  if ( ULongLongToLong(a2 - *((_QWORD *)this + 1), &v9) < 0 )
    return *((_DWORD *)this + 7);
  v4 = v9;
  if ( (unsigned int)(v9 - *((_DWORD *)this + 13)) < 0x32 && *((_DWORD *)this + 12) > v9 )
    return 0;
  *((_DWORD *)this + 13) = v9;
  v10 = CAnimationTimeline::_ChannelValueAtTime(this, v4, *((_BYTE *)this + 24), *((_BYTE *)this + 28));
  v5 = CAnimationTimeline::_ChannelValueAtTime(this, v4, *((_BYTE *)this + 25), *((_BYTE *)this + 29));
  v6 = CAnimationTimeline::_ChannelValueAtTime(this, v4, *((_BYTE *)this + 26), *((_BYTE *)this + 30));
  v7 = CAnimationTimeline::_ChannelValueAtTime(this, v4, *((_BYTE *)this + 27), *((_BYTE *)this + 31));
  return v10 | ((v5 | ((v6 | (v7 << 8)) << 8)) << 8);
}
