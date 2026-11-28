/*
 * XREFs of SHELL32_LookupFrontIconIndex @ 0x1800B6A50
 * Callers:
 *     <none>
 * Callees:
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x18006304C (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z @ 0x1800B6B54 (-LookupHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     McTemplateU0zd_EtwEventWriteTransfer @ 0x18028F348 (McTemplateU0zd_EtwEventWriteTransfer.c)
 */

__int64 __fastcall SHELL32_LookupFrontIconIndex(unsigned __int16 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r14d
  unsigned int v5; // esi
  _RTL_CRITICAL_SECTION *v7; // rax
  unsigned int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  CIconCache *v14; // rbx
  const unsigned __int16 *v15; // rbp
  unsigned int v16; // eax
  unsigned int v17; // ebx
  _RTL_CRITICAL_SECTION *v18; // rax
  _DWORD *v20; // rbx
  __int64 v21; // [rsp+20h] [rbp-58h]
  char v22[16]; // [rsp+30h] [rbp-48h] BYREF
  char v23[16]; // [rsp+40h] [rbp-38h] BYREF

  v4 = a3;
  v5 = a2;
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1, a2, a3, a4);
  EnterCriticalSection(v7);
  v8 = -1;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized(v9)
    || (v20 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v20 == GetCurrentThreadId()) )
  {
    v14 = g_pIconCache;
    if ( g_pIconCache )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(v11, &IconCache_LookupIcon_Start, v12, 1u, (PEVENT_DATA_DESCRIPTOR)v22);
      v15 = LowercaseHashItem(
              (__int64 (__fastcall *)(struct _HashTable **, WCHAR *))FindHashItem,
              *((struct _HashTable ***)v14 + 7),
              a1);
      v16 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed((char *)v14 + 8, v15, v5, v4, v21);
      LOBYTE(v11) = BYTE3(Microsoft_Windows_Shell_CoreEnableBits);
      v17 = v16;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(v11, &IconCache_LookupIcon_Stop, v12, 1u, (PEVENT_DATA_DESCRIPTOR)v23);
        LOBYTE(v11) = BYTE3(Microsoft_Windows_Shell_CoreEnableBits);
      }
      if ( v17 == -1 && (v11 & 1) != 0 )
        McTemplateU0zd_EtwEventWriteTransfer(v11, v10, v15, v5);
      v8 = v17;
    }
  }
  v18 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v11, v10, v12, v13);
  LeaveCriticalSection(v18);
  return v8;
}
