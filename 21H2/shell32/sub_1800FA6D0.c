/*
 * XREFs of sub_1800FA6D0 @ 0x1800FA6D0
 * Callers:
 *     sub_1800ECF6C @ 0x1800ECF6C (sub_1800ECF6C.c)
 * Callees:
 *     sub_1800F28E0 @ 0x1800F28E0 (sub_1800F28E0.c)
 *     sub_1800F90F4 @ 0x1800F90F4 (sub_1800F90F4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800FA6D0(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rdi
  int v4; // eax
  bool v5; // sf
  __int64 v6; // rbx
  int v7; // eax
  int v8; // ecx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  LPCWCH lpString2; // [rsp+38h] [rbp-18h] BYREF
  int v15; // [rsp+40h] [rbp-10h] BYREF

  v2 = sub_1800F90F4((__int64)hInstance, 0x14u, &v13);
  if ( v2 >= 0 )
  {
    v3 = v13;
    v4 = 0;
    v2 = 0;
    v15 = 0;
    do
    {
      if ( v4 == 1 || v4 == 15 )
        break;
      v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 48LL))(v3, &v15);
      v5 = v10 < 0;
      v2 = v10;
      v4 = v15;
      if ( v5 )
        v2 = 1;
    }
    while ( !v2 );
    v5 = v2 < 0;
    if ( !v2 )
    {
      v2 = -2147467259;
      if ( v4 == 1
        && (*(int (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)v3 + 112LL))(v3, &lpString2, 0LL) >= 0
        && CompareStringOrdinal(L"categories", -1, lpString2, -1, 1) == 2 )
      {
        v2 = 0;
      }
      v5 = v2 < 0;
    }
    if ( !v5 )
    {
      v6 = v13;
      v7 = 0;
      v15 = 0;
      v8 = 0;
      do
      {
        if ( v7 == 1 || v7 == 15 )
          break;
        v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 48LL))(v6, &v15);
        v5 = v11 < 0;
        v8 = v11;
        v7 = v15;
        if ( v5 )
          v8 = 1;
      }
      while ( !v8 );
      if ( !v8
        && v7 == 1
        && (*(int (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)v6 + 112LL))(v6, &lpString2, 0LL) >= 0
        && CompareStringOrdinal(L"category", -1, lpString2, -1, 1) == 2 )
      {
        v2 = sub_1800F28E0(v12, v13, L"categories", (_QWORD *)(a1 + 8));
      }
      else
      {
        v2 = -2147467259;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v2;
}
