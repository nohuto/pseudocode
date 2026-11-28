/*
 * XREFs of ?_SetDeferralTimer@CLockScreenCallBroker@@AEAAXU_FILETIME@@@Z @ 0x1802AF2FC
 * Callers:
 *     ?EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z @ 0x1802AE980 (-EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CLockScreenCallBroker::_SetDeferralTimer(HWND *this, struct _FILETIME a2)
{
  DWORD dwLowDateTime; // ebx
  signed __int64 v4; // r8
  signed __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF
  struct _FILETIME v8; // [rsp+38h] [rbp+10h]

  v8 = a2;
  dwLowDateTime = a2.dwLowDateTime;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v4 = SystemTimeAsFileTime.dwLowDateTime + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32);
  v5 = dwLowDateTime + ((unsigned __int64)v8.dwHighDateTime << 32);
  if ( v5 <= v4 )
    LODWORD(v6) = 10;
  else
    v6 = (v5 - v4) / 0x2710uLL;
  SetTimer(this[11], 1uLL, v6, 0LL);
}
