/*
 * XREFs of sub_1803BCE74 @ 0x1803BCE74
 * Callers:
 *     sub_1804338A0 @ 0x1804338A0 (sub_1804338A0.c)
 *     sub_1804C3010 @ 0x1804C3010 (sub_1804C3010.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     SHCLSIDFromString @ 0x18006C5F0 (SHCLSIDFromString.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 *     sub_1803BC394 @ 0x1803BC394 (sub_1803BC394.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_33 @ 0x1803BC4D0 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_33.c)
 *     sub_1803BC4FC @ 0x1803BC4FC (sub_1803BC4FC.c)
 *     sub_1803BD4FC @ 0x1803BD4FC (sub_1803BD4FC.c)
 *     sub_1803BD5AC @ 0x1803BD5AC (sub_1803BD5AC.c)
 *     sub_1803BD658 @ 0x1803BD658 (sub_1803BD658.c)
 *     sub_1803BDABC @ 0x1803BDABC (sub_1803BDABC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803BCE74(__int64 a1, IID *a2, _DWORD *a3)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  int v6; // eax
  __int64 (__fastcall *v7)(__int64, _QWORD, void *, const IID *, __int64 *); // rbx
  HRESULT v8; // eax
  int v9; // ebx
  int v10; // edx
  __int64 v12; // [rsp+40h] [rbp-C0h] BYREF
  int v13; // [rsp+4Ch] [rbp-B4h]
  _QWORD v14[3]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v15; // [rsp+68h] [rbp-98h]
  _QWORD v16[5]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v17; // [rsp+98h] [rbp-68h] BYREF
  _DWORD *v18; // [rsp+A0h] [rbp-60h] BYREF
  char v19; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v20; // [rsp+ACh] [rbp-54h] BYREF
  __int64 v21; // [rsp+B0h] [rbp-50h] BYREF
  int v22; // [rsp+B8h] [rbp-48h] BYREF
  CLSID pclsid; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v24[40]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR psz[40]; // [rsp+210h] [rbp+110h] BYREF
  _UNKNOWN *retaddr; // [rsp+288h] [rbp+188h]

  v17 = a1;
  v18 = a3;
  *a2 = stru_180625EE0;
  *a3 = 0;
  v20 = 0;
  sub_1803BC394((__int64)v24, (__int64)"FilePreviewGeneration");
  v24[0] = off_1805E2D80;
  sub_1803BD5AC(v24);
  v19 = 0;
  v16[0] = &v17;
  v16[1] = &v20;
  v16[2] = &pclsid;
  v16[3] = &v18;
  v16[4] = &v19;
  v14[0] = retaddr;
  v14[1] = "shell\\shell32\\richpreviewutil.cpp";
  v14[2] = 0LL;
  v15 = 60;
  LOBYTE(v4) = 2;
  LOBYTE(v5) = 1;
  sub_1803BD4FC(&unk_180704380, v5, v4);
  sub_180087AB0(&v12);
  v6 = sub_1803BC4FC((__int64)v16);
  if ( v6 < 0 )
    sub_180202C24(v6, (__int64)&v12, 0x7E6932u, (__int64)v14);
  if ( v12 )
    *(_DWORD *)(v12 + 16) = v13;
  if ( v19 )
    goto LABEL_15;
  v21 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v17 + 24LL);
  sub_18001757C(&v21);
  v8 = v7(v17, 0LL, &unk_180618910, &stru_180620E20, &v21);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 77;
LABEL_11:
    sub_1800D1940((int)retaddr, v10, (int)"shell\\shell32\\richpreviewutil.cpp", v8);
    goto LABEL_13;
  }
  v22 = 39;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, const wchar_t *, WCHAR *, int *))(*(_QWORD *)v21 + 32LL))(
         v21,
         16LL,
         16LL,
         L"{8895b1c6-b41f-4c1c-a562-0d564250836f}",
         psz,
         &v22);
  if ( v9 >= 0 )
  {
    v8 = SHCLSIDFromString(psz, &pclsid);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 83;
      goto LABEL_11;
    }
    v9 = sub_1803BDABC(&pclsid);
    if ( v9 < 0 )
      goto LABEL_13;
    sub_18001757C(&v21);
LABEL_15:
    sub_1803BD658(v24, v20);
    *a2 = pclsid;
    v9 = 0;
    goto LABEL_16;
  }
LABEL_13:
  sub_18001757C(&v21);
LABEL_16:
  std::stringbuf::~stringbuf(v24);
  return (unsigned int)v9;
}
