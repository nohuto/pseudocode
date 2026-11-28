/*
 * XREFs of sub_18037E730 @ 0x18037E730
 * Callers:
 *     sub_18037E7F0 @ 0x18037E7F0 (sub_18037E7F0.c)
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

__int64 __fastcall sub_18037E730(__int64 a1, __int64 a2, __int64 a3, char *a4, char *a5, _DWORD *a6)
{
  int v8; // ebx
  unsigned __int16 v9; // r8
  unsigned __int16 v10; // r8
  void *v11; // [rsp+20h] [rbp-18h]
  void *v12; // [rsp+20h] [rbp-18h]

  *(_QWORD *)a4 = 0LL;
  *(_QWORD *)a5 = 0LL;
  if ( !a6 )
    return 2147942487LL;
  *a6 = 1;
  v8 = sub_180092E30((_WORD *)(a1 + 12), 5LL, a3);
  if ( v8 >= 0 )
  {
    v8 = sub_180013534(hInstance, 10291LL, v9, (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001C4E0, v11, a4);
    if ( v8 >= 0 )
    {
      v8 = sub_180013534(
             hInstance,
             10292LL,
             v10,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001C4E0,
             v12,
             a5);
      if ( v8 < 0 )
      {
        CoTaskMemFree(*(LPVOID *)a4);
        *(_QWORD *)a4 = 0LL;
      }
    }
  }
  return (unsigned int)v8;
}
