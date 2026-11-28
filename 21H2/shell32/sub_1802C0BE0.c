/*
 * XREFs of sub_1802C0BE0 @ 0x1802C0BE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_1802C0E84 @ 0x1802C0E84 (sub_1802C0E84.c)
 */

HRESULT __fastcall sub_1802C0BE0(__int64 a1, const WCHAR *a2)
{
  int v4; // eax
  int v5; // eax

  v4 = sub_1802C0E84();
  *(_DWORD *)(a1 + 40) = v4;
  if ( v4 && off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 0x18u, (__int64)&unk_1806585E0);
  v5 = SHCORE_190(&unk_180625660);
  *(_DWORD *)(a1 + 44) = v5;
  if ( v5 && off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 0x19u, (__int64)&unk_1806585E0);
  return SHStrDupW(a2, (LPWSTR *)(a1 + 16));
}
