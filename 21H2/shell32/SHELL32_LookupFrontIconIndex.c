/*
 * XREFs of SHELL32_LookupFrontIconIndex @ 0x18004B600
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004B704 @ 0x18004B704 (sub_18004B704.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_18009AF48 @ 0x18009AF48 (sub_18009AF48.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180290698 @ 0x180290698 (sub_180290698.c)
 */

__int64 __fastcall SHELL32_LookupFrontIconIndex(__int64 a1, unsigned int a2, unsigned int a3)
{
  _RTL_CRITICAL_SECTION *v6; // rax
  unsigned int v7; // edi
  __int64 v8; // rcx
  _QWORD *v9; // rbx
  __int64 v10; // rbp
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // ebx
  _RTL_CRITICAL_SECTION *v15; // rax
  _DWORD *v17; // rbx
  char *v18; // [rsp+20h] [rbp-58h]
  char *v19; // [rsp+20h] [rbp-58h]
  char v20; // [rsp+30h] [rbp-48h] BYREF
  char v21; // [rsp+40h] [rbp-38h] BYREF

  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v6);
  v7 = -1;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized()
    || (v17 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v17 == GetCurrentThreadId()) )
  {
    v9 = qword_180702440;
    if ( qword_180702440 )
    {
      if ( (qword_180705B40 & 0x1000000) != 0 )
      {
        v18 = &v20;
        sub_180085790(v8, &unk_180627598);
      }
      v10 = sub_18009AF48(sub_18003F000, v9[7], a1);
      v11 = sub_18004B704(v9 + 1, v10, a2, a3, v18);
      LOBYTE(v13) = BYTE3(qword_180705B40);
      v14 = v11;
      if ( (qword_180705B40 & 0x1000000) != 0 )
      {
        v19 = &v21;
        sub_180085790(v13, &unk_180627638);
        LOBYTE(v13) = BYTE3(qword_180705B40);
      }
      if ( v14 == -1 && (v13 & 1) != 0 )
        sub_180290698(v13, v12, v10, a2, v19);
      v7 = v14;
    }
  }
  v15 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v15);
  return v7;
}
