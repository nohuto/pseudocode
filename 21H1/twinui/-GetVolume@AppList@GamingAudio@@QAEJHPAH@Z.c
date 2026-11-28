/*
 * XREFs of ?GetVolume@AppList@GamingAudio@@QAEJHPAH@Z @ 0x102793FB
 * Callers:
 *     ?GetVolume@GamingOverlayExperienceManager@@UAGJHPAH@Z @ 0x10270480 (-GetVolume@GamingOverlayExperienceManager@@UAGJHPAH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 */

int __thiscall GamingAudio::AppList::GetVolume(GamingAudio::AppList *this, int a2, int *a3)
{
  char *v4; // ebx
  int *v5; // esi
  int *v6; // edi
  int v7; // eax
  unsigned int v9; // [esp+0h] [ebp-14h]
  const char *v10; // [esp+4h] [ebp-10h]
  int v11; // [esp+8h] [ebp-Ch]
  void (__stdcall *v12)(LPCRITICAL_SECTION); // [esp+Ch] [ebp-8h] BYREF
  char *v13; // [esp+10h] [ebp-4h] BYREF
  void *retaddr; // [esp+18h] [ebp+4h]

  v4 = (char *)this + 56;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v5 = (int *)*((_DWORD *)this + 21);
  v6 = (int *)*((_DWORD *)this + 22);
  while ( v5 != v6 )
  {
    v7 = *v5;
    if ( *v5
      || (wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
            (void *)0x80004003,
            v9,
            v10,
            v11),
          (v7 = *v5) != 0) )
    {
      if ( a2 == *(_DWORD *)(v7 + 28) )
      {
        *a3 = (int)(*(float *)(v7 + 36) * 100.0);
        break;
      }
    }
    ++v5;
  }
  if ( v4 )
  {
    v13 = v4;
    v12 = LeaveCriticalSection;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, &v13);
  }
  return 0;
}
