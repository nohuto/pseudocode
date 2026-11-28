/*
 * XREFs of sub_180384B10 @ 0x180384B10
 * Callers:
 *     sub_180159AA0 @ 0x180159AA0 (sub_180159AA0.c)
 *     sub_180159AB0 @ 0x180159AB0 (sub_180159AB0.c)
 *     sub_180159AC0 @ 0x180159AC0 (sub_180159AC0.c)
 *     sub_180159AD0 @ 0x180159AD0 (sub_180159AD0.c)
 *     sub_180159AE0 @ 0x180159AE0 (sub_180159AE0.c)
 *     sub_180159AF0 @ 0x180159AF0 (sub_180159AF0.c)
 *     sub_180159B00 @ 0x180159B00 (sub_180159B00.c)
 *     sub_180159B10 @ 0x180159B10 (sub_180159B10.c)
 *     sub_180159B20 @ 0x180159B20 (sub_180159B20.c)
 *     sub_18037DAA0 @ 0x18037DAA0 (sub_18037DAA0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_180384B10(void *a1, const IID *a2, void **a3)
{
  HRESULT result; // eax
  __int64 v7; // r8

  result = QISearch(a1, &stru_1805F9BE0, a2, a3);
  if ( result < 0 )
  {
    v7 = 0x46E7BE8826FDC864LL - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&a2->Data1 == 0x46E7BE8826FDC864LL )
      v7 = 0x2E16A58E2D033592LL - *(_QWORD *)a2->Data4;
    if ( !v7 )
    {
      *a3 = a1;
      (*(void (__fastcall **)(void *))(*(_QWORD *)a1 + 8LL))(a1);
      return 0;
    }
  }
  return result;
}
