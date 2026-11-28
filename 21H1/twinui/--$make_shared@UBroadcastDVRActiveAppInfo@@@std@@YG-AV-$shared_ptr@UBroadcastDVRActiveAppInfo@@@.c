/*
 * XREFs of ??$make_shared@UBroadcastDVRActiveAppInfo@@@std@@YG?AV?$shared_ptr@UBroadcastDVRActiveAppInfo@@@0@XZ @ 0x100B7747
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x100BA3D0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW.c)
 * Callees:
 *     ??0?$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@QAE@XZ @ 0x100B7788 (--0-$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 */

_DWORD *__thiscall std::make_shared<BroadcastDVRActiveAppInfo>(_DWORD *this)
{
  int v2; // esi
  void *v3; // eax

  v2 = 0;
  v3 = operator new(0x50u);
  if ( v3 )
    v2 = std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::_Ref_count_obj<BroadcastDVRActiveAppInfo>(v3);
  this[1] = v2;
  *this = v2 + 16;
  return this;
}
