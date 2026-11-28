/*
 * XREFs of sub_180407EA4 @ 0x180407EA4
 * Callers:
 *     sub_18040664C @ 0x18040664C (sub_18040664C.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18004FAD4 @ 0x18004FAD4 (sub_18004FAD4.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180059270 @ 0x180059270 (sub_180059270.c)
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BE434 @ 0x1802BE434 (sub_1802BE434.c)
 *     sub_180405B68 @ 0x180405B68 (sub_180405B68.c)
 *     sub_180406934 @ 0x180406934 (sub_180406934.c)
 *     sub_180406EA4 @ 0x180406EA4 (sub_180406EA4.c)
 *     sub_180407180 @ 0x180407180 (sub_180407180.c)
 *     sub_180407E24 @ 0x180407E24 (sub_180407E24.c)
 *     sub_18058726C @ 0x18058726C (sub_18058726C.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180407EA4(__int64 a1, const WCHAR *a2, const WCHAR *a3, void **a4)
{
  int v8; // ebx
  __int64 v9; // rcx
  int v10; // eax
  int v11; // ebx
  int v12; // edi
  int v13; // eax
  int v14; // eax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, PVOID, void **); // rdi
  HSTRING_HEADER *v17; // rax
  char v19; // [rsp+40h] [rbp-79h] BYREF
  int v20; // [rsp+44h] [rbp-75h] BYREF
  const WCHAR *v21; // [rsp+48h] [rbp-71h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-69h] BYREF
  __int64 v23; // [rsp+68h] [rbp-51h]
  __int64 v24; // [rsp+70h] [rbp-49h] BYREF
  unsigned int v25; // [rsp+78h] [rbp-41h] BYREF
  PWSTR ppszDisplay; // [rsp+80h] [rbp-39h] BYREF
  __int64 v27; // [rsp+88h] [rbp-31h]
  __int64 v28; // [rsp+90h] [rbp-29h]
  PROPERTYKEY key; // [rsp+98h] [rbp-21h] BYREF
  PROPVARIANT propvar; // [rsp+B0h] [rbp-9h] BYREF

  *a4 = 0LL;
  v8 = sub_18058726C(a2, &key);
  if ( v8 >= 0 )
  {
    if ( !(unsigned int)sub_1800B2248((__int64)&key, (__int64)&stru_180622510) )
    {
      if ( !(unsigned int)sub_1800B2248((__int64)&key, (__int64)&unk_180626100) )
      {
        propvar.vt = 0;
        v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PROPERTYKEY *, PROPVARIANT *, unsigned int *))(**(_QWORD **)(a1 + 152) + 24LL))(
               *(_QWORD *)(a1 + 152),
               0LL,
               &key,
               &propvar,
               &v25);
        if ( v8 >= 0 )
        {
          if ( !a3 || CompareStringOrdinal(a3, -1, L"formatdisplay", -1, 1) != 2 )
            goto LABEL_25;
          ppszDisplay = 0LL;
          v27 = 0LL;
          v28 = 0LL;
          sub_180055200((__int64)&ppszDisplay);
          v27 = -1LL;
          v28 = -1LL;
          v8 = PSFormatForDisplayAlloc(&key, &propvar, PDFF_DEFAULT, &ppszDisplay);
          if ( v8 >= 0 )
          {
            v24 = 0LL;
            v23 = 0LL;
            sub_180059270(&hstringHeader, L"Windows.Foundation.PropertyValue", 0x21u, 0x20u);
            v8 = sub_1802BE434(v23, &v24);
            if ( v8 >= 0 )
            {
              v15 = v24;
              v16 = *(__int64 (__fastcall **)(__int64, PVOID, void **))(*(_QWORD *)v24 + 144LL);
              v21 = ppszDisplay;
              v17 = sub_18004FAD4(&hstringHeader, &v21);
              v8 = v16(v15, v17[1].Reserved.Reserved1, a4);
            }
            sub_18001757C(&v24);
          }
          sub_180055200((__int64)&ppszDisplay);
          if ( v8 < 0 )
LABEL_25:
            v8 = PropVariantToWinRTPropertyValue(&propvar, &stru_18061F420, a4);
        }
        PropVariantClear(&propvar);
LABEL_27:
        if ( v8 >= 0 )
          return (unsigned int)v8;
        goto LABEL_28;
      }
      if ( a3 )
        v14 = o__wtoi(a3);
      else
        v14 = 32;
      v13 = sub_180406934(a1, v14, a4);
LABEL_16:
      v8 = v13;
      goto LABEL_27;
    }
    v8 = sub_180406EA4(v9, (__int64)a3, &v25, &v20, &v24, (bool *)&v19, &v21);
    if ( v8 >= 0 )
    {
      v10 = *(_DWORD *)(a1 + 216);
      v11 = v20;
      v12 = (int)v21;
      if ( (_DWORD)v21 != v10 || v20 != *(_DWORD *)(a1 + 220) )
      {
        if ( v10 || *(_DWORD *)(a1 + 220) )
          sub_180407180(a1);
        *(_DWORD *)(a1 + 216) = v12;
        *(_DWORD *)(a1 + 220) = v11;
      }
      v13 = sub_180405B68(a1, v25, v11, v24, v19, v12, a4);
      goto LABEL_16;
    }
  }
LABEL_28:
  if ( CompareStringOrdinal(a2, -1, L"System_ItemsGroup", -1, 1) == 2 )
    return (unsigned int)sub_180407E24(a1, a4);
  return (unsigned int)v8;
}
