/*
 * XREFs of SHELL32_61 @ 0x1800E7830
 * Callers:
 *     <none>
 * Callees:
 *     SHTestTokenMembership @ 0x180067410 (SHTestTokenMembership.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800E772C @ 0x1800E772C (sub_1800E772C.c)
 *     sub_1800E7798 @ 0x1800E7798 (sub_1800E7798.c)
 *     sub_1800E79EC @ 0x1800E79EC (sub_1800E79EC.c)
 *     sub_1800E7A60 @ 0x1800E7A60 (sub_1800E7A60.c)
 *     sub_1800E7BA4 @ 0x1800E7BA4 (sub_1800E7BA4.c)
 *     sub_1800E8BA4 @ 0x1800E8BA4 (sub_1800E8BA4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FF3D8 @ 0x1801FF3D8 (sub_1801FF3D8.c)
 *     sub_18023DF18 @ 0x18023DF18 (sub_18023DF18.c)
 *     sub_18028C608 @ 0x18028C608 (sub_18028C608.c)
 *     sub_18028CD28 @ 0x18028CD28 (sub_18028CD28.c)
 *     sub_18028E490 @ 0x18028E490 (sub_18028E490.c)
 */

__int64 __fastcall SHELL32_61(HWND a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  HRESULT v9; // r13d
  _DWORD *v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rax
  _DWORD *v14; // rdi
  DWORD v15; // eax
  __int64 v16; // r8
  int v17; // ecx
  unsigned int v18; // ecx
  bool v19; // zf
  __int64 v20; // rdi
  __int64 v21; // rcx
  int v22; // eax
  unsigned int v23; // eax
  __int64 v25; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+58h] [rbp-B0h] BYREF
  HWND hWndParent; // [rsp+60h] [rbp-A8h]
  __int64 (__fastcall **v29)(); // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v30[24]; // [rsp+70h] [rbp-98h] BYREF
  int v31; // [rsp+88h] [rbp-80h]
  LPVOID pv[2]; // [rsp+1A8h] [rbp+A0h] BYREF

  hWndParent = a1;
  v9 = sub_18008B750();
  v10 = sub_1800B8AC0(0xF0uLL);
  if ( v10 )
  {
    v10[2] = 1;
    *(_QWORD *)v10 = &off_1805B8528;
    sub_1800E8BA4(v10 + 24);
  }
  else
  {
    v10 = 0LL;
  }
  if ( !v10 )
    goto LABEL_27;
  v11 = *sub_1800E772C(pv, (__int64)(v10 + 24));
  sub_1800E7BA4(&v29, "RunDialog");
  v29 = off_1805B84F8;
  sub_1800E79EC(&v29);
  v13 = sub_1800E7A60(v12, sub_18028C390);
  v14 = *(_DWORD **)(v13 + 8);
  if ( *v14 > 5u && sub_180088F14(*(_QWORD *)(v13 + 8), 0x400000000000LL) )
  {
    v26 = v11;
    v27 = 0LL;
    LODWORD(v25) = GetCurrentThreadId();
    sub_18012174C(&v29);
    sub_1801FF3D8((int)v14, (__int64)&v27, (__int64)&v25, (__int64)&v26);
  }
  if ( !v31 )
    sub_180089370((__int64)v30);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  *((_QWORD *)v10 + 6) = a5;
  *((_QWORD *)v10 + 3) = a2;
  *((_QWORD *)v10 + 4) = a3;
  *((_QWORD *)v10 + 5) = a4;
  v10[14] = a6;
  v10[22] = SHTestTokenMembership(0LL, 0x220u);
  v15 = SHRestricted(REST_RUNDLGMEMCHECKBOX);
  v17 = v10[14];
  if ( v15 )
    v18 = v17 & 0xFFFFFFDF;
  else
    v18 = v17 | 0x20;
  v19 = v10[22] == 0;
  v20 = 1003LL;
  v10[14] = v18;
  if ( !v19 )
  {
    if ( (unsigned int)sub_18023DF18() && (a6 & 0x40) != 0 )
    {
      v20 = 1011LL;
      goto LABEL_15;
    }
    v18 = v10[14];
    v20 = 1005LL;
  }
  v21 = v18 & 0xFFFFFFBF;
  v10[14] = v21;
LABEL_15:
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v21, &stru_18064AD40, v16, 1u, (PEVENT_DATA_DESCRIPTOR)pv);
  v22 = sub_1800E7798(hInstance, (LPCWSTR)v20, hWndParent, (DLGPROC)sub_180103FB0, (LPARAM)v10);
  if ( v22 < 0 )
    v23 = sub_1800B4744();
  else
    v23 = v22 == 0;
  sub_18028E490(&v29, v23);
  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 16LL))(v10);
  v29 = off_1805B84F8;
  sub_18028CD28(&v29);
  sub_18028C608(&v29);
LABEL_27:
  if ( !v9 )
    CoUninitialize();
  return 0LL;
}
