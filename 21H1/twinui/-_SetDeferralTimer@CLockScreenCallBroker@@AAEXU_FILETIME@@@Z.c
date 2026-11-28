/*
 * XREFs of ?_SetDeferralTimer@CLockScreenCallBroker@@AAEXU_FILETIME@@@Z @ 0x102C7F9C
 * Callers:
 *     ?EndCall@CLockScreenCallBroker@@UAGJABU_GUID@@U_FILETIME@@@Z @ 0x102C77D0 (-EndCall@CLockScreenCallBroker@@UAGJABU_GUID@@U_FILETIME@@@Z.c)
 * Callees:
 *     __aulldiv @ 0x10127C40 (__aulldiv.c)
 */

void __thiscall CLockScreenCallBroker::_SetDeferralTimer(HWND *this, struct _FILETIME a2)
{
  unsigned __int64 v3; // rax
  UINT_PTR v4; // [esp-Ch] [ebp-28h]
  void (__cdecl *v5)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-1Ch]
  _FILETIME SystemTimeAsFileTime; // [esp+14h] [ebp-8h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( *(_QWORD *)&a2 <= *(__int64 *)&SystemTimeAsFileTime )
    LODWORD(v3) = 10;
  else
    v3 = (*(_QWORD *)&a2 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
  HIDWORD(v4) = v3;
  LODWORD(v4) = 1;
  SetTimer(this[12], v4, 0, v5);
}
