/*
 * XREFs of sub_18057BC20 @ 0x18057BC20
 * Callers:
 *     sub_1803D1760 @ 0x1803D1760 (sub_1803D1760.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1801FD0C0 @ 0x1801FD0C0 (sub_1801FD0C0.c)
 *     sub_18057BEF8 @ 0x18057BEF8 (sub_18057BEF8.c)
 */

__int64 __fastcall sub_18057BC20(__int64 a1)
{
  __int64 result; // rax
  int v2; // eax
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF
  __int64 v4; // [rsp+50h] [rbp+18h] BYREF

  result = sub_18057BEF8(a1, &v4);
  if ( (int)result >= 0 )
  {
    if ( CoCreateInstance(&stru_180678820, 0LL, 1u, &stru_1806735B0, &ppv) >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64))(*(_QWORD *)ppv + 72LL))(ppv, 0LL, v4);
      if ( v2 < 0 && off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
        sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0x18u, (__int64)&unk_180678830, v2);
      if ( (*(int (__fastcall **)(LPVOID, _QWORD, __int64))(*(_QWORD *)ppv + 80LL))(ppv, 0LL, v4) < 0
        && off_1806FE008 != (_UNKNOWN *)&off_1806FE008
        && (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
      {
        sub_1801FD0C0(*((_QWORD *)off_1806FE008 + 2), 0x19u, (__int64)&unk_180678830, L"publish");
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return result;
}
