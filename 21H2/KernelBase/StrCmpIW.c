/*
 * XREFs of StrCmpIW @ 0x18001ED30
 * Callers:
 *     ChrCmpIW @ 0x1800219F0 (ChrCmpIW.c)
 * Callees:
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     GetSortNode @ 0x18001BBC0 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18001C5D0 (DefaultSortVersion.c)
 *     NlsValidateLocale @ 0x18001CBB0 (NlsValidateLocale.c)
 *     _guard_dispatch_icall_nop @ 0x1800B74C0 (_guard_dispatch_icall_nop.c)
 */

int __stdcall StrCmpIW(PCWSTR psz1, PCWSTR psz2)
{
  unsigned int *v3; // rax
  int v4; // ebx
  unsigned __int16 *v5; // rdi
  int *v6; // rax
  __int64 (__fastcall **SortNode)(PVOID, __int64, PCWSTR); // rax
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF

  LODWORD(v9) = 1024;
  v3 = NlsValidateLocale((unsigned int *)&v9, 0);
  v4 = 0;
  if ( v3
    && (v5 = (unsigned __int16 *)*((_QWORD *)v3 + 3)) != 0LL
    && (v9 = 0LL,
        v6 = DefaultSortVersion(),
        (SortNode = (__int64 (__fastcall **)(PVOID, __int64, PCWSTR))GetSortNode(v5, (__int64)v6, 0LL)) != 0LL) )
  {
    v4 = SortNode[30](SortNode, 134217729LL, psz1);
  }
  else
  {
    SetLastError_0(0x57u);
  }
  return v4 - 2;
}
