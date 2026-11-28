/*
 * XREFs of ?SetComponentWindowSite@ComponentUIHostedAppFrame@@UAGJPAUICoreWindowSite@Core@UI@Windows@@@Z @ 0x10321600
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RepositionComponentWindows@ComponentUIHostedAppFrame@@UAGJPBUtagRECT@@@Z @ 0x10321400 (-RepositionComponentWindows@ComponentUIHostedAppFrame@@UAGJPBUtagRECT@@@Z.c)
 */

void *__stdcall ComponentUIHostedAppFrame::SetComponentWindowSite(ComponentUIHostedAppFrame *this, IUnknown *pUnk)
{
  int v2; // ecx
  void *AgileReference; // eax
  void *v4; // esi
  void *v6; // eax
  unsigned int v7; // [esp-14h] [ebp-20h]
  unsigned int v8; // [esp-14h] [ebp-20h]
  const char *v9; // [esp-10h] [ebp-1Ch]
  const char *v10; // [esp-10h] [ebp-1Ch]
  int v11; // [esp-Ch] [ebp-18h]
  int v12; // [esp-Ch] [ebp-18h]
  void *retaddr; // [esp+10h] [ebp+4h]

  v2 = *((_DWORD *)this + 14);
  *((_DWORD *)this + 14) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  AgileReference = (void *)RoGetAgileReference(
                             AGILEREFERENCE_DEFAULT,
                             &_GUID_b66132c2_cabe_4dd6_9936_f38ccfda5288,
                             pUnk,
                             (IAgileReference **)this + 14);
  v4 = AgileReference;
  if ( (int)AgileReference >= 0 )
  {
    v6 = (void *)ComponentUIHostedAppFrame::RepositionComponentWindows(
                   this,
                   (const struct tagRECT *)((char *)this + 72));
    if ( (int)v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        v6,
        v7,
        v9,
        v11);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      1681,
      (int)retaddr,
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\com.h",
      AgileReference,
      v7,
      v9,
      v11);
    wil::details::in1diag3::Return_Hr(
      541,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      v4,
      v8,
      v10,
      v12);
    return v4;
  }
}
