/*
 * XREFs of sub_1804A128C @ 0x1804A128C
 * Callers:
 *     sub_1804A20F4 @ 0x1804A20F4 (sub_1804A20F4.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18004FAD4 @ 0x18004FAD4 (sub_18004FAD4.c)
 *     sub_180059270 @ 0x180059270 (sub_180059270.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A60F4 @ 0x1802A60F4 (sub_1802A60F4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804A128C(__int64 a1)
{
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(__int64, PVOID, char *); // rdi
  HSTRING_HEADER *v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h]
  char v11; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v12[7]; // [rsp+41h] [rbp-1Fh] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  v13 = 0LL;
  v10 = 0LL;
  sub_180059270(&hstringHeader, L"Windows.Internal.ApplicationDefaults.ApplicationDefaultHelpers", 0x3Fu, 0x3Eu);
  if ( (int)sub_1802A60F4(v10, &v13) < 0 )
    goto LABEL_9;
  v11 = 0;
  v2 = v13;
  v3 = *(__int64 (__fastcall **)(__int64, PVOID, char *))(*(_QWORD *)v13 + 56LL);
  v4 = sub_18004FAD4(&hstringHeader, *(const WCHAR ***)a1);
  v5 = v3(v2, v4[1].Reserved.Reserved1, &v11);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( v11 )
    {
      v12[0] = 0;
      v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v13 + 72LL))(v13, v12);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 518;
        goto LABEL_7;
      }
      **(_DWORD **)(a1 + 8) = v12[0] == 0;
    }
LABEL_9:
    v6 = 0;
    goto LABEL_10;
  }
  v7 = 514;
LABEL_7:
  sub_1800D1940((int)retaddr, v7, (int)"shell\\shell32\\prshtcpp.cpp", v5);
LABEL_10:
  sub_18001757C(&v13);
  return v6;
}
