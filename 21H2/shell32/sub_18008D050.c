/*
 * XREFs of sub_18008D050 @ 0x18008D050
 * Callers:
 *     sub_180005D10 @ 0x180005D10 (sub_180005D10.c)
 *     sub_1800337B0 @ 0x1800337B0 (sub_1800337B0.c)
 *     sub_18008E6E0 @ 0x18008E6E0 (sub_18008E6E0.c)
 *     sub_18043DA00 @ 0x18043DA00 (sub_18043DA00.c)
 *     sub_18053D5EC @ 0x18053D5EC (sub_18053D5EC.c)
 * Callees:
 *     sub_18008EA54 @ 0x18008EA54 (sub_18008EA54.c)
 *     sub_1800902C0 @ 0x1800902C0 (sub_1800902C0.c)
 *     sub_1800D8AE8 @ 0x1800D8AE8 (sub_1800D8AE8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18008D050(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // ebx
  _WORD *v7; // rcx
  __int16 *v8; // rdi
  __int16 v9; // r15
  LPVOID v10; // r12
  LPVOID v11; // r13
  int v12; // r14d
  __int64 v13; // rcx
  _WORD *v15; // rax
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  LPVOID v18; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 1;
  v18 = 0LL;
  v6 = -2147467262;
  if ( a1 )
  {
    v6 = sub_18008EA54(a1, &v18);
    if ( v6 < 0 )
    {
      v6 = sub_1800D8AE8(a1, &unk_18061F078, &v16);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v16 + 40LL))(v16, &v18);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
  }
  if ( v6 >= 0 )
  {
    pv = 0LL;
    v6 = -2147467262;
    if ( a2 )
    {
      v6 = sub_18008EA54(a2, &pv);
      if ( v6 < 0 )
      {
        v6 = sub_1800D8AE8(a2, &unk_18061F078, &v16);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v16 + 40LL))(v16, &pv);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
      }
    }
    if ( v6 >= 0 )
    {
      v7 = v18;
      v8 = (__int16 *)pv;
      while ( v7 )
      {
        if ( !*v7 || !v8 || !*v8 )
        {
          if ( *v7 )
            goto LABEL_19;
          break;
        }
        v7 = (_WORD *)((char *)v7 + (unsigned __int16)*v7);
        v8 = (__int16 *)((char *)v8 + (unsigned __int16)*v8);
      }
      v9 = *v8;
      v16 = 0LL;
      *v8 = 0;
      v10 = pv;
      v11 = v18;
      v12 = STORAGE_SHGetDesktopFolderWorker(&v16);
      if ( v12 >= 0 )
        v12 = sub_1800902C0(v16, 0x10000000LL, v11, v10, 0LL);
      v13 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      if ( !v12 )
      {
        *v8 = v9;
        if ( v9 )
        {
          *a3 = 8;
          v15 = (__int16 *)((char *)v8 + (unsigned __int16)*v8);
          if ( !v15 || !*v15 )
            *a3 = 12;
        }
        else
        {
          *a3 = 2;
        }
      }
LABEL_19:
      CoTaskMemFree(pv);
    }
    CoTaskMemFree(v18);
  }
  return (unsigned int)v6;
}
