/*
 * XREFs of ??$CreateGitHelper@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@@Details@Internal@Windows@@YAJPEAU?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@2@PEAPEAU3452@@Z @ 0x1801DCD0C
 * Callers:
 *     ?add_VectorChanged@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJPEAU?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@345@PEAUEventRegistrationToken@@@Z @ 0x1801E3510 (-add_VectorChanged@-$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Win.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800BA611 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x1801AB950 (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 *     ??0?$GitInvokeHelper@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@$01@Details@Internal@Windows@@QEAA@XZ @ 0x1801DE6E8 (--0-$GitInvokeHelper@U-$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contact.c)
 */

__int64 __fastcall Windows::Internal::Details::CreateGitHelper<Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Internal::GitPtr>(
        __int64 a1,
        _QWORD *a2)
{
  void *v4; // rax
  void *v5; // rbx
  __int64 v6; // rax
  _DWORD *v7; // rdi
  int v8; // ebx

  *a2 = 0LL;
  v4 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( !v4 )
    return (unsigned int)-2147024882;
  memset_0(v4, 0, 0x40uLL);
  v6 = Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Internal::GitPtr,2>::GitInvokeHelper<Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Internal::GitPtr,2>(v5);
  if ( (v7 = (_DWORD *)v6) == 0LL )
    return (unsigned int)-2147024882;
  v8 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(v6 + 48);
  if ( v8 < 0 || !a1 )
    goto LABEL_7;
  v8 = v7[15];
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, _DWORD *))(*(_QWORD *)qword_1805C0DD8 + 24LL))(
           qword_1805C0DD8,
           a1,
           &GUID_ff0ff776_190e_55eb_8b91_1618d2352e15,
           v7 + 14);
LABEL_7:
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(_DWORD *, GUID *, _QWORD *))v7)(
             v7,
             &GUID_ff0ff776_190e_55eb_8b91_1618d2352e15,
             a2);
  }
  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v8;
}
