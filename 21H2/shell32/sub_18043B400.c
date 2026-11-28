/*
 * XREFs of sub_18043B400 @ 0x18043B400
 * Callers:
 *     sub_18042D044 @ 0x18042D044 (sub_18042D044.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18043B400(
        __int64 a1,
        IUnknown *a2,
        __int64 a3,
        unsigned int a4,
        __int64 *a5,
        int a6,
        __int64 a7)
{
  _QWORD *v7; // r15
  const unsigned __int16 *v11; // rdx
  __int128 *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int128 v16; // xmm0
  __int128 v18; // [rsp+20h] [rbp-58h] BYREF

  v7 = (_QWORD *)(a1 + 368);
  IUnknown_Set((IUnknown **)(a1 + 368), a2);
  v11 = L"PreviewMetadataReadOnlyControl";
  *(_DWORD *)(a1 + 400) = a4;
  v12 = (__int128 *)(a1 + 384);
  *(_DWORD *)(a1 + 404) = a6;
  if ( !a6 )
    v11 = L"PreviewMetadataEditControl";
  *v12 = *(_OWORD *)a5;
  DirectUI::Element::SetID((DirectUI::Element *)a1, v11);
  DirectUI::Element::SetActive((DirectUI::Element *)a1, *(_DWORD *)(a1 + 404) != 0 ? 1 : 3);
  *(_QWORD *)(a1 + 304) = a7;
  v13 = *a5;
  if ( !*a5 )
    v13 = a5[1];
  if ( !v13 && (*(int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a3 + 24LL))(a3, a4, a1 + 384) < 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)a3 + 24LL))(a3, 0LL, &v18) < 0 )
      goto LABEL_15;
    v14 = v18 - 0x4CB061CC53A01E9DLL;
    if ( (_QWORD)v18 == 0x4CB061CC53A01E9DLL )
      v14 = *((_QWORD *)&v18 + 1) - 0x5631F68DBC31B183LL;
    if ( !v14 )
      goto LABEL_14;
    v15 = v18 - 0x449CA4AD15756BE1LL;
    if ( (_QWORD)v18 == 0x449CA4AD15756BE1LL )
      v15 = *((_QWORD *)&v18 + 1) + 0x2C971F0FC220894BLL;
    if ( v15 )
LABEL_15:
      v16 = xmmword_180624B20;
    else
LABEL_14:
      v16 = v18;
    *v12 = v16;
  }
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v7 + 24LL))(*v7, a1 + 340);
}
