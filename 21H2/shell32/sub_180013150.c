/*
 * XREFs of sub_180013150 @ 0x180013150
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800131C0 @ 0x1800131C0 (sub_1800131C0.c)
 */

HRESULT __fastcall sub_180013150(__int64 a1, int a2, __int64 a3, const IID *a4, void **a5)
{
  HRESULT result; // eax

  result = -2147024809;
  *a5 = 0LL;
  switch ( a2 )
  {
    case 35651599:
      return sub_180004F08(a1 - 8, (__int64)a4, a5);
    case 35651600:
      return sub_1800131C0(a1 - 8, a4);
    case 35651598:
      return QISearch((void *)(a1 - 8), (LPCQITAB)&off_1805B0B98, a4, a5);
    case 35651613:
      return (***(__int64 (__fastcall ****)(_QWORD, const IID *))(a1 + 32))(*(_QWORD *)(a1 + 32), a4);
  }
  return result;
}
