/*
 * XREFs of ?ClearHistory@CTypeAheadFramework@@UAGJXZ @ 0x69CA9050
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?CreateHistoryKeyForPackageIfEnabled@@YGJPBG00KPAPAUHKEY__@@@Z @ 0x69CAB7B2 (-CreateHistoryKeyForPackageIfEnabled@@YGJPBG00KPAPAUHKEY__@@@Z.c)
 */

int __stdcall CTypeAheadFramework::ClearHistory(const unsigned __int16 **this)
{
  signed int HistoryKeyForPackageIfEnabled; // esi
  NTSTATUS v2; // eax
  signed int v3; // eax
  HKEY v4; // eax
  unsigned int v6; // [esp+0h] [ebp-20h]
  HKEY *v7; // [esp+4h] [ebp-1Ch]
  HKEY hkey[3]; // [esp+10h] [ebp-10h] BYREF
  int v9; // [esp+1Ch] [ebp-4h]

  hkey[0] = 0;
  v9 = 0;
  HistoryKeyForPackageIfEnabled = CreateHistoryKeyForPackageIfEnabled(
                                    this[23],
                                    (const unsigned __int16 *)0xF003F,
                                    (const unsigned __int16 *)hkey,
                                    v6,
                                    v7);
  if ( HistoryKeyForPackageIfEnabled >= 0 )
  {
    v2 = SHDeleteKeyW(hkey[0], 0);
    v3 = RtlNtStatusToDosError(v2);
    HistoryKeyForPackageIfEnabled = v3;
    if ( v3 > 0 )
      HistoryKeyForPackageIfEnabled = (unsigned __int16)v3 | 0x80070000;
  }
  if ( HistoryKeyForPackageIfEnabled == -2147024893 || HistoryKeyForPackageIfEnabled == -2147024846 )
    HistoryKeyForPackageIfEnabled = 0;
  v9 = 1;
  v4 = hkey[0];
  hkey[0] = 0;
  if ( v4 )
    RegCloseKey(v4);
  return HistoryKeyForPackageIfEnabled;
}
