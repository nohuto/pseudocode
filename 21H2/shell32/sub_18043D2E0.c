/*
 * XREFs of sub_18043D2E0 @ 0x18043D2E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18043CE7C @ 0x18043CE7C (sub_18043CE7C.c)
 *     sub_18043F3A8 @ 0x18043F3A8 (sub_18043F3A8.c)
 */

__int64 __fastcall sub_18043D2E0(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, _DWORD *a5, int a6, _QWORD *a7)
{
  unsigned int v7; // edi
  int v10; // eax
  unsigned int v11; // ebx
  wchar_t *v13; // rbx
  unsigned int v14; // eax
  __int64 v15; // rcx
  int v16; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v7 = 0;
  *a7 = 0LL;
  if ( (a4[8] & 0x41) == 0 )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)a4 + 48LL))(*(_QWORD *)a4, 67117056LL, &v16);
    v11 = v10;
    if ( v10 < 0 )
    {
      sub_1800D1940((int)retaddr, 2108, (int)"shell\\shell32\\propertreehost.cpp", v10);
      return v11;
    }
    if ( (v16 & 0x4002000) != 0 )
    {
      if ( (v16 & 0x4000000) != 0 )
      {
LABEL_8:
        v13 = (&off_1805FC6C8)[3 * v7];
        v14 = sub_18043CE7C(a1 - 344, v7, (a4[8] & 0x11) == 17);
        *a5 = sub_18043F3A8(v15, v14, v13);
        return 0LL;
      }
      if ( (v16 & 0x2000) != 0 )
      {
        v7 = 1;
        goto LABEL_8;
      }
    }
  }
  return 0LL;
}
