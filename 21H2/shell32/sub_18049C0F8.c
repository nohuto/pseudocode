/*
 * XREFs of sub_18049C0F8 @ 0x18049C0F8
 * Callers:
 *     sub_180498070 @ 0x180498070 (sub_180498070.c)
 *     sub_180498110 @ 0x180498110 (sub_180498110.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180122410 @ 0x180122410 (sub_180122410.c)
 *     sub_180135F50 @ 0x180135F50 (sub_180135F50.c)
 *     sub_180137E84 @ 0x180137E84 (sub_180137E84.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18049C0F8(__int64 a1, unsigned int a2)
{
  __int64 *ppv; // rax
  HRESULT Instance; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, void *, void *, __int64 *); // rdi
  __int64 *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+38h] [rbp-30h] BYREF

  if ( *(_DWORD *)(a1 + 88) )
  {
    v9 = a1 + 24;
    v10 = 0LL;
    v11 = *(_QWORD *)(a1 + 96);
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v9 + 128LL))(
                           v9,
                           v11,
                           v10,
                           a2);
  }
  if ( !sub_180137E84(dword_180704490) )
  {
    v9 = a1 + 24;
    v10 = *(_QWORD *)(a1 + 96);
    v11 = 0LL;
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v9 + 128LL))(
                           v9,
                           v11,
                           v10,
                           a2);
  }
  v14 = 0LL;
  ppv = sub_180135F50(&v14);
  Instance = CoCreateInstance(&stru_180629AB0, 0LL, 4u, &stru_180623550, (LPVOID *)ppv);
  if ( Instance >= 0 )
  {
    v13 = 0LL;
    v6 = v14;
    v7 = *(__int64 (__fastcall **)(__int64, void *, void *, __int64 *))(*(_QWORD *)v14 + 24LL);
    v8 = sub_180135F50(&v13);
    Instance = v7(v6, &unk_18062AA40, &unk_18062C3E8, v8);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 32LL))(
                   v13,
                   *(_QWORD *)(a1 + 96),
                   a2);
    sub_180122410(&v13);
  }
  sub_180122410(&v14);
  return (unsigned int)Instance;
}
