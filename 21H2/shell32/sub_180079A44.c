/*
 * XREFs of sub_180079A44 @ 0x180079A44
 * Callers:
 *     sub_180078D50 @ 0x180078D50 (sub_180078D50.c)
 *     sub_180078F10 @ 0x180078F10 (sub_180078F10.c)
 *     sub_18007AE58 @ 0x18007AE58 (sub_18007AE58.c)
 *     sub_18044FB84 @ 0x18044FB84 (sub_18044FB84.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180079C48 @ 0x180079C48 (sub_180079C48.c)
 *     sub_18007A4D0 @ 0x18007A4D0 (sub_18007A4D0.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     sub_1800BF958 @ 0x1800BF958 (sub_1800BF958.c)
 *     sub_1800BF9EC @ 0x1800BF9EC (sub_1800BF9EC.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180134FDC @ 0x180134FDC (sub_180134FDC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180079A44(__int64 a1)
{
  unsigned int v3; // eax
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, const IID *, __int64 *); // rbx
  int v8; // eax
  int v9; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  int v13; // eax
  unsigned int v14; // [rsp+20h] [rbp-60h] BYREF
  __int64 v15; // [rsp+28h] [rbp-58h] BYREF
  __int64 v16; // [rsp+30h] [rbp-50h] BYREF
  int v17; // [rsp+3Ch] [rbp-44h]
  _QWORD v18[3]; // [rsp+40h] [rbp-40h] BYREF
  __int16 v19; // [rsp+58h] [rbp-28h]
  __int64 v20; // [rsp+60h] [rbp-20h]
  char v21; // [rsp+68h] [rbp-18h]
  __int64 v22; // [rsp+70h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+8h]

  if ( !*(_QWORD *)(a1 + 952) )
    return 0LL;
  *(_BYTE *)(a1 + 1028) = 1;
  v20 = a1;
  v21 = 1;
  sub_18007A4D0(*(_QWORD *)(a1 + 872), &v14, 0LL);
  v3 = sub_1800BF958(a1, v14);
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 952) + 80LL))(*(_QWORD *)(a1 + 952), v3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v22 = 0LL;
    v6 = *(_QWORD *)(a1 + 952);
    v7 = *(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v6 + 112LL);
    sub_18001757C(&v22);
    v8 = v7(v6, &stru_1806226F8, &v22);
    if ( v8 >= 0 )
    {
      v12 = sub_180079C48(a1, v22);
      v5 = v12;
      if ( v12 < 0 )
      {
        v10 = (unsigned int)v12;
        v11 = 4151LL;
        goto LABEL_17;
      }
    }
    else
    {
      sub_180121B74(retaddr, 4149LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v8);
      v9 = sub_180079C48(a1, 0LL);
      v5 = v9;
      if ( v9 < 0 )
      {
        v10 = (unsigned int)v9;
        v11 = 4156LL;
        goto LABEL_17;
      }
    }
    if ( !(unsigned __int8)sub_1800BF9EC(a1) )
    {
      v5 = 0;
      goto LABEL_19;
    }
    v15 = a1;
    v18[0] = retaddr;
    v18[1] = "shell\\shell32\\listviewhost.cpp";
    v18[2] = "ResizeImageListsPerWorkArea";
    v19 = 4162;
    sub_180087AB0(&v16);
    v13 = sub_180134FDC(&v15);
    v5 = v13;
    if ( v13 < 0 )
      sub_180202C24((unsigned int)v13, &v16, 8278123LL, v18);
    if ( v16 )
      *(_DWORD *)(v16 + 16) = v17;
    if ( v5 >= 0 )
      goto LABEL_19;
    v10 = (unsigned int)v5;
    v11 = 4190LL;
LABEL_17:
    sub_1800D1940(retaddr, v11, "shell\\shell32\\listviewhost.cpp", v10);
LABEL_19:
    sub_18001757C(&v22);
    goto LABEL_20;
  }
  sub_1800D1940(retaddr, 4147LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v4);
LABEL_20:
  *(_BYTE *)(a1 + 1028) = 0;
  return (unsigned int)v5;
}
