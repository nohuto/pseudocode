/*
 * XREFs of sub_1802A6F70 @ 0x1802A6F70
 * Callers:
 *     sub_1802A7DA0 @ 0x1802A7DA0 (sub_1802A7DA0.c)
 * Callees:
 *     sub_1800A1628 @ 0x1800A1628 (sub_1800A1628.c)
 */

LSTATUS __fastcall sub_1802A6F70(__int64 a1, HKEY a2)
{
  if ( sub_1800A1628(a1, (DWORD)a2, 0, (_QWORD *)a1) >= 0 )
    return RegCreateKeyExW(a2, L"UserChoice", 0, 0LL, 0, 0x60000u, 0LL, (PHKEY)(a1 + 8), 0LL);
  else
    return 8;
}
