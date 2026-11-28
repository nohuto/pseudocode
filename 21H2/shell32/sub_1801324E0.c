/*
 * XREFs of sub_1801324E0 @ 0x1801324E0
 * Callers:
 *     sub_180131DA4 @ 0x180131DA4 (sub_180131DA4.c)
 *     sub_180141D58 @ 0x180141D58 (sub_180141D58.c)
 *     sub_180141E14 @ 0x180141E14 (sub_180141E14.c)
 *     sub_180141F9C @ 0x180141F9C (sub_180141F9C.c)
 *     sub_180142048 @ 0x180142048 (sub_180142048.c)
 *     sub_180142104 @ 0x180142104 (sub_180142104.c)
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_1800AAD7C @ 0x1800AAD7C (sub_1800AAD7C.c)
 *     sub_18012E070 @ 0x18012E070 (sub_18012E070.c)
 *     sub_180131744 @ 0x180131744 (sub_180131744.c)
 */

void __fastcall sub_1801324E0(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _DWORD *v4; // rax
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  sub_18012E070(a1, &v5);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = (_DWORD *)sub_180131744(v3);
  if ( *v4 > 5u && sub_180088F14((__int64)v4, 0x400000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  *(_DWORD *)v2 = 1;
  sub_1800AAD7C(&v5);
}
