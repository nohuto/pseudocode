/*
 * XREFs of ??0?$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@QAE@XZ @ 0x100B7788
 * Callers:
 *     ??$make_shared@UBroadcastDVRActiveAppInfo@@@std@@YG?AV?$shared_ptr@UBroadcastDVRActiveAppInfo@@@0@XZ @ 0x100B7747 (--$make_shared@UBroadcastDVRActiveAppInfo@@@std@@YG-AV-$shared_ptr@UBroadcastDVRActiveAppInfo@@@.c)
 * Callees:
 *     ??0GameConfigInfo@@QAE@XZ @ 0x100B77BE (--0GameConfigInfo@@QAE@XZ.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

_DWORD *__thiscall std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::_Ref_count_obj<BroadcastDVRActiveAppInfo>(
        _DWORD *this)
{
  _DWORD *v2; // esi
  size_t v4; // [esp-4h] [ebp-Ch]

  LODWORD(v4) = 64;
  v2 = this + 4;
  this[1] = 1;
  this[2] = 1;
  *this = &std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::`vftable';
  memset(this + 4, 0, v4);
  GameConfigInfo::GameConfigInfo((GameConfigInfo *)(v2 + 2));
  v2[14] = 0;
  return this;
}
