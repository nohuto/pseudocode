/*
 * XREFs of ??1?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x1800C6648
 * Callers:
 *     _CbsLanguageFeature::CbsLanguageFeature_::_1_::dtor$3 @ 0x180236BBF (_CbsLanguageFeature--CbsLanguageFeature_--_1_--dtor$3.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::~basic_regex<unsigned short,std::regex_traits<unsigned short>>(
        __int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  void (__fastcall ***v4)(_QWORD, __int64); // rcx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  void (__fastcall ***v7)(_QWORD, __int64); // rax

  v2 = *a1;
  if ( v2 && _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 44), 0xFFFFFFFF) == 1 )
  {
    v3 = *a1;
    while ( v3 )
    {
      v4 = (void (__fastcall ***)(_QWORD, __int64))v3;
      v5 = (_QWORD *)(v3 + 16);
      v3 = *(_QWORD *)(v3 + 16);
      *v5 = 0LL;
      (**v4)(v4, 1LL);
    }
  }
  *a1 = 0LL;
  v6 = a1[4];
  if ( v6 )
  {
    v7 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    if ( v7 )
      (**v7)(v7, 1LL);
  }
}
