/*
 * XREFs of sub_18028FB0C @ 0x18028FB0C
 * Callers:
 *     SHELL32_907 @ 0x180290540 (SHELL32_907.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

__int64 __fastcall sub_18028FB0C(__int64 a1, int a2, __int64 a3, _WORD *a4, _DWORD *a5, _QWORD *a6)
{
  _QWORD *v7; // rbx
  _RTL_CRITICAL_SECTION *v10; // rax
  int v11; // esi
  unsigned __int16 *v12; // rax
  __int64 v13; // rcx
  unsigned __int16 *v14; // rbx
  _RTL_CRITICAL_SECTION *v15; // rax

  v7 = qword_180702440;
  *a4 = 0;
  *a6 = 0LL;
  *a5 = 0;
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v10);
  v11 = -2147467259;
  v12 = (unsigned __int16 *)sub_180040E20(v7[5], a2);
  v14 = v12;
  if ( v12 )
  {
    v13 = (*v12 & 3u) - 1;
    if ( (*v12 & 3) == 1 )
    {
      v11 = sub_180092E30(a4, a3, *((_QWORD *)v12 + 1));
      if ( v11 >= 0 )
        *a5 = *((_DWORD *)v14 + 4);
    }
    else if ( (*v12 & 3) == 2 )
    {
      v11 = sub_1800358A8(*((char **)v12 + 1), a6);
    }
  }
  v15 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v13);
  LeaveCriticalSection(v15);
  return (unsigned int)v11;
}
