/*
 * XREFs of sub_180589280 @ 0x180589280
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180589280(__int64 a1, _DWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // eax
  __int64 v8[3]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0;
  v8[0] = 0LL;
  if ( *(_QWORD *)(a1 + 16) )
  {
    sub_18001757C(v8);
    v4 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 16))(*(_QWORD *)(a1 + 16), &unk_180631E98, v8);
    if ( v4 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v8[0] + 32LL))(v8[0], a2);
      v5 = v7;
      if ( v7 < 0 )
      {
        sub_1800D1940((int)retaddr, 357, (int)"shell\\lib\\droptgt.cpp", v7);
        goto LABEL_5;
      }
    }
    else
    {
      sub_180121B74((int)retaddr, 355, (int)"shell\\lib\\droptgt.cpp", v4);
    }
  }
  v5 = 0;
LABEL_5:
  sub_18001757C(v8);
  return v5;
}
