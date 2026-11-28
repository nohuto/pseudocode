/*
 * XREFs of sub_180143DE0 @ 0x180143DE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000163C @ 0x18000163C (sub_18000163C.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180131744 @ 0x180131744 (sub_180131744.c)
 *     sub_18013FBA8 @ 0x18013FBA8 (sub_18013FBA8.c)
 */

char __fastcall sub_180143DE0(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rcx
  _DWORD *v3; // rax
  int v4; // ecx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v8 = *(_QWORD *)(a1 + 8);
  v1 = sub_18013FBA8((__int64)&v8);
  v3 = (_DWORD *)sub_180131744(v2);
  if ( *v3 > 5u )
  {
    LOBYTE(v3) = sub_180088F14((__int64)v3, 0x400000000000LL);
    if ( (_BYTE)v3 )
    {
      v9 = 0x1000000LL;
      LODWORD(v8) = v1;
      LOBYTE(v3) = sub_18000163C(v4, (int)&unk_18064544E, v5, v6, (__int64)&v8, (__int64)&v9);
    }
  }
  return (char)v3;
}
