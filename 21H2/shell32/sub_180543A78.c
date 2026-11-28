/*
 * XREFs of sub_180543A78 @ 0x180543A78
 * Callers:
 *     sub_180543DB8 @ 0x180543DB8 (sub_180543DB8.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180022C38 @ 0x180022C38 (sub_180022C38.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall sub_180543A78(__int64 *a1, __int64 a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rbx
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v8[6]; // [rsp+30h] [rbp-18h] BYREF

  v4 = sub_180114470(0x18uLL);
  if ( v4 )
  {
    v4[1] = 0LL;
    v4[1] = 0LL;
    *v4 = off_1805F30E8;
    *((_DWORD *)v4 + 4) = 0;
  }
  else
  {
    v4 = 0LL;
  }
  *a1 = (__int64)v4;
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v4 + 8LL))(v4);
    v5 = *a1;
    if ( *a1 )
    {
      v8[0] = 1;
      v7 = a2;
      sub_180018090((__int64 *)(v5 + 8));
      if ( (int)sub_180022C38((__int64 *)(v5 + 8), (__int64)&iid, &v7, v8) < 0 )
        sub_18001757C(a1);
    }
  }
  return a1;
}
