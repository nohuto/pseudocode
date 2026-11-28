/*
 * XREFs of sub_18048B010 @ 0x18048B010
 * Callers:
 *     sub_18048C50C @ 0x18048C50C (sub_18048C50C.c)
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 */

__int64 __fastcall sub_18048B010(__int64 a1)
{
  char *v1; // rbx
  unsigned __int16 v2; // r8
  int v3; // eax
  HRESULT v4; // eax
  void *v6; // [rsp+20h] [rbp-18h]

  v1 = (char *)(a1 + 472);
  if ( !*(_QWORD *)(a1 + 472) )
  {
    CoTaskMemFree(0LL);
    v3 = sub_180013534(hInstance, 33191LL, v2, (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001C4E0, v6, v1);
    if ( v3 < 0 )
    {
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
        sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0x29u, (__int64)&unk_18066E498, v3);
      CoTaskMemFree(*(LPVOID *)v1);
      v4 = SHStrDupW(&pszStart, (LPWSTR *)v1);
      if ( v4 < 0 )
      {
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
          sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0x2Au, (__int64)&unk_18066E498, v4);
        *(_QWORD *)v1 = 0LL;
      }
    }
  }
  return *(_QWORD *)v1;
}
