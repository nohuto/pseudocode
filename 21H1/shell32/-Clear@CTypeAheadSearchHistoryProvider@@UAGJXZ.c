/*
 * XREFs of ?Clear@CTypeAheadSearchHistoryProvider@@UAGJXZ @ 0x69CA8560
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CreateHistoryKeyForExplorer@@YGJPBG0KPAPAUHKEY__@@@Z @ 0x69CA85EC (-CreateHistoryKeyForExplorer@@YGJPBG0KPAPAUHKEY__@@@Z.c)
 */

int __stdcall CTypeAheadSearchHistoryProvider::Clear(CTypeAheadSearchHistoryProvider *this)
{
  signed int HistoryKeyForExplorer; // edi
  NTSTATUS v2; // eax
  signed int v3; // eax
  int v4; // ecx
  unsigned int v6; // [esp+0h] [ebp-34h]
  HKEY *v7; // [esp+4h] [ebp-30h]
  HKEY hkey; // [esp+10h] [ebp-24h] BYREF
  _BYTE v9[28]; // [esp+14h] [ebp-20h] BYREF
  int v10; // [esp+30h] [ebp-4h]

  hkey = 0;
  v10 = 0;
  HistoryKeyForExplorer = CreateHistoryKeyForExplorer(
                            (const unsigned __int16 *)0xF003F,
                            (const unsigned __int16 *)&hkey,
                            v6,
                            v7);
  if ( HistoryKeyForExplorer >= 0 )
  {
    v2 = SHDeleteKeyW(hkey, 0);
    v3 = RtlNtStatusToDosError(v2);
    HistoryKeyForExplorer = v3;
    if ( v3 > 0 )
      HistoryKeyForExplorer = (unsigned __int16)v3 | 0x80070000;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v4,
        (const EVENT_DESCRIPTOR *)TypeAhead_SearchHistoryCleared_Info,
        v4,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v9);
  }
  v10 = 1;
  if ( hkey )
    RegCloseKey(hkey);
  return HistoryKeyForExplorer;
}
