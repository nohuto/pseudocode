/*
 * XREFs of ?InsertAssocElementAtFront@CAssocArray@@UEAAJPEAUIAssociationElement@@@Z @ 0x18046DFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocArray::InsertAssocElementAtFront(CAssocArray *this, struct IAssociationElement *a2)
{
  _DWORD *v4; // rcx
  _DWORD *v5; // rax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (_DWORD *)*((_QWORD *)this + 4);
  if ( !v4 )
  {
    v5 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v4 = v5;
    if ( v5 )
    {
      v5[4] = 1;
      *(_QWORD *)v5 = &CAssocList::`vftable'{for `IAssociationList'};
      *((_QWORD *)v5 + 1) = &CAssocList::`vftable'{for `IObjectWithStorageProviderInfo'};
      *((_QWORD *)v5 + 3) = 0LL;
      *((_QWORD *)v5 + 4) = 0LL;
      *((_QWORD *)v5 + 5) = 0LL;
      *((_QWORD *)v5 + 6) = 0LL;
    }
    else
    {
      v4 = 0LL;
    }
    *((_QWORD *)this + 4) = v4;
    v6 = v4 == 0LL ? 0x8007000E : 0;
    if ( !v4 )
    {
      v7 = 72LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocarray.cpp",
        (const char *)v6);
      return v6;
    }
  }
  v6 = (*(__int64 (__fastcall **)(_DWORD *, struct IAssociationElement *))(*(_QWORD *)v4 + 40LL))(v4, a2);
  if ( (v6 & 0x80000000) != 0 )
  {
    v7 = 73LL;
    goto LABEL_7;
  }
  return 0LL;
}
