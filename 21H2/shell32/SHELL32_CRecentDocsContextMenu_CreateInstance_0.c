/*
 * XREFs of SHELL32_CRecentDocsContextMenu_CreateInstance_0 @ 0x1803D98D0
 * Callers:
 *     SHELL32_CRecentDocsContextMenu_CreateInstance @ 0x1802CBEB0 (SHELL32_CRecentDocsContextMenu_CreateInstance.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHELL32_CRecentDocsContextMenu_CreateInstance_0(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(0x38uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = 0LL;
    *((_DWORD *)v6 + 9) = 0;
    v6[3] = 0LL;
    v6[5] = 0LL;
    v6[6] = 0LL;
    *((_DWORD *)v6 + 8) = 1;
    *v6 = off_1805E41D8;
    v6[1] = off_1805E4168;
    v6[2] = off_1805E4138;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v7)(v7, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  return v5;
}
