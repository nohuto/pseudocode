/*
 * XREFs of ?HandleSimpleVolumeChanged@SessionInfoItem@GamingAudio@@QAEXMHPBU_GUID@@@Z @ 0x10279584
 * Callers:
 *     ?OnSimpleVolumeChanged@SessionInfoItem@GamingAudio@@UAGJMHPBU_GUID@@@Z @ 0x10279CE0 (-OnSimpleVolumeChanged@SessionInfoItem@GamingAudio@@UAGJMHPBU_GUID@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ?RelaySimpleVolumeChanged@SessionInfoItem@GamingAudio@@QAEXXZ @ 0x10279DD4 (-RelaySimpleVolumeChanged@SessionInfoItem@GamingAudio@@QAEXXZ.c)
 */

void __thiscall GamingAudio::SessionInfoItem::HandleSimpleVolumeChanged(
        GamingAudio::SessionInfoItem *this,
        float a2,
        int a3,
        const struct _GUID *a4)
{
  int v5; // esi
  int v6; // eax
  unsigned int v7; // [esp+0h] [ebp-8h]
  const char *v8; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  if ( *((_DWORD *)this + 178)
    || (wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
          (void *)0x80004003,
          v7,
          v8,
          savedregs),
        *((_DWORD *)this + 178)) )
  {
    v5 = (int)(*((float *)this + 9) * 100.0);
    v6 = *((_DWORD *)this + 10);
    *((float *)this + 9) = a2;
    *((_DWORD *)this + 10) = a3;
    if ( v5 != (int)(100.0 * a2) || v6 != a3 )
      GamingAudio::SessionInfoItem::RelaySimpleVolumeChanged(this);
  }
}
