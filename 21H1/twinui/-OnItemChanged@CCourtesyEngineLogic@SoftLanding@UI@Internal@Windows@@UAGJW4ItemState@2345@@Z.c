/*
 * XREFs of ?OnItemChanged@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UAGJW4ItemState@2345@@Z @ 0x103A2C60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Enqueue@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AAEJABU_FILETIME@@@Z @ 0x103A28EA (-Enqueue@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AAEJABU_FILETIME@@@Z.c)
 */

void *__stdcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::OnItemChanged(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *a1,
        int a2)
{
  DWORD dwHighDateTime; // edx
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-34h]
  const char *v7; // [esp+4h] [ebp-30h]
  int v8; // [esp+8h] [ebp-2Ch]
  struct _FILETIME v9; // [esp+10h] [ebp-24h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+18h] [ebp-1Ch] BYREF
  void (__stdcall *v11)(PSRWLOCK); // [esp+20h] [ebp-14h] BYREF
  _DWORD v12[4]; // [esp+24h] [ebp-10h] BYREF
  int retaddr; // [esp+38h] [ebp+4h]

  AcquireSRWLockExclusive((PSRWLOCK)a1 + 17);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  dwHighDateTime = SystemTimeAsFileTime.dwHighDateTime;
  v9 = SystemTimeAsFileTime;
  if ( a2 )
  {
    if ( (unsigned int)(a2 - 1) <= 2 )
    {
      _InterlockedDecrement((volatile signed __int32 *)a1 + 12);
      v3 = (void *)Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::Enqueue(a1, &v9);
      v4 = v3;
      if ( (int)v3 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          243,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
          v3,
          v6,
          v7,
          v8);
        goto LABEL_7;
      }
    }
  }
  else
  {
    *((_DWORD *)a1 + 15) = SystemTimeAsFileTime.dwLowDateTime;
    *((_DWORD *)a1 + 16) = dwHighDateTime;
    _InterlockedIncrement((volatile signed __int32 *)a1 + 12);
  }
  v4 = 0;
LABEL_7:
  v12[3] = 0;
  if ( a1 != (Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)-68 )
  {
    v11 = ReleaseSRWLockExclusive;
    v12[0] = (char *)a1 + 68;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, v12);
  }
  return v4;
}
