/*
 * XREFs of ?CreateInstance@?$CComObject@VCOperator@@@ATL@@SAJPEAPEAV12@@Z @ 0x1801EA134
 * Callers:
 *     ?CreateInstance@COperator@@SAJAEBU_GUID@@PEAPEAUIOperator@@@Z @ 0x1801E6FF0 (-CreateInstance@COperator@@SAJAEBU_GUID@@PEAPEAUIOperator@@@Z.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x1800117C0 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     ??0?$CComObject@VCOperator@@@ATL@@QEAA@PEAX@Z @ 0x1801EA254 (--0-$CComObject@VCOperator@@@ATL@@QEAA@PEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CComObject<COperator>::CreateInstance(__int64 *a1)
{
  __int64 *v1; // r14
  void *v3; // rcx
  int v4; // edi
  __int64 v5; // rsi
  __int64 v7; // [rsp+70h] [rbp+18h]

  v1 = a1;
  if ( !a1 )
    return 2147500035LL;
  try
  {
    *a1 = 0LL;
    v4 = -2147024882;
    v3 = operator new(0x80uLL);
    v5 = ATL::CComObject<COperator>::CComObject<COperator>(v3);
    v7 = v5;
  }
  catch ( ... )
  {
    v1 = a1;
    v4 = -2147024882;
    v5 = v7;
  }
  if ( v5 )
  {
    v4 = ATL::CComCriticalSection::Init((_RTL_CRITICAL_SECTION *)(v5 + 16));
    if ( v4 >= 0 )
    {
      *(_BYTE *)(v5 + 56) = 1;
      v4 = 0;
    }
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 64LL))(v5, 1LL);
      v5 = 0LL;
    }
  }
  *v1 = v5;
  return (unsigned int)v4;
}
