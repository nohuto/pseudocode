/*
 * XREFs of sub_1801E6CF0 @ 0x1801E6CF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E2A00 @ 0x1801E2A00 (sub_1801E2A00.c)
 *     sub_1801E528C @ 0x1801E528C (sub_1801E528C.c)
 *     sub_1801E564C @ 0x1801E564C (sub_1801E564C.c)
 *     sub_1801E5B00 @ 0x1801E5B00 (sub_1801E5B00.c)
 *     sub_1801E5BE4 @ 0x1801E5BE4 (sub_1801E5BE4.c)
 *     sub_1801E5C80 @ 0x1801E5C80 (sub_1801E5C80.c)
 *     SHELL32_818_0 @ 0x1801E6554 (SHELL32_818_0.c)
 *     sub_18042AF40 @ 0x18042AF40 (sub_18042AF40.c)
 */

__int64 __fastcall sub_1801E6CF0(__int64 a1, IID *a2, void **a3)
{
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  PROPVARIANT *p_propvar; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // r9
  int v17[2]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v18; // [rsp+48h] [rbp-31h] BYREF
  PROPVARIANT propvar; // [rsp+50h] [rbp-29h] BYREF
  int v20[4]; // [rsp+68h] [rbp-11h] BYREF
  int v21; // [rsp+78h] [rbp-1h]
  PROPVARIANT pvar; // [rsp+80h] [rbp+7h] BYREF
  FILETIME pftOut; // [rsp+98h] [rbp+1Fh] BYREF

  if ( (qword_180705B40 & 0x20000) != 0 )
    sub_180085790(a1, &stru_18064AC70, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)&pftOut);
  *a3 = 0LL;
  v6 = -2147467262;
  v7 = *(_QWORD *)&a2->Data1 - 0x4E1710667AF7F355LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4E1710667AF7F355LL )
    v7 = *(_QWORD *)a2->Data4 + 0x2D63F6D001E60D4FLL;
  if ( !v7 )
  {
    v6 = sub_1801E5C80(a1, (__int64)a2, (__int64)a3);
    goto LABEL_32;
  }
  v8 = *(_QWORD *)&a2->Data1 - 0x44781BBAF917BC8ALL;
  if ( *(_QWORD *)&a2->Data1 == 0x44781BBAF917BC8ALL )
    v8 = *(_QWORD *)a2->Data4 - 0x3194EB03DE1B45A2LL;
  if ( !v8 )
  {
    memset(&propvar, 0, sizeof(propvar));
    v6 = sub_1801E5B00(a1, &propvar);
    if ( v6 < 0 )
      goto LABEL_32;
    if ( PropVariantGetElementCount(&propvar) != 1 || PropVariantToFileTime(&propvar, 1, &pftOut) < 0 )
      goto LABEL_16;
    v9 = *(_QWORD *)(a1 + 88);
    v21 = 0;
    *(_OWORD *)v20 = *(_OWORD *)&xmmword_180622258;
    if ( v9 )
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 24LL))(v9, v20);
    v6 = sub_1801E2A00((__int64)v20, *(_QWORD *)&pftOut, a2, a3);
    if ( v6 < 0 )
    {
LABEL_16:
      v6 = sub_1801E5C80(a1, (__int64)&stru_18061D2D0, (__int64)v17);
      if ( v6 >= 0 )
      {
        v6 = sub_18042AF40(v10, *(_QWORD *)v17, a2, a3);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v17 + 16LL))(*(_QWORD *)v17);
      }
    }
    p_propvar = &propvar;
    goto LABEL_31;
  }
  v12 = *(_QWORD *)&a2->Data1 - 0x4AD31760FCA2857DLL;
  if ( *(_QWORD *)&a2->Data1 == 0x4AD31760FCA2857DLL )
    v12 = *(_QWORD *)a2->Data4 + 0x154503FD49369C74LL;
  if ( !v12 && *(_DWORD *)(a1 + 136) > 1u )
  {
    if ( *(_QWORD *)(a1 + 88) )
    {
      memset(&propvar, 0, sizeof(propvar));
      memset(&pvar, 0, sizeof(pvar));
      v6 = sub_1801E5BE4(a1, &propvar, (__int16 *)&pvar, v17);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 88) + 24LL))(*(_QWORD *)(a1 + 88), v20);
        if ( v6 >= 0 )
        {
          v6 = sub_1801E564C(a1, v13, (__int16 *)&propvar, (__int64)&pvar, &pftOut);
          if ( v6 >= 0 )
          {
            v6 = sub_1801E528C((__int64)v20, v14, &propvar, v15, &pvar, v17[0], &v18);
            if ( v6 >= 0 )
            {
              v6 = SHELL32_818_0(
                     *(const OLECHAR **)&pftOut,
                     0LL,
                     (__int64)v20,
                     4,
                     (__int64 (__fastcall ***)(_QWORD, const IID *, __int64))v18,
                     a2,
                     a3);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
            }
            CoTaskMemFree(*(LPVOID *)&pftOut);
          }
        }
        PropVariantClear(&propvar);
        p_propvar = &pvar;
LABEL_31:
        PropVariantClear(p_propvar);
      }
    }
  }
LABEL_32:
  if ( (qword_180705B40 & 0x20000) != 0 )
    sub_180085790(a1, &stru_18064ABF0, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)&pftOut);
  return (unsigned int)v6;
}
