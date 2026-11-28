/*
 * XREFs of sub_18035488C @ 0x18035488C
 * Callers:
 *     sub_180354D0C @ 0x180354D0C (sub_180354D0C.c)
 *     sub_180355ABC @ 0x180355ABC (sub_180355ABC.c)
 *     sub_180355D70 @ 0x180355D70 (sub_180355D70.c)
 *     sub_180356E50 @ 0x180356E50 (sub_180356E50.c)
 *     sub_1803577D8 @ 0x1803577D8 (sub_1803577D8.c)
 *     sub_1803579F8 @ 0x1803579F8 (sub_1803579F8.c)
 *     sub_18035801C @ 0x18035801C (sub_18035801C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18035488C(__int64 a1, int *a2)
{
  int v2; // ebx

  v2 = 0;
  if ( *(char *)(a1 + 704) >= 0 )
  {
    v2 = 0x7FFFFFFF;
    a2[1] = 0x7FFFFFFF;
  }
  else
  {
    a2[1] = GetWindowTextLengthW(*(HWND *)(a1 + 352));
    if ( a2[1] - lstrlenW(*(LPCWSTR *)(a1 + 640)) >= 0 )
      v2 = a2[1] - lstrlenW(*(LPCWSTR *)(a1 + 640));
  }
  *a2 = v2;
}
