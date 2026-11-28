/*
 * XREFs of ?RelaySimpleVolumeChanged@SessionInfoItem@GamingAudio@@QAEXXZ @ 0x10279DD4
 * Callers:
 *     ?HandleSimpleVolumeChanged@SessionInfoItem@GamingAudio@@QAEXMHPBU_GUID@@@Z @ 0x10279584 (-HandleSimpleVolumeChanged@SessionInfoItem@GamingAudio@@QAEXMHPBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x100ADA67 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Micr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?HandleSessionItemSimpleVolumeChanged@AppList@GamingAudio@@QAEXH@Z @ 0x102794F5 (-HandleSessionItemSimpleVolumeChanged@AppList@GamingAudio@@QAEXH@Z.c)
 */

void __thiscall GamingAudio::SessionInfoItem::RelaySimpleVolumeChanged(GamingAudio::SessionInfoItem *this)
{
  void *v2; // eax
  Microsoft::WRL::Details::WeakReferenceImpl **v3; // ecx
  unsigned int v4; // [esp+0h] [ebp-20h]
  const char *v5; // [esp+4h] [ebp-1Ch]
  int v6; // [esp+8h] [ebp-18h]
  struct IInspectable *v7[3]; // [esp+10h] [ebp-10h] BYREF
  int v8; // [esp+1Ch] [ebp-4h]
  void *retaddr; // [esp+24h] [ebp+4h]

  v7[0] = 0;
  v8 = 0;
  v2 = (void *)Microsoft::WRL::WeakRef::As<IInspectable>((GamingAudio::SessionInfoItem *)((char *)this + 720), v7);
  if ( (int)v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
      v2,
      v4,
      v5,
      v6);
  if ( v7[0] )
  {
    v3 = (Microsoft::WRL::Details::WeakReferenceImpl **)*((_DWORD *)this + 181);
    if ( v3 )
      GamingAudio::AppList::HandleSessionItemSimpleVolumeChanged(v3, *((_DWORD *)this + 7));
  }
  v8 = -1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)v7);
}
