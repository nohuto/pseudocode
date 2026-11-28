/*
 * XREFs of sub_1803B8A54 @ 0x1803B8A54
 * Callers:
 *     sub_1803B3F50 @ 0x1803B3F50 (sub_1803B3F50.c)
 *     sub_1803B5420 @ 0x1803B5420 (sub_1803B5420.c)
 *     sub_1803B6C40 @ 0x1803B6C40 (sub_1803B6C40.c)
 *     sub_1803B6FA0 @ 0x1803B6FA0 (sub_1803B6FA0.c)
 *     sub_1803BAF98 @ 0x1803BAF98 (sub_1803BAF98.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FD0C0 @ 0x1801FD0C0 (sub_1801FD0C0.c)
 *     sub_1803B479C @ 0x1803B479C (sub_1803B479C.c)
 *     sub_1803B4830 @ 0x1803B4830 (sub_1803B4830.c)
 *     sub_1803B88F8 @ 0x1803B88F8 (sub_1803B88F8.c)
 *     sub_1803BC2C4 @ 0x1803BC2C4 (sub_1803BC2C4.c)
 */

__int64 __fastcall sub_1803B8A54(__int64 a1, __int64 *a2, char a3, _QWORD *a4, IUnknown **ppunk)
{
  int v9; // ebx
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  IUnknown *punk; // [rsp+30h] [rbp-258h] BYREF
  WCHAR v14[264]; // [rsp+40h] [rbp-248h] BYREF

  *a4 = 0LL;
  if ( ppunk )
    *ppunk = 0LL;
  v9 = sub_1803B479C((__int64)a2, *(_WORD **)(a1 + 1104), (char *)v14);
  if ( v9 < 0 )
  {
    v10 = off_1806FE008;
    if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 108) & 4) == 0 )
      return (unsigned int)v9;
    v11 = 124LL;
LABEL_20:
    sub_1803BC2C4(v10[12], v11, &unk_180661490, a2, v9);
    return (unsigned int)v9;
  }
  v9 = sub_1803B88F8(a1, a2, v14, 0, &punk);
  if ( v9 < 0 )
  {
    v10 = off_1806FE008;
    if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 108) & 4) == 0 )
      return (unsigned int)v9;
    v11 = 123LL;
    goto LABEL_20;
  }
  v9 = sub_1803B4830((LPCWCH)(a1 + 1072), v14, (__int64)punk, (__int64)&stru_18062A548, a4);
  if ( v9 >= 0 )
  {
    if ( ppunk )
      IUnknown_Set(ppunk, punk);
  }
  else
  {
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
      sub_1801FD0C0(*((_QWORD *)off_1806FE008 + 12), 0x7Au, (__int64)&unk_180661490, v14);
    if ( a3 )
      v9 = 1;
  }
  ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  return (unsigned int)v9;
}
