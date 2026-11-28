/*
 * XREFs of sub_180373680 @ 0x180373680
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_CDBurn_GetCDInfo_0 @ 0x1801EBCA4 (SHELL32_CDBurn_GetCDInfo_0.c)
 */

__int64 __fastcall sub_180373680(_QWORD *a1, DWORD *a2, _DWORD *a3)
{
  unsigned int v6; // ebx

  *a2 = 0;
  *a3 = 0;
  v6 = -2147467259;
  if ( (*(unsigned int (__fastcall **)(_QWORD *))(*a1 + 392LL))(a1) )
  {
    if ( sub_1800ABDEC((__int64)a1) )
      return (unsigned int)SHELL32_CDBurn_GetCDInfo_0(*(_QWORD *)(a1[72] + 8LL), a2, a3);
    else
      return 1;
  }
  return v6;
}
