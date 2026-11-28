/*
 * XREFs of ?RelaySessionExpired@SessionInfoItem@GamingAudio@@QAEXXZ @ 0x10279D7B
 * Callers:
 *     ?OnStateChanged@SessionInfoItem@GamingAudio@@UAGJW4_AudioSessionState@@@Z @ 0x10279D00 (-OnStateChanged@SessionInfoItem@GamingAudio@@UAGJW4_AudioSessionState@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x100ADA67 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Micr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RebuildList@AppList@GamingAudio@@QAEX_N@Z @ 0x10279D37 (-RebuildList@AppList@GamingAudio@@QAEX_N@Z.c)
 */

void __thiscall GamingAudio::SessionInfoItem::RelaySessionExpired(GamingAudio::SessionInfoItem *this)
{
  void *v2; // eax
  GamingAudio::AppList *v3; // ecx
  unsigned int v4; // [esp+0h] [ebp-8h]
  struct IInspectable *v5; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  v5 = 0;
  *((_DWORD *)this + 13) = 0;
  v2 = (void *)Microsoft::WRL::WeakRef::As<IInspectable>((GamingAudio::SessionInfoItem *)((char *)this + 720), &v5);
  if ( (int)v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
      v2,
      v4,
      (const char *)v5,
      savedregs);
  if ( v5 )
  {
    v3 = (GamingAudio::AppList *)*((_DWORD *)this + 181);
    if ( v3 )
      GamingAudio::AppList::RebuildList(v3, 1);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&v5);
}
