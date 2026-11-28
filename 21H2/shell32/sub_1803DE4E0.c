/*
 * XREFs of sub_1803DE4E0 @ 0x1803DE4E0
 * Callers:
 *     sub_1803DEF6C @ 0x1803DEF6C (sub_1803DEF6C.c)
 * Callees:
 *     sub_180079C90 @ 0x180079C90 (sub_180079C90.c)
 *     sub_180273B2C @ 0x180273B2C (sub_180273B2C.c)
 *     sub_1803DF154 @ 0x1803DF154 (sub_1803DF154.c)
 */

__int64 __fastcall sub_1803DE4E0(__int64 a1)
{
  __int64 result; // rax

  dword_180706FDC = 0;
  *(_QWORD *)&qword_180700DE0 = 0x1E0000007DLL;
  *(_QWORD *)&qword_180700DD8 = 0xFF0000001BLL;
  dword_180700DE8 = 8;
  dword_180700DD4 = 7;
  dword_180700DD0 = 5;
  *(_QWORD *)&qword_180700DF0 = 0x1090000009ELL;
  sub_180273B2C(*(_QWORD *)(a1 + 40), &qword_180700DE0);
  sub_180273B2C(*(_QWORD *)(a1 + 40), &qword_180700DD8);
  sub_180273B2C(*(_QWORD *)(a1 + 40), &qword_180700DF0);
  sub_180079C90(*(_QWORD *)(a1 + 40), &dword_180700DE8, 0LL);
  sub_180079C90(*(_QWORD *)(a1 + 40), &dword_180700DD4, 0LL);
  sub_180079C90(*(_QWORD *)(a1 + 40), 0LL, &dword_180700DD0);
  dword_180705F30 = sub_1803DF154(5LL, 256LL);
  dword_180705F34 = sub_1803DF154(5LL, 96LL);
  dword_180705F38 = sub_1803DF154(5LL, 48LL);
  dword_180705F3C = sub_1803DF154(5LL, 16LL);
  LODWORD(qword_180705F40) = sub_1803DF154(3LL, 16LL);
  HIDWORD(qword_180705F40) = sub_1803DF154(4LL, 16LL);
  dword_180705F48 = sub_1803DF154(6LL, 48LL);
  result = sub_1803DF154(8LL, 32LL);
  dword_180705F4C = result;
  dword_180706FDC = 1;
  return result;
}
