/*
 * XREFs of ?SetComponentWindowSite@ComponentUIHostedAppFrame@@UEAAJPEAUICoreWindowSite@Core@UI@Windows@@@Z @ 0x18031C1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z @ 0x18031BF40 (-RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z.c)
 */

__int64 __fastcall ComponentUIHostedAppFrame::SetComponentWindowSite(ComponentUIHostedAppFrame *this, IUnknown *pUnk)
{
  IAgileReference **v2; // rdi
  __int64 v4; // rcx
  HRESULT AgileReference; // eax
  unsigned __int32 v7; // edi
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (IAgileReference **)((char *)this + 104);
  v4 = *((_QWORD *)this + 13);
  *v2 = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_b66132c2_cabe_4dd6_9936_f38ccfda5288, pUnk, v2);
  v7 = AgileReference;
  if ( AgileReference >= 0 )
  {
    v9 = ComponentUIHostedAppFrame::RepositionComponentWindows(this, (struct tagRECT *)((char *)this + 132));
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x221,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)(unsigned int)v9);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x691,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\com.h",
      (const char *)(unsigned int)AgileReference);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21D,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      (const char *)v7);
    return v7;
  }
}
