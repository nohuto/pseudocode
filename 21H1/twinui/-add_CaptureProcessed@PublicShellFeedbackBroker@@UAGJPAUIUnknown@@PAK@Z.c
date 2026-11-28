/*
 * XREFs of ?add_CaptureProcessed@PublicShellFeedbackBroker@@UAGJPAUIUnknown@@PAK@Z @ 0x10266EB0
 * Callers:
 *     ?Advise@PublicShellFeedbackBroker@@UAGJPAUIUnknown@@PAK@Z @ 0x10265D00 (-Advise@PublicShellFeedbackBroker@@UAGJPAUIUnknown@@PAK@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

int __stdcall PublicShellFeedbackBroker::add_CaptureProcessed(
        PublicShellFeedbackBroker *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  struct IUnknown *v3; // eax
  void *v4; // eax
  unsigned int v5; // eax
  int v6; // ecx
  unsigned int v8; // [esp+0h] [ebp-24h]
  const char *v9; // [esp+4h] [ebp-20h]
  int v10; // [esp+8h] [ebp-1Ch]
  _DWORD v11[4]; // [esp+10h] [ebp-14h] BYREF
  int v12; // [esp+20h] [ebp-4h]
  void *retaddr; // [esp+28h] [ebp+4h]

  v12 = 0;
  v3 = a2;
  if ( !a2 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (void *)0x80070057,
      v8,
      v9,
      v10);
  while ( 1 )
  {
    while ( !a3 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
        (void *)0x80004003,
        v8,
        v9,
        v10);
    v11[0] = 0;
    LOBYTE(v12) = 1;
    v4 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, _DWORD *))v3->QueryInterface)(
                   v3->QueryInterface,
                   v3,
                   &_GUID_b72baf4e_ecfe_4835_8f09_4973f7503317,
                   v11);
    if ( (int)v4 >= 0 )
      break;
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      v4,
      v8,
      v9,
      v10);
  }
  v5 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 9) + 16))(*((_DWORD *)this + 9), v11[0]);
  LOBYTE(v12) = 0;
  v6 = v11[0];
  *a3 = v5;
  if ( v6 )
  {
    v11[0] = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return 0;
}
