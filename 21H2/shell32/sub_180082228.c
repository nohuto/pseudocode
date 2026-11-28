/*
 * XREFs of sub_180082228 @ 0x180082228
 * Callers:
 *     sub_18008239C @ 0x18008239C (sub_18008239C.c)
 *     sub_1802D8410 @ 0x1802D8410 (sub_1802D8410.c)
 * Callees:
 *     SHELL32_660 @ 0x18006B720 (SHELL32_660.c)
 *     sub_1800828D8 @ 0x1800828D8 (sub_1800828D8.c)
 *     SHELL32_AddToBackIconTable_0 @ 0x18008297C (SHELL32_AddToBackIconTable_0.c)
 *     sub_180084898 @ 0x180084898 (sub_180084898.c)
 */

__int64 __fastcall sub_180082228(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  _RTL_CRITICAL_SECTION *v4; // rax
  __int64 v5; // r8
  __int64 v6; // rcx
  _RTL_CRITICAL_SECTION *v7; // rax
  _DWORD *v9; // rbx
  int v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = -1;
  v10 = -1;
  if ( !(unsigned int)sub_180084898() )
  {
    SHELL32_660(1);
    if ( !(unsigned int)sub_180084898() )
      return 0xFFFFFFFFLL;
  }
  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v3);
  EnterCriticalSection(v4);
  v5 = *(unsigned int *)(a1 + 32);
  if ( (v5 & 0x10) != 0
    || (v10 = sub_1800828D8(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 24), v5), v2 = v10, v10 == -1) )
  {
    if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized()
      || (v9 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), GetCurrentThreadId() == *v9) )
    {
      SHELL32_AddToBackIconTable_0(a1, &v10);
      v2 = v10;
    }
  }
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v6);
  LeaveCriticalSection(v7);
  return v2;
}
