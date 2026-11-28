/*
 * XREFs of sub_1804E4250 @ 0x1804E4250
 * Callers:
 *     sub_18015ED80 @ 0x18015ED80 (sub_18015ED80.c)
 *     sub_18015ED90 @ 0x18015ED90 (sub_18015ED90.c)
 *     sub_18015EDA0 @ 0x18015EDA0 (sub_18015EDA0.c)
 *     sub_18015EDB0 @ 0x18015EDB0 (sub_18015EDB0.c)
 *     sub_1804E4F80 @ 0x1804E4F80 (sub_1804E4F80.c)
 * Callees:
 *     sub_1804E4BB0 @ 0x1804E4BB0 (sub_1804E4BB0.c)
 */

HRESULT __fastcall sub_1804E4250(void *a1, const IID *a2, void **a3)
{
  __int64 v4; // rax

  v4 = *(_QWORD *)&a2->Data1 - 0x11D11240F490EB00LL;
  if ( *(_QWORD *)&a2->Data1 == 0x11D11240F490EB00LL )
    v4 = *(_QWORD *)a2->Data4 + 0x65321689FFF7768LL;
  if ( !v4 )
    sub_1804E4BB0();
  return QISearch(a1, (LPCQITAB)&off_1805FD920, a2, a3);
}
