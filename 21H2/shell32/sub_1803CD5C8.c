/*
 * XREFs of sub_1803CD5C8 @ 0x1803CD5C8
 * Callers:
 *     sub_1803CCE90 @ 0x1803CCE90 (sub_1803CCE90.c)
 *     sub_1803CCFE0 @ 0x1803CCFE0 (sub_1803CCFE0.c)
 *     sub_1803CD0A0 @ 0x1803CD0A0 (sub_1803CD0A0.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803481F8 @ 0x1803481F8 (sub_1803481F8.c)
 */

__int64 __fastcall sub_1803CD5C8(__int64 a1, int a2, int a3, _QWORD *a4, _QWORD *a5)
{
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // rbp
  __int64 v10; // rax
  void *v11; // r8
  __int64 v12; // rax
  LPBC v14; // [rsp+30h] [rbp-38h] BYREF

  v7 = -2147467259;
  *a5 = 0LL;
  v9 = sub_180049680(*(int **)(a1 + 32), a2);
  if ( v9 )
  {
    v7 = sub_1803481F8(v8, a3, &v14);
    if ( v7 >= 0 )
    {
      v10 = *a4 - 12LL;
      if ( *a4 == 12LL )
        v10 = a4[1] - 0x46000000000000C0LL;
      if ( v10 )
      {
        v12 = *a4 - 11LL;
        if ( *a4 == 11LL )
          v12 = a4[1] - 0x46000000000000C0LL;
        if ( v12 )
        {
          v7 = -2147024809;
          goto LABEL_13;
        }
        v11 = &unk_1806774D0;
      }
      else
      {
        v11 = &unk_1806220B8;
      }
      v7 = (*(__int64 (__fastcall **)(_QWORD, LPBC, void *, _QWORD *, _QWORD *))(**(_QWORD **)(v9 + 8) + 24LL))(
             *(_QWORD *)(v9 + 8),
             v14,
             v11,
             a4,
             a5);
LABEL_13:
      ((void (__fastcall *)(LPBC))v14->lpVtbl->Release)(v14);
    }
  }
  return (unsigned int)v7;
}
