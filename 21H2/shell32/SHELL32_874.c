/*
 * XREFs of SHELL32_874 @ 0x180103930
 * Callers:
 *     SHELL32_875 @ 0x1801038B0 (SHELL32_875.c)
 *     SHELL32_LegacyEnumTasks @ 0x1802CC1B0 (SHELL32_LegacyEnumTasks.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180103A60 @ 0x180103A60 (sub_180103A60.c)
 *     sub_180103A94 @ 0x180103A94 (sub_180103A94.c)
 */

__int64 __fastcall SHELL32_874(__int64 a1, unsigned int a2, void **a3)
{
  HRESULT v6; // edi
  _QWORD *v7; // rax
  void *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_1800B8AC0(0x20uLL);
  v8 = v7;
  if ( v7 )
  {
    v7[2] = 0LL;
    v7[3] = 0LL;
    *((_DWORD *)v7 + 3) = 0;
    *((_DWORD *)v7 + 2) = 1;
    *v7 = off_1805C3AA0;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = sub_180103A94(v8, a1, a2);
    if ( v6 >= 0 )
      v6 = QISearch(v8, &stru_1805C3A80, &stru_180623110, a3);
    sub_180103A60(v8);
  }
  return (unsigned int)v6;
}
