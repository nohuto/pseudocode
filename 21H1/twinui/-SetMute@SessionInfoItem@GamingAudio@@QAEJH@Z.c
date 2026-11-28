/*
 * XREFs of ?SetMute@SessionInfoItem@GamingAudio@@QAEJH@Z @ 0x10279FD3
 * Callers:
 *     ?SetMute@AppList@GamingAudio@@QAEJHH@Z @ 0x10279F42 (-SetMute@AppList@GamingAudio@@QAEJHH@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __userpurge GamingAudio::SessionInfoItem::SetMute@<eax>(
        GamingAudio::SessionInfoItem *this@<ecx>,
        unsigned int a2@<ebx>,
        int a3)
{
  int v4; // eax
  void *v6; // eax
  void *v7; // esi
  const char *v8; // [esp+0h] [ebp-8h]
  const char *v9; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v4 = *((_DWORD *)this + 178);
  if ( v4 )
  {
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int, int, _DWORD))(*(_DWORD *)v4 + 20))(
                   *(_DWORD *)(*(_DWORD *)v4 + 20),
                   v4,
                   a3,
                   0);
    v7 = v6;
    if ( (int)v6 >= 0 )
    {
      *((_DWORD *)this + 10) = a3;
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        232,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        v6,
        a2,
        v8,
        (int)v9);
      return (int)v7;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      229,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
      (void *)0x80004003,
      (unsigned int)v8,
      v9,
      savedregs);
    return -2147467261;
  }
}
