/*
 * XREFs of SHELL32_IconCacheCreate_0 @ 0x18005914C
 * Callers:
 *     SHELL32_IconCacheCreate @ 0x180059140 (SHELL32_IconCacheCreate.c)
 *     sub_1800841DC @ 0x1800841DC (sub_1800841DC.c)
 * Callees:
 *     sub_180099C20 @ 0x180099C20 (sub_180099C20.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180290050 @ 0x180290050 (sub_180290050.c)
 */

__int64 SHELL32_IconCacheCreate_0()
{
  unsigned int v0; // edi
  _QWORD *v1; // rbx
  _RTL_CRITICAL_SECTION *v2; // rax
  _RTL_CRITICAL_SECTION *v3; // rax

  v0 = 0;
  v1 = (_QWORD *)sub_1800B8AC0(0x58uLL);
  if ( v1 )
  {
    *v1 = off_1805B51E0;
    v1[1] = 0LL;
    *((_DWORD *)v1 + 4) = 707;
    v1[3] = 0LL;
    *((_DWORD *)v1 + 8) = 15881;
    *((_DWORD *)v1 + 12) = -1;
    v1[5] = 0LL;
    *((_DWORD *)v1 + 18) = 1;
    v1[10] = 0LL;
  }
  else
  {
    v1 = 0LL;
  }
  if ( v1 )
  {
    if ( (int)sub_180099C20(v1) < 0 )
    {
      sub_180290050(v1);
    }
    else
    {
      v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
      EnterCriticalSection(v2);
      qword_180702440 = v1;
      v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
      LeaveCriticalSection(v3);
      dword_180701BC4 = 0;
      return 1;
    }
  }
  return v0;
}
