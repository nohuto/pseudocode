/*
 * XREFs of ?ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z @ 0x180039860
 * Callers:
 *     <none>
 * Callees:
 *     ??$com_agile_query@AEAPEAUIServiceProvider@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIServiceProvider@@W4AgileReferenceOptions@@@Z @ 0x18003A5D0 (--$com_agile_query@AEAPEAUIServiceProvider@@@wil@@YA-AV-$com_ptr_t@UIAgileReference@@Uerr_except.c)
 *     ?_Reserve@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IEAAX_K@Z @ 0x18003AA30 (-_Reserve@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProfferS.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AgileProfferServiceImpl::ProfferService(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        struct IServiceProvider *a3,
        unsigned int *a4)
{
  __int128 v6; // xmm6
  __int64 *v7; // rax
  __int64 v8; // r15
  const char *v9; // r9
  int Ptr; // edi
  RTL_SRWLOCK *v11; // rbx
  bool v12; // al
  PVOID v13; // rcx
  _DWORD *v14; // rax
  __int64 v15; // rdi
  __int64 result; // rax
  unsigned __int64 v17; // rdi
  unsigned __int64 v18; // rdi
  _DWORD *v19; // rcx
  __int64 v20; // rax
  IAgileReference *ppAgileReference[2]; // [rsp+28h] [rbp-80h] BYREF
  __int128 v22; // [rsp+38h] [rbp-70h] BYREF
  int v23; // [rsp+48h] [rbp-60h]
  __int64 v24; // [rsp+50h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  ppAgileReference[1] = (IAgileReference *)-2LL;
  *a4 = 0;
  v23 = 1;
  v24 = 0LL;
  v6 = (__int128)*a2;
  v22 = (__int128)*a2;
  try
  {
    v7 = (__int64 *)wil::com_agile_query<IServiceProvider * &>(ppAgileReference);
    v8 = *v7;
    *v7 = 0LL;
    v24 = v8;
    if ( ppAgileReference[0] )
      ((void (__fastcall *)(IAgileReference *))ppAgileReference[0]->Release)(ppAgileReference[0]);
    AcquireSRWLockExclusive(this + 4);
    ppAgileReference[0] = (IAgileReference *)&this[4];
    Ptr = (int)this[5].Ptr;
    v23 = Ptr;
    v11 = this + 1;
    v12 = &v22 < this[2].Ptr && v11->Ptr <= &v22;
    v13 = this[3].Ptr;
    if ( v12 )
    {
      v17 = (char *)&v22 - (char *)v11->Ptr;
      if ( this[2].Ptr == v13 )
        std::vector<AgileProfferServiceImpl::ServiceItem>::_Reserve(&this[1]);
      v18 = (unsigned __int64)v11->Ptr + (v17 & 0xFFFFFFFFFFFFFFE0uLL);
      v19 = this[2].Ptr;
      *(_OWORD *)v19 = *(_OWORD *)v18;
      v19[4] = *(_DWORD *)(v18 + 16);
      v20 = *(_QWORD *)(v18 + 24);
      *(_QWORD *)(v18 + 24) = 0LL;
      *((_QWORD *)v19 + 3) = v20;
      v15 = v24;
    }
    else
    {
      if ( this[2].Ptr == v13 )
        std::vector<AgileProfferServiceImpl::ServiceItem>::_Reserve(&this[1]);
      v14 = this[2].Ptr;
      *(_OWORD *)v14 = v6;
      v14[4] = Ptr;
      v15 = 0LL;
      v24 = 0LL;
      *((_QWORD *)v14 + 3) = v8;
    }
    this[2].Ptr = (char *)this[2].Ptr + 32;
    *a4 = LODWORD(this[5].Ptr)++;
    if ( this != (RTL_SRWLOCK *)-32LL )
      ReleaseSRWLockExclusive(this + 4);
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x20,
                           (unsigned int)"onecoreuap\\internal\\shell\\inc\\AgileProfferServiceImpl.h",
                           v9);
  }
  return result;
}
