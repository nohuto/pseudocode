/*
 * XREFs of FindMRUStringW @ 0x18057C3E8
 * Callers:
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x1802A6738 (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180040E34 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FindMRUStringW(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v3)(__int64, __int64, __int64); // rax

  v3 = (__int64 (__fastcall *)(__int64, __int64, __int64))qword_1806FFE58;
  if ( qword_1806FFE58 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1806FFE58, (const CHAR *)0x192);
    v3 = (__int64 (__fastcall *)(__int64, __int64, __int64))qword_1806FFE58;
  }
  if ( v3 )
    return v3(a1, a2, a3);
  else
    return 0xFFFFFFFFLL;
}
