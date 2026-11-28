/*
 * XREFs of sub_180238500 @ 0x180238500
 * Callers:
 *     sub_180233350 @ 0x180233350 (sub_180233350.c)
 *     sub_180238370 @ 0x180238370 (sub_180238370.c)
 *     sub_180238500 @ 0x180238500 (sub_180238500.c)
 *     sub_180238750 @ 0x180238750 (sub_180238750.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180238370 @ 0x180238370 (sub_180238370.c)
 *     sub_180238500 @ 0x180238500 (sub_180238500.c)
 *     sub_180238684 @ 0x180238684 (sub_180238684.c)
 *     sub_180238750 @ 0x180238750 (sub_180238750.c)
 *     sub_18023CC24 @ 0x18023CC24 (sub_18023CC24.c)
 */

__int64 __fastcall sub_180238500(__int64 a1, __int64 a2, int a3, int *a4, BOOL *a5)
{
  int v5; // edi
  int v9; // r15d
  int v10; // ebx
  int *v12; // r9
  __int64 v13; // rdx
  int v14; // ecx
  int v15; // r8d
  int v16; // r8d
  BOOL *v18; // [rsp+20h] [rbp-68h]
  __int64 v19; // [rsp+30h] [rbp-58h] BYREF
  int v20; // [rsp+38h] [rbp-50h] BYREF

  v5 = 0;
  v9 = a1;
  v10 = 0;
  if ( *(_DWORD *)(a1 + 68) && (int)sub_18023CC24(a2, L"ES", &v20) >= 0 && v20 )
  {
    *a4 = v20;
    return (unsigned int)v10;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 64LL))(a2, &v20);
  if ( v10 < 0 )
    return (unsigned int)v10;
  if ( !v20 )
  {
    v18 = a5;
    v12 = a4;
    v13 = a2;
    v14 = v9;
    if ( !a3 )
    {
      v15 = 0;
      return (unsigned int)sub_180238370(v14, v13, v15, v12, v18);
    }
    v16 = a3;
    return (unsigned int)sub_180238750(v14, v13, v16, (_DWORD)v12, (__int64)v18);
  }
  if ( v20 == 1 )
  {
    v18 = a5;
    v12 = a4;
    v13 = a2;
    v14 = v9;
    if ( a3 )
    {
      v15 = a3;
      return (unsigned int)sub_180238370(v14, v13, v15, v12, v18);
    }
    v16 = 0;
    return (unsigned int)sub_180238750(v14, v13, v16, (_DWORD)v12, (__int64)v18);
  }
  if ( v20 != 2 )
  {
    if ( v20 != 3 )
      return (unsigned int)-2147024809;
    return (unsigned int)sub_180238684(v9, a2, a3, (_DWORD)a4, (__int64)a5);
  }
  v10 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a2 + 72LL))(a2, &stru_180619E58, &v19);
  if ( v10 >= 0 )
  {
    LOBYTE(v5) = a3 == 0;
    v10 = sub_180238500(v9, v19, v5, (_DWORD)a4, (__int64)a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)v10;
}
