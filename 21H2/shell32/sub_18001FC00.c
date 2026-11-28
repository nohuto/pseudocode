/*
 * XREFs of sub_18001FC00 @ 0x18001FC00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 */

__int64 __fastcall sub_18001FC00(__int64 a1, __int64 a2, char *a3)
{
  unsigned int v3; // r9d
  int v4; // edx
  __int64 v5; // rdx
  int v7; // edx
  void *v8; // [rsp+20h] [rbp-18h]

  *(_QWORD *)a3 = 0LL;
  v3 = -2147418113;
  v4 = *(_DWORD *)(a1 + 12);
  if ( v4 )
  {
    v7 = v4 - 1;
    if ( v7 )
    {
      if ( v7 != 1 )
        return v3;
      v5 = 37394LL;
    }
    else
    {
      v5 = 37384LL;
    }
  }
  else
  {
    v5 = 37392LL;
  }
  return (unsigned int)sub_180013534(
                         hInstance,
                         v5,
                         (unsigned __int16)a3,
                         (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001C4E0,
                         v8,
                         a3);
}
