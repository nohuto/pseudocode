/*
 * XREFs of sub_1801F68D0 @ 0x1801F68D0
 * Callers:
 *     sub_1801F737C @ 0x1801F737C (sub_1801F737C.c)
 *     sub_1801F87D8 @ 0x1801F87D8 (sub_1801F87D8.c)
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 */

__int64 __fastcall sub_1801F68D0(unsigned int a1, int a2, char *a3, unsigned int a4)
{
  int v8; // edi
  void *v9; // rbx
  int v10; // eax
  void *v12; // [rsp+20h] [rbp-28h]
  __int64 v13; // [rsp+20h] [rbp-28h]
  LPVOID pv[3]; // [rsp+30h] [rbp-18h] BYREF

  v8 = sub_180013534(
         hInstance,
         (unsigned int)(a2 != 0) + 12562,
         (unsigned __int16)a3,
         (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001C4E0,
         v12,
         (char *)pv);
  if ( v8 >= 0 )
  {
    if ( a2 )
    {
      LODWORD(v13) = a2;
      v9 = pv[0];
      v10 = sub_180093F10(a3, a4, (const char *)pv[0], a1, v13);
    }
    else
    {
      v9 = pv[0];
      v10 = sub_180093F10(a3, a4, (const char *)pv[0], a1);
    }
    v8 = v10;
    CoTaskMemFree(v9);
  }
  return (unsigned int)v8;
}
