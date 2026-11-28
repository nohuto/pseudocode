/*
 * XREFs of ??$QueryInterface@UIUnknown@@@IUnknown@@QAGJPAPAU0@@Z @ 0x1019CFBD
 * Callers:
 *     _lambda_477adfce6426f1e97986d982739bf91d_::operator() @ 0x1021FFEB (_lambda_477adfce6426f1e97986d982739bf91d_--operator().c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall IUnknown::QueryInterface<IUnknown>(_DWORD **a1, int a2)
{
  return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int))**a1)(
           **a1,
           a1,
           &_GUID_00000000_0000_0000_c000_000000000046,
           a2);
}
