/*
 * XREFs of sub_180061378 @ 0x180061378
 * Callers:
 *     sub_18009A584 @ 0x18009A584 (sub_18009A584.c)
 * Callees:
 *     sub_180061430 @ 0x180061430 (sub_180061430.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1802A098C @ 0x1802A098C (sub_1802A098C.c)
 */

void __fastcall sub_180061378(HWND *a1)
{
  _RTL_CRITICAL_SECTION *v2; // rax
  __int64 v3; // rax
  void *v4; // rbx
  _RTL_CRITICAL_SECTION *v5; // rax

  v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csSCN();
  EnterCriticalSection(v2);
  if ( !*a1 || !IsWindow(*a1) )
  {
    *a1 = 0LL;
    v3 = sub_180114470(296LL, &unk_180704D38);
    if ( v3 )
      v4 = (void *)sub_180061430(v3, a1);
    else
      v4 = 0LL;
    if ( v4 && !SHCreateThread((LPTHREAD_START_ROUTINE)pfnThreadProc, v4, 0x218u, pfnCallback) )
      sub_1802A098C(v4);
  }
  v5 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csSCN();
  LeaveCriticalSection(v5);
}
