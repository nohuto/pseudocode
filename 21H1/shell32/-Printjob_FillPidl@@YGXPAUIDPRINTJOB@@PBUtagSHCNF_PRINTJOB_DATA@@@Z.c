/*
 * XREFs of ?Printjob_FillPidl@@YGXPAUIDPRINTJOB@@PBUtagSHCNF_PRINTJOB_DATA@@@Z @ 0x69969198
 * Callers:
 *     _Printjob_GetPidl@8 @ 0x69969140 (_Printjob_GetPidl@8.c)
 * Callees:
 *     <none>
 */

void __fastcall Printjob_FillPidl(int a1, const void *a2)
{
  _DWORD *v2; // edi

  *(_WORD *)a1 = 22;
  v2 = (_DWORD *)(a1 + 2);
  if ( a2 )
  {
    qmemcpy(v2, a2, 0x14u);
  }
  else
  {
    *v2 = 0;
    *(_DWORD *)(a1 + 6) = 0;
    *(_DWORD *)(a1 + 10) = 0;
    *(_DWORD *)(a1 + 14) = 0;
    *(_DWORD *)(a1 + 18) = 0;
  }
  *(_WORD *)(a1 + 22) = 0;
}
