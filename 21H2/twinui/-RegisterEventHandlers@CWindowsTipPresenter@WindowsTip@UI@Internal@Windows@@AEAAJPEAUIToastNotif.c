/*
 * XREFs of ?RegisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastNotification@Notifications@35@@Z @ 0x1803B84F8
 * Callers:
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_11d6832136321861981f43dc33773a02___ @ 0x1803B2BA8 (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_11d6832136321861981f43dc337.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$Initialize@UIToastNotification@Notifications@UI@Windows@@@?$GitPtrSupportsAgile@UIToastNotification@Notifications@UI@Windows@@@Internal@Windows@@QEAAJPEAUIToastNotification@Notifications@UI@2@@Z @ 0x1803B2F44 (--$Initialize@UIToastNotification@Notifications@UI@Windows@@@-$GitPtrSupportsAgile@UIToastNotifi.c)
 *     ?UnregisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803BC4A4 (-UnregisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RegisterEventHandlers(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
        IUnknown *a2)
{
  int v4; // eax
  RTL_SRWLOCK *v5; // rsi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UnregisterEventHandlers(this);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3C9,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v4);
  v5 = (RTL_SRWLOCK *)((char *)this + 384);
  AcquireSRWLockExclusive((PSRWLOCK)this + 48);
  v6 = Windows::Internal::GitPtrSupportsAgile<Windows::UI::Notifications::IToastNotification>::Initialize<Windows::UI::Notifications::IToastNotification>(
         (__int64 *)this + 37,
         a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 975LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v6);
    if ( this != (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)-384LL )
      ReleaseSRWLockExclusive(v5);
    return v7;
  }
  v6 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, char *))a2->__vftable[3].Release)(
         a2,
         ((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
         (char *)this + 272);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 977LL;
    goto LABEL_11;
  }
  v6 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, char *))a2->__vftable[3].QueryInterface)(
         a2,
         ((unsigned __int64)this + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
         (char *)this + 280);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 978LL;
    goto LABEL_11;
  }
  v6 = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, char *))a2->__vftable[4].AddRef)(
         a2,
         ((unsigned __int64)this + 32) & -(__int64)(this != 0LL),
         (char *)this + 288);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 979LL;
    goto LABEL_11;
  }
  if ( this != (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)-384LL )
    ReleaseSRWLockExclusive(v5);
  return 0LL;
}
