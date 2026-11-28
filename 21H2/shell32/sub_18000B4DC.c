/*
 * XREFs of sub_18000B4DC @ 0x18000B4DC
 * Callers:
 *     sub_180025D84 @ 0x180025D84 (sub_180025D84.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180310560 @ 0x180310560 (sub_180310560.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18000B4DC(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  const WCHAR *bstrVal; // rcx
  HRESULT v10; // eax
  void *v11; // rbx
  __int64 (__fastcall *v12)(void *, const IID *, __int64 *); // rdi
  int v13; // eax
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rdx
  void **p_ppv; // [rsp+20h] [rbp-50h] BYREF
  void *ppv; // [rsp+28h] [rbp-48h] BYREF
  __int64 v22; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-38h] BYREF
  PROPVARIANT v24; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]

  *a3 = 0LL;
  *a4 = 0;
  pvar.vt = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)a2 + 40LL))(a2, &unk_180626190, &pvar);
  v8 = v7;
  if ( v7 < 0 )
  {
    v15 = (unsigned int)v7;
    v16 = 3375LL;
LABEL_17:
    sub_1800D1940(retaddr, v16, "shell\\shell32\\docpropcontrols.cpp", v15);
    goto LABEL_13;
  }
  if ( (pvar.vt != 31 || !pvar.hVal.QuadPart) && pvar.vt != 8 )
  {
    v8 = -2147023728;
    v15 = 2147943568LL;
    v16 = 3376LL;
    goto LABEL_17;
  }
  ppv = 0LL;
  sub_18001757C(&ppv);
  if ( pvar.vt != 31 && pvar.vt != 8 || (bstrVal = pvar.bstrVal) == 0LL )
    bstrVal = &pszStart;
  v10 = PSGetPropertyDescriptionListFromString(bstrVal, &stru_1806180F8, &ppv);
  v8 = v10;
  if ( v10 < 0 )
  {
    sub_1800D1940(retaddr, 3379LL, "shell\\shell32\\docpropcontrols.cpp", (unsigned int)v10);
    goto LABEL_12;
  }
  v22 = 0LL;
  v11 = ppv;
  v12 = **(__int64 (__fastcall ***)(void *, const IID *, __int64 *))ppv;
  sub_18001757C(&v22);
  v13 = v12(v11, &stru_180618118, &v22);
  v8 = v13;
  if ( v13 < 0 )
  {
    v17 = 3385LL;
LABEL_32:
    sub_1800D1940(retaddr, v17, "shell\\shell32\\docpropcontrols.cpp", (unsigned int)v13);
    goto LABEL_11;
  }
  if ( (*(unsigned int (__fastcall **)(__int64, void *))(*(_QWORD *)v22 + 56LL))(v22, &unk_1806260D0) )
    goto LABEL_9;
  v13 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v22 + 64LL))(v22, &unk_1806260D0);
  v8 = v13;
  if ( v13 < 0 )
  {
    v17 = 3390LL;
    goto LABEL_32;
  }
  v24.vt = 0;
  v18 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)a2 + 40LL))(a2, &unk_1806260D0, &v24);
  v8 = v18;
  if ( v18 < 0 )
  {
    v19 = 3393LL;
LABEL_29:
    sub_1800D1940(retaddr, v19, "shell\\shell32\\docpropcontrols.cpp", (unsigned int)v18);
    PropVariantClear(&v24);
    goto LABEL_11;
  }
  if ( v24.vt )
  {
    p_ppv = &ppv;
    v18 = sub_180310560(&v24, &p_ppv);
    v8 = v18;
    if ( v18 < 0 )
    {
      v19 = 3406LL;
      goto LABEL_29;
    }
  }
  PropVariantClear(&v24);
LABEL_9:
  v13 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv)(ppv, &stru_1806180F8, a3);
  v8 = v13;
  if ( v13 < 0 )
  {
    v17 = 3410LL;
    goto LABEL_32;
  }
  (*(void (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)*a3 + 24LL))(*a3, a4);
  v8 = 0;
LABEL_11:
  sub_18001757C(&v22);
LABEL_12:
  sub_18001757C(&ppv);
LABEL_13:
  PropVariantClear(&pvar);
  return v8;
}
