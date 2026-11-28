/*
 * XREFs of sub_180280AF0 @ 0x180280AF0
 * Callers:
 *     sub_180321790 @ 0x180321790 (sub_180321790.c)
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 */

__int64 __fastcall sub_180280AF0(__int64 a1, __int64 a2, char *a3)
{
  __int64 v3; // rdx
  void *v5; // [rsp+20h] [rbp-18h]

  *(_QWORD *)a3 = 0LL;
  v3 = *(unsigned int *)(a1 + 28);
  if ( (_DWORD)v3 )
    return sub_180013534(
             (HMODULE)&_ImageBase,
             v3,
             (unsigned __int16)a3,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001C4E0,
             v5,
             a3);
  else
    return 2147500033LL;
}
