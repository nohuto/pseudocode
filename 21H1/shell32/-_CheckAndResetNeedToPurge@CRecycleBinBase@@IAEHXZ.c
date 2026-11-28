/*
 * XREFs of ?_CheckAndResetNeedToPurge@CRecycleBinBase@@IAEHXZ @ 0x69C53F1A
 * Callers:
 *     ?Compact@CRecycleBinBase@@UAGJXZ @ 0x69C530E0 (-Compact@CRecycleBinBase@@UAGJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CRecycleBinBase::_CheckAndResetNeedToPurge(CRecycleBinBase *this)
{
  HKEY v3; // [esp-18h] [ebp-2Ch]
  DWORD cbData; // [esp+8h] [ebp-Ch] BYREF
  BYTE Data[4]; // [esp+Ch] [ebp-8h] BYREF

  cbData = 4;
  v3 = (HKEY)*((_DWORD *)this + 10);
  *(_DWORD *)Data = 0;
  if ( !RegQueryValueExW(v3, L"NeedToPurge", 0, 0, Data, &cbData) && *(_DWORD *)Data == 1 )
    RegDeleteValueW(*((HKEY *)this + 10), L"NeedToPurge");
  return *(_DWORD *)Data;
}
