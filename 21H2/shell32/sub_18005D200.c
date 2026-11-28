/*
 * XREFs of sub_18005D200 @ 0x18005D200
 * Callers:
 *     sub_1803AE620 @ 0x1803AE620 (sub_1803AE620.c)
 *     sub_1803AE938 @ 0x1803AE938 (sub_1803AE938.c)
 *     sub_1803AEA40 @ 0x1803AEA40 (sub_1803AEA40.c)
 * Callees:
 *     sub_18005D2A4 @ 0x18005D2A4 (sub_18005D2A4.c)
 */

__int64 __fastcall sub_18005D200(__int64 a1, __int64 a2, unsigned int a3, void **a4)
{
  __int64 v6; // r8
  int v7; // eax
  int v8; // ecx
  __int64 v10; // rax
  void *that; // [rsp+48h] [rbp+20h] BYREF

  if ( a4 )
    *a4 = 0LL;
  v6 = 0xFFFFFFFFLL;
  if ( a3 != -2147483647 )
    v6 = a3;
  if ( !(_DWORD)v6 && (v10 = *(_QWORD *)(a1 + 40)) != 0 && *(_DWORD *)(v10 + 36) == 3 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v7 = sub_18005D2A4(a1, a2, v6, &that);
    v8 = v7;
    if ( a3 == -2147483647 && v7 >= 0 )
    {
      if ( *((_DWORD *)that + 9) != 3 )
        v7 = -2147467259;
      v8 = v7;
    }
    if ( a4 && v8 >= 0 )
      return (unsigned int)QISearch(that, &stru_1805B5730, &stru_18061B808, a4);
  }
  return (unsigned int)v8;
}
