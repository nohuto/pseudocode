/*
 * XREFs of ?CleanUpLog@CUADBLog@@QAEJXZ @ 0x69C97163
 * Callers:
 *     ?CleanUpLogger@CUserAssist@@UAGJPBU_GUID@@@Z @ 0x69C96A50 (-CleanUpLogger@CUserAssist@@UAGJPBU_GUID@@@Z.c)
 * Callees:
 *     ?_LockLong@CUADBLog@@IAEXXZ @ 0x698E0449 (-_LockLong@CUADBLog@@IAEXXZ.c)
 *     ?_UnlockLong@CUADBLog@@IAEJXZ @ 0x6995FE69 (-_UnlockLong@CUADBLog@@IAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CUADBLog::CleanUpLog(HKEY *this)
{
  LSTATUS v2; // eax
  signed int v3; // esi
  LSTATUS v4; // eax
  bool v5; // sf
  int result; // eax
  HKEY v7; // [esp-30h] [ebp-250h]
  HKEY v8; // [esp-20h] [ebp-240h]
  DWORD cchValueName; // [esp+Ch] [ebp-214h] BYREF
  DWORD cValues; // [esp+10h] [ebp-210h] BYREF
  WCHAR ValueName[260]; // [esp+14h] [ebp-20Ch] BYREF

  CUADBLog::_LockLong((CUADBLog *)this);
  v7 = this[288];
  cValues = 0;
  v2 = RegQueryInfoKeyW(v7, 0, 0, 0, 0, 0, 0, &cValues, 0, 0, 0, 0);
  v3 = v2;
  if ( v2 > 0 )
    v3 = (unsigned __int16)v2 | 0x80070000;
  while ( (int)cValues > 0 && v3 >= 0 )
  {
    cchValueName = 260;
    v8 = this[288];
    v4 = RegEnumValueW(v8, --cValues, ValueName, &cchValueName, 0, 0, 0, 0);
    v3 = v4;
    v5 = v4 < 0;
    if ( v4 > 0 )
    {
      v3 = (unsigned __int16)v4 | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
      RegDeleteValueW(this[288], ValueName);
  }
  CUADBLog::_UnlockLong((CUADBLog *)this);
  result = v3;
  this[290] = (HKEY)1;
  return result;
}
