/*
 * XREFs of sub_180468E60 @ 0x180468E60
 * Callers:
 *     sub_18046270C @ 0x18046270C (sub_18046270C.c)
 *     sub_180463920 @ 0x180463920 (sub_180463920.c)
 *     sub_180463E80 @ 0x180463E80 (sub_180463E80.c)
 *     sub_180466250 @ 0x180466250 (sub_180466250.c)
 *     sub_180466670 @ 0x180466670 (sub_180466670.c)
 *     sub_180466BC0 @ 0x180466BC0 (sub_180466BC0.c)
 *     sub_1804670F0 @ 0x1804670F0 (sub_1804670F0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 */

int __fastcall sub_180468E60(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  char *v4; // rcx
  char *v5; // rcx
  int result; // eax

  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_BYTE *)(a1 + 240) = 0;
  *(_DWORD *)(a1 + 184) = 0;
  sub_180034C18((__int64 *)(a1 + 208));
  sub_180034C18((__int64 *)(a1 + 256));
  CoTaskMemFree(*(LPVOID *)(a1 + 264));
  v2 = *(void **)(a1 + 216);
  *(_QWORD *)(a1 + 264) = 0LL;
  CoTaskMemFree(v2);
  v3 = *(void **)(a1 + 272);
  *(_QWORD *)(a1 + 216) = 0LL;
  CoTaskMemFree(v3);
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_BYTE *)(a1 + 92) = 0;
  *(_BYTE *)(a1 + 136) = 0;
  v4 = *(char **)(a1 + 104);
  *(_QWORD *)(a1 + 104) = 0LL;
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  v5 = *(char **)(a1 + 112);
  *(_QWORD *)(a1 + 112) = 0LL;
  result = (_DWORD)v5 - 1;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    result = CloseHandle(v5);
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_DWORD *)(a1 + 128) = 0;
  return result;
}
