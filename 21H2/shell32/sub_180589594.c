/*
 * XREFs of sub_180589594 @ 0x180589594
 * Callers:
 *     sub_1804F7B04 @ 0x1804F7B04 (sub_1804F7B04.c)
 * Callees:
 *     sub_180037F68 @ 0x180037F68 (sub_180037F68.c)
 *     sub_1800C4778 @ 0x1800C4778 (sub_1800C4778.c)
 *     sub_1804F5790 @ 0x1804F5790 (sub_1804F5790.c)
 *     sub_18058966C @ 0x18058966C (sub_18058966C.c)
 *     sub_180589E08 @ 0x180589E08 (sub_180589E08.c)
 *     sub_18058C014 @ 0x18058C014 (sub_18058C014.c)
 */

__int64 __fastcall sub_180589594(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v2; // rbx
  int v3; // eax
  _QWORD *v4; // rbx
  int **v5; // rax
  int v6; // eax
  _DWORD v8[4]; // [rsp+20h] [rbp-30h] BYREF
  LPVOID lpMem; // [rsp+30h] [rbp-20h]
  int v10; // [rsp+38h] [rbp-18h]
  int v11; // [rsp+3Ch] [rbp-14h]
  int v12; // [rsp+40h] [rbp-10h]
  __int64 v13; // [rsp+68h] [rbp+18h] BYREF
  void *v14; // [rsp+70h] [rbp+20h] BYREF

  v13 = 0LL;
  v1 = 0;
  if ( (unsigned int)sub_180037F68(a1, &v13) )
  {
    v2 = v13;
    v1 = sub_18058966C(v13);
  }
  else
  {
    v8[1] = 0;
    lpMem = 0LL;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v8[0] = 1800000;
    v8[2] = 1000;
    v3 = sub_1800C4778(v8, 1);
    v4 = lpMem;
    if ( v3 >= 0 )
    {
      if ( lpMem )
      {
        _InterlockedIncrement((volatile signed __int32 *)lpMem);
        v4 = lpMem;
      }
      v14 = v4;
      if ( v4 )
      {
        v5 = (int **)v4[2];
        if ( v5 && *v5 )
          v6 = **v5;
        else
          v6 = 0;
        v1 = v6 + 1;
      }
      sub_1804F5790(&v14);
    }
    if ( v4 )
      sub_18058C014(v4);
    v2 = v13;
  }
  if ( v2 )
    sub_180589E08(v2);
  return v1;
}
