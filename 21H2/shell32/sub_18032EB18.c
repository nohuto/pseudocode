/*
 * XREFs of sub_18032EB18 @ 0x18032EB18
 * Callers:
 *     sub_180331370 @ 0x180331370 (sub_180331370.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BE098 @ 0x1802BE098 (sub_1802BE098.c)
 *     sub_180322984 @ 0x180322984 (sub_180322984.c)
 *     sub_1803391B4 @ 0x1803391B4 (sub_1803391B4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18032EB18(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v6)(__int64, HSTRING, __int64 *); // rbx
  HSTRING *v7; // rax
  int ActivationFactory; // ebx
  HSTRING *v9; // rax
  HSTRING string[4]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v12; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+48h] [rbp-30h] BYREF

  v13 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)a2 + 56LL);
  v7 = sub_1802BE098(string, L"Windows.SystemToast.Explorer");
  ActivationFactory = v6(a2, *v7, &v13);
  if ( ActivationFactory >= 0 )
  {
    if ( *(_QWORD *)(a1 + 352)
      || (v9 = sub_180322984(string),
          ActivationFactory = RoGetActivationFactory(*v9, &unk_1806289A8, a1 + 352),
          ActivationFactory >= 0) )
    {
      v12 = 0LL;
      ActivationFactory = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *))(**(_QWORD **)(a1 + 352) + 48LL))(
                            *(_QWORD *)(a1 + 352),
                            a3,
                            &v12);
      if ( ActivationFactory >= 0 )
      {
        ActivationFactory = sub_1803391B4(a1, v12);
        if ( ActivationFactory >= 0 )
        {
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 48LL))(v13, v12);
          if ( ActivationFactory >= 0 )
            *(_BYTE *)(a1 + 376) = 0;
        }
      }
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  return (unsigned int)ActivationFactory;
}
