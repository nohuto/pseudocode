/*
 * XREFs of ?SetMute@AppList@GamingAudio@@QEAAJHH@Z @ 0x18025352C
 * Callers:
 *     ?SetMute@GamingOverlayExperienceManager@@UEAAJHH@Z @ 0x18024C020 (-SetMute@GamingOverlayExperienceManager@@UEAAJHH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetMute@SessionInfoItem@GamingAudio@@QEAAJH@Z @ 0x180253600 (-SetMute@SessionInfoItem@GamingAudio@@QEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GamingAudio::AppList::SetMute(GamingAudio::AppList *this, int a2, int a3)
{
  _RTL_CRITICAL_SECTION *v6; // rsi
  GamingAudio::SessionInfoItem **v7; // rbx
  GamingAudio::SessionInfoItem **v8; // rdi
  GamingAudio::SessionInfoItem *v9; // rcx
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 112);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  v7 = (GamingAudio::SessionInfoItem **)*((_QWORD *)this + 20);
  v8 = (GamingAudio::SessionInfoItem **)*((_QWORD *)this + 21);
  while ( v7 != v8 )
  {
    v9 = *v7;
    if ( *v7
      || (wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x20C,
            (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
            (const char *)0x80004003LL),
          (v9 = *v7) != 0LL) )
    {
      if ( a2 == *((_DWORD *)v9 + 12) )
      {
        v10 = GamingAudio::SessionInfoItem::SetMute(v9, a3);
        goto LABEL_9;
      }
    }
    ++v7;
  }
  v10 = 0;
LABEL_9:
  if ( v6 )
    LeaveCriticalSection(v6);
  return v10;
}
