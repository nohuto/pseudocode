/*
 * XREFs of sub_180131DA4 @ 0x180131DA4
 * Callers:
 *     sub_18012FBA4 @ 0x18012FBA4 (sub_18012FBA4.c)
 *     sub_1801300C0 @ 0x1801300C0 (sub_1801300C0.c)
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180131744 @ 0x180131744 (sub_180131744.c)
 *     sub_1801324E0 @ 0x1801324E0 (sub_1801324E0.c)
 *     sub_1801EAC04 @ 0x1801EAC04 (sub_1801EAC04.c)
 *     sub_1802477E4 @ 0x1802477E4 (sub_1802477E4.c)
 */

__int64 __fastcall sub_180131DA4(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  _DWORD *v5; // rax
  int v6; // edi
  DWORD CurrentThreadId; // eax
  __int64 v8; // r8
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  sub_1801324E0();
  v5 = (_DWORD *)sub_180131744(v4);
  v6 = (int)v5;
  if ( *v5 > 5u && sub_180088F14((__int64)v5, 0x400000000000LL) )
  {
    v11 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v8 = *(_QWORD *)(a1 + 48);
    LODWORD(v10) = CurrentThreadId;
    v12 = 0x1000000LL;
    if ( *(_BYTE *)(v8 + 4) )
      sub_1801EAC04(v8 + 24);
    sub_1802477E4(v6, (int)&dword_180642218, (__int64)&v12, (__int64)&v10, (__int64)&v11);
  }
  return sub_180078700(a1);
}
