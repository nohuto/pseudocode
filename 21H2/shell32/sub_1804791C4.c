/*
 * XREFs of sub_1804791C4 @ 0x1804791C4
 * Callers:
 *     sub_180479080 @ 0x180479080 (sub_180479080.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802CFA00 @ 0x1802CFA00 (sub_1802CFA00.c)
 *     sub_1802CFBE0 @ 0x1802CFBE0 (sub_1802CFBE0.c)
 *     sub_180478CCC @ 0x180478CCC (sub_180478CCC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804791C4(LPVOID *a1, const GUID *a2, _BYTE *a3)
{
  int v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 v10; // rax
  LPVOID v11; // rdi
  __int64 (__fastcall *v12)(LPVOID, CLSID *, _QWORD ***); // rbx
  int v13; // eax
  int v14; // edx
  _QWORD **v15; // [rsp+20h] [rbp-38h] BYREF
  CLSID v16; // [rsp+28h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 1;
  v6 = sub_1802CFA00(a1);
  v8 = v6;
  if ( v6 < 0 )
  {
    sub_1800D1940((int)retaddr, 92, (int)"onecoreuap\\internal\\shell\\inc\\private\\KnownFolderFilter.h", v6);
    return v8;
  }
  sub_180478CCC(v7, &v16, a2);
  v10 = *(_QWORD *)&v16.Data1;
  if ( !*(_QWORD *)&v16.Data1 )
    v10 = *(_QWORD *)v16.Data4;
  if ( v10 )
  {
    v15 = 0LL;
    v11 = *a1;
    v12 = *(__int64 (__fastcall **)(LPVOID, CLSID *, _QWORD ***))(*(_QWORD *)*a1 + 48LL);
    sub_18001757C((__int64 *)&v15);
    v13 = v12(v11, &v16, &v15);
    v8 = v13;
    if ( v13 < 0 )
    {
      v14 = 98;
LABEL_11:
      sub_1800D1940((int)retaddr, v14, (int)"onecoreuap\\internal\\shell\\inc\\private\\KnownFolderFilter.h", v13);
      sub_18001757C((__int64 *)&v15);
      return v8;
    }
    v13 = sub_1802CFBE0(a1, v15, a3);
    v8 = v13;
    if ( v13 < 0 )
    {
      v14 = 99;
      goto LABEL_11;
    }
    sub_18001757C((__int64 *)&v15);
  }
  return 0LL;
}
