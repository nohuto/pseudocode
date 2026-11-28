/*
 * XREFs of ?SetVolume@AppList@GamingAudio@@QAEJHH@Z @ 0x1027A041
 * Callers:
 *     ?SetVolume@GamingOverlayExperienceManager@@UAGJHH@Z @ 0x10274950 (-SetVolume@GamingOverlayExperienceManager@@UAGJHH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?SetVolume@SessionInfoItem@GamingAudio@@QAEJH@Z @ 0x1027A0D2 (-SetVolume@SessionInfoItem@GamingAudio@@QAEJH@Z.c)
 */

int __thiscall GamingAudio::AppList::SetVolume(GamingAudio::AppList *this, int a2, int a3)
{
  char *v4; // ebx
  GamingAudio::SessionInfoItem **v5; // esi
  GamingAudio::SessionInfoItem **v6; // edi
  GamingAudio::SessionInfoItem *v7; // ecx
  int v8; // esi
  unsigned int v10; // [esp+0h] [ebp-28h]
  const char *v11; // [esp+4h] [ebp-24h]
  int v12; // [esp+8h] [ebp-20h]
  void (__stdcall *v13)(LPCRITICAL_SECTION); // [esp+14h] [ebp-14h] BYREF
  char *v14; // [esp+18h] [ebp-10h] BYREF
  int v15; // [esp+24h] [ebp-4h]
  void *retaddr; // [esp+2Ch] [ebp+4h]

  v4 = (char *)this + 56;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v15 = 0;
  v5 = (GamingAudio::SessionInfoItem **)*((_DWORD *)this + 21);
  v6 = (GamingAudio::SessionInfoItem **)*((_DWORD *)this + 22);
  while ( v5 != v6 )
  {
    v7 = *v5;
    if ( *v5
      || (wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
            (void *)0x80004003,
            v10,
            v11,
            v12),
          (v7 = *v5) != 0) )
    {
      if ( a2 == *((_DWORD *)v7 + 7) )
      {
        v8 = GamingAudio::SessionInfoItem::SetVolume(v7, a3);
        goto LABEL_9;
      }
    }
    ++v5;
  }
  v8 = 0;
LABEL_9:
  v15 = -1;
  if ( v4 )
  {
    v14 = v4;
    v13 = LeaveCriticalSection;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, &v14);
  }
  return v8;
}
