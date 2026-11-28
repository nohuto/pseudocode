/*
 * XREFs of sub_180280CF0 @ 0x180280CF0
 * Callers:
 *     sub_180288610 @ 0x180288610 (sub_180288610.c)
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 *     sub_1802850EC @ 0x1802850EC (sub_1802850EC.c)
 */

__int64 __fastcall sub_180280CF0(__int64 a1, __int64 a2, char *a3)
{
  unsigned __int16 v5; // r8
  __int64 v6; // rdx
  void *v8; // [rsp+20h] [rbp-18h]

  sub_1802850EC(a1 - 32);
  v6 = *(unsigned int *)(a1 + 28);
  if ( !(_DWORD)v6 )
  {
    if ( *(_DWORD *)(a1 + 20) == 3 )
    {
      v6 = 31283LL;
    }
    else
    {
      v6 = 31278LL;
      if ( *(_DWORD *)(a1 + 20) == 2 )
        v6 = 31281LL;
    }
  }
  return sub_180013534(hInstance, v6, v5, (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001C4E0, v8, a3);
}
