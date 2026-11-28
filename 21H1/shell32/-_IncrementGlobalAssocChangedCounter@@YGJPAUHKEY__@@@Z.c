/*
 * XREFs of ?_IncrementGlobalAssocChangedCounter@@YGJPAUHKEY__@@@Z @ 0x6991465F
 * Callers:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall _IncrementGlobalAssocChangedCounter(HKEY this)
{
  LSTATUS v2; // eax
  unsigned int v3; // esi
  bool v4; // sf
  DWORD pcbData; // [esp+8h] [ebp-Ch] BYREF
  int pvData; // [esp+Ch] [ebp-8h] BYREF

  pvData = 1;
  pcbData = 4;
  if ( !SHRegGetValueW(
          this,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
          L"GlobalAssocChangedCounter",
          16,
          0,
          &pvData,
          &pcbData) )
    ++pvData;
  v2 = SHRegSetValue(
         this,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
         L"GlobalAssocChangedCounter",
         16,
         4u,
         &pvData,
         pcbData);
  v3 = v2;
  v4 = v2 < 0;
  if ( v2 > 0 )
  {
    v3 = (unsigned __int16)v2 | 0x80070000;
    v4 = 1;
  }
  if ( !v4 )
    SHGlobalCounterIncrement(GLOBALCOUNTER_ASSOCCHANGED);
  return v3;
}
