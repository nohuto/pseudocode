/*
 * XREFs of sub_18037E7F0 @ 0x18037E7F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 *     sub_18037E730 @ 0x18037E730 (sub_18037E730.c)
 */

__int64 __fastcall sub_18037E7F0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char *a5,
        char *a6,
        char *a7,
        _DWORD *a8)
{
  HMODULE v10; // rcx
  int v12; // ebx
  void *v14; // [rsp+20h] [rbp-28h]

  v10 = hInstance;
  *(_QWORD *)a5 = 0LL;
  *(_QWORD *)a6 = 0LL;
  v12 = sub_180013534(v10, 10293LL, a3, (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001C4E0, v14, a7);
  if ( v12 >= 0 )
  {
    v12 = sub_18037E730(a1, a2, a3, a5, a6, a8);
    if ( v12 < 0 )
    {
      CoTaskMemFree(*(LPVOID *)a7);
      *(_QWORD *)a7 = 0LL;
    }
  }
  return (unsigned int)v12;
}
