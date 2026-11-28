/*
 * XREFs of sub_180410080 @ 0x180410080
 * Callers:
 *     sub_18040BE80 @ 0x18040BE80 (sub_18040BE80.c)
 *     sub_18040D830 @ 0x18040D830 (sub_18040D830.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCF24 @ 0x1801FCF24 (sub_1801FCF24.c)
 *     sub_180412660 @ 0x180412660 (sub_180412660.c)
 */

__int64 __fastcall sub_180410080(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  int v5; // edi
  const wchar_t *v6; // rax
  const wchar_t *v7; // rax

  v4 = a2;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a3 + 24LL))(a3, a2, a4);
  if ( v5 < 0 )
  {
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    {
      v7 = L"src";
      if ( (v4 & 1) != 0 )
        v7 = L"dest";
      sub_180412660(*((_QWORD *)off_1806FE008 + 2), 11, (_DWORD)off_1806FE008, v4 >> 1, (__int64)v7, v5);
    }
  }
  else if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
  {
    v6 = L"src";
    if ( (v4 & 1) != 0 )
      v6 = L"dest";
    sub_1801FCF24(*((_QWORD *)off_1806FE008 + 2), 0xAu, (__int64)&unk_1806643A0, v4 >> 1, (__int64)v6);
  }
  return (unsigned int)v5;
}
