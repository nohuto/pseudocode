/*
 * XREFs of sub_180589768 @ 0x180589768
 * Callers:
 *     sub_1804F6270 @ 0x1804F6270 (sub_1804F6270.c)
 * Callees:
 *     sub_180037F68 @ 0x180037F68 (sub_180037F68.c)
 *     sub_1800C4778 @ 0x1800C4778 (sub_1800C4778.c)
 *     sub_1804F5790 @ 0x1804F5790 (sub_1804F5790.c)
 *     sub_180589E08 @ 0x180589E08 (sub_180589E08.c)
 *     sub_18058C014 @ 0x18058C014 (sub_18058C014.c)
 *     sub_18058CAB8 @ 0x18058CAB8 (sub_18058CAB8.c)
 */

__int64 __fastcall sub_180589768(__int64 a1)
{
  __int64 v1; // rax
  volatile signed __int32 *v2; // rcx
  unsigned int v3; // edi
  int v4; // eax
  void *v5; // rbx
  void *v7; // [rsp+20h] [rbp-30h] BYREF
  _DWORD v8[4]; // [rsp+28h] [rbp-28h] BYREF
  LPVOID lpMem; // [rsp+38h] [rbp-18h]
  int v10; // [rsp+40h] [rbp-10h]
  int v11; // [rsp+44h] [rbp-Ch]
  int v12; // [rsp+48h] [rbp-8h]
  __int64 v13; // [rsp+80h] [rbp+30h] BYREF
  volatile signed __int32 *v14; // [rsp+88h] [rbp+38h] BYREF

  v13 = 0LL;
  if ( (unsigned int)sub_180037F68(a1, &v13) )
  {
    v1 = v13;
    v2 = *(volatile signed __int32 **)(v13 + 32);
    if ( v2 )
    {
      _InterlockedIncrement(v2);
      v2 = *(volatile signed __int32 **)(v1 + 32);
    }
    v14 = v2;
    v3 = sub_18058CAB8(v2);
    sub_1804F5790((void **)&v14);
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
    v4 = sub_1800C4778(v8, 1);
    v5 = lpMem;
    v3 = v4;
    if ( v4 >= 0 )
    {
      if ( lpMem )
      {
        _InterlockedIncrement((volatile signed __int32 *)lpMem);
        v5 = lpMem;
      }
      v7 = v5;
      v3 = sub_18058CAB8(v5);
      sub_1804F5790(&v7);
    }
    if ( v5 )
      sub_18058C014(v5);
  }
  if ( v13 )
    sub_180589E08(v13);
  return v3;
}
