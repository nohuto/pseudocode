/*
 * XREFs of ?Shutdown@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UAGJXZ @ 0x103A2F60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A2DDE (-SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 */

void *__stdcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::Shutdown(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this)
{
  void *v1; // eax
  void *v2; // esi
  unsigned int v4; // [esp+0h] [ebp-24h]
  const char *v5; // [esp+4h] [ebp-20h]
  int v6; // [esp+8h] [ebp-1Ch]
  void (__stdcall *v7)(PSRWLOCK); // [esp+10h] [ebp-14h] BYREF
  _DWORD v8[4]; // [esp+14h] [ebp-10h] BYREF
  int retaddr; // [esp+28h] [ebp+4h]

  AcquireSRWLockExclusive((PSRWLOCK)this + 17);
  v1 = Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::SaveItemTimesToRegistry(this);
  v2 = v1;
  if ( (int)v1 >= 0 )
    v2 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      256,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
      v1,
      v4,
      v5,
      v6);
  v8[3] = 0;
  if ( this != (Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)-68 )
  {
    v7 = ReleaseSRWLockExclusive;
    v8[0] = (char *)this + 68;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v7, v8);
  }
  return v2;
}
