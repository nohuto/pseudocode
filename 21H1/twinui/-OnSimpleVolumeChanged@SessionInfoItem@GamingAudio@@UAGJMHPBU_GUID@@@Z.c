/*
 * XREFs of ?OnSimpleVolumeChanged@SessionInfoItem@GamingAudio@@UAGJMHPBU_GUID@@@Z @ 0x10279CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleSimpleVolumeChanged@SessionInfoItem@GamingAudio@@QAEXMHPBU_GUID@@@Z @ 0x10279584 (-HandleSimpleVolumeChanged@SessionInfoItem@GamingAudio@@QAEXMHPBU_GUID@@@Z.c)
 */

int __thiscall GamingAudio::SessionInfoItem::OnSimpleVolumeChanged(
        const struct _GUID *ecx0,
        GamingAudio::SessionInfoItem *this,
        float a3,
        int a4,
        const struct _GUID *a5)
{
  GamingAudio::SessionInfoItem::HandleSimpleVolumeChanged(this, a3, a4, ecx0);
  return 0;
}
