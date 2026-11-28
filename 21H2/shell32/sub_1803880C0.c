/*
 * XREFs of sub_1803880C0 @ 0x1803880C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180381BE4 @ 0x180381BE4 (sub_180381BE4.c)
 *     sub_180384048 @ 0x180384048 (sub_180384048.c)
 *     sub_1803878B0 @ 0x1803878B0 (sub_1803878B0.c)
 *     sub_180388A50 @ 0x180388A50 (sub_180388A50.c)
 */

void *__fastcall sub_1803880C0(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ecx
  LPVOID v7; // rax
  void *v8; // rbx
  unsigned __int16 v10; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v11; // [rsp+58h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+20h] BYREF

  v6 = a1 - 1;
  if ( v6 )
  {
    if ( v6 == 2 )
    {
      v7 = sub_1800B8AC0(0x20uLL);
      v8 = v7;
      if ( v7 && !(unsigned int)sub_180384048((__int64)v7, a2) )
      {
        sub_180381BE4(v8);
        return 0LL;
      }
      return v8;
    }
  }
  else if ( (int)sub_1803878B0(a4, *(_QWORD *)(a3 + 16), 0, &v11, &v10, (__int64 *)&pv, 0LL) >= 0 )
  {
    sub_180388A50(a4, pv, v11, v10);
    CoTaskMemFree(pv);
  }
  return (void *)a2;
}
