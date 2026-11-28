/*
 * XREFs of ?InitClientRevisionNumber@@YGHPAT_RTL_RUN_ONCE@@PAXPAPAX@Z @ 0x103DE630
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 */

BOOL __thiscall InitClientRevisionNumber(const unsigned __int16 *this, PINIT_ONCE a2, PVOID a3, PVOID *a4)
{
  int pvData; // [esp+0h] [ebp-4h] BYREF
  unsigned int *savedregs; // [esp+4h] [ebp+0h]

  if ( SHRegGetDWORD(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)&stru_10095C5C,
         &pvData,
         this,
         savedregs) >= 0
    && pvData > g_clientRevisionNumber )
  {
    g_clientRevisionNumber = pvData;
  }
  return 1;
}
