/*
 * XREFs of _SHELL32_LookupFrontIconIndex@12 @ 0x6991EB90
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QAEHPBGHIPAPAULOOKUP_ENTRY@@@Z @ 0x6991EC42 (-LookupHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QAEHPBGHIPAPAULOOKUP_ENTRY@@@Z.c)
 *     ?LowercaseHashItem@@YGPBGP6GPBGPAPAU_HashTable@@PBG@Z01@Z @ 0x6991F8AA (-LowercaseHashItem@@YGPBGP6GPBGPAPAU_HashTable@@PBG@Z01@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _McTemplateU0zd_EtwEventWriteTransfer@16 @ 0x69AA65BF (_McTemplateU0zd_EtwEventWriteTransfer@16.c)
 */

int __stdcall SHELL32_LookupFrontIconIndex(
        const unsigned __int16 *(__stdcall *a1)(struct _HashTable **, const unsigned __int16 *),
        int a2,
        int a3)
{
  _RTL_CRITICAL_SECTION *v3; // eax
  int v4; // edi
  int v5; // ecx
  int v6; // ecx
  int v7; // eax
  int v8; // ecx
  int v9; // esi
  _RTL_CRITICAL_SECTION *v10; // eax
  _DWORD *v12; // esi
  struct _HashTable **v13; // [esp+0h] [ebp-30h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-2Ch]
  const unsigned __int16 *(__stdcall *v15)(struct _HashTable **, const unsigned __int16 *); // [esp+8h] [ebp-28h]
  char v16[16]; // [esp+Ch] [ebp-24h] BYREF
  char v17[16]; // [esp+1Ch] [ebp-14h] BYREF

  v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v3);
  v4 = -1;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized()
    || (v12 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v12 == GetCurrentThreadId()) )
  {
    if ( g_pIconCache )
    {
      if ( (byte_69D46943 & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          v5,
          (const EVENT_DESCRIPTOR *)IconCache_LookupIcon_Start,
          v5,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v17);
      v15 = (const unsigned __int16 *(__stdcall *)(struct _HashTable **, const unsigned __int16 *))LowercaseHashItem(
                                                                                                     a1,
                                                                                                     v13,
                                                                                                     v14);
      v7 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed(v15, a2, a3, v6);
      LOBYTE(v8) = byte_69D46943;
      v9 = v7;
      if ( (byte_69D46943 & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(
          v8,
          (const EVENT_DESCRIPTOR *)IconCache_LookupIcon_Stop,
          v8,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v16);
        LOBYTE(v8) = byte_69D46943;
      }
      if ( v9 == -1 && (v8 & 1) != 0 )
        McTemplateU0zd_EtwEventWriteTransfer(v15, a2);
      v4 = v9;
    }
  }
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v10);
  return v4;
}
