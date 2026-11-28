/*
 * XREFs of sub_18025424C @ 0x18025424C
 * Callers:
 *     sub_1800553C0 @ 0x1800553C0 (sub_1800553C0.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_18025424C(__int64 a1)
{
  int v2; // r15d
  __int64 v3; // r14
  unsigned int v4; // ecx
  __int64 v5; // rcx
  int v6; // r14d
  unsigned int v7; // ebx
  unsigned int v8; // eax
  unsigned int v9; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  int v12; // [rsp+48h] [rbp-18h] BYREF
  LPCVOID v13; // [rsp+50h] [rbp-10h] BYREF

  if ( *(_QWORD *)(a1 + 216) && *(_QWORD *)(a1 + 152) && *(_DWORD *)(a1 + 232) )
  {
    v2 = 0;
    v3 = 0LL;
    do
    {
      v4 = 16;
      if ( *(_DWORD *)(a1 + 232) < 0x10u )
        v4 = *(_DWORD *)(a1 + 232);
      if ( (unsigned int)v3 >= v4 )
        break;
      v9 = 536936448;
      if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, unsigned int *))(**(_QWORD **)(a1 + 152) + 72LL))(
             *(_QWORD *)(a1 + 152),
             1LL,
             *(_QWORD *)(a1 + 224) + 8 * v3,
             &v9) >= 0
        && (v9 & 0x20010000) == 0 )
      {
        STORAGE_SHAddToRecentDocs(1u, *(LPCVOID *)(a1 + 216));
        v2 = 1;
      }
      v3 = (unsigned int)(v3 + 1);
    }
    while ( !v2 );
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 128);
    if ( v5 )
    {
      v11 = 0LL;
      if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(v5, &stru_18061F048, &v11) >= 0
        && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v11 + 56LL))(v11, &v9) >= 0 )
      {
        v6 = 0;
        v7 = 0;
        do
        {
          v8 = 16;
          if ( v9 < 0x10 )
            v8 = v9;
          if ( v7 >= v8 )
            break;
          v10 = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 64LL))(v11, v7, &v10) >= 0
            && (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v10 + 48LL))(v10, 536936448LL, &v12) >= 0
            && (v12 & 0x20010000) == 0 )
          {
            v13 = 0LL;
            if ( (*(int (__fastcall **)(__int64, LPCVOID *))(*(_QWORD *)v10 + 32LL))(v10, &v13) >= 0 )
            {
              STORAGE_SHAddToRecentDocs(8u, v13);
              v6 = 1;
            }
            sub_180006170((__int64 *)&v13);
          }
          sub_180006170(&v10);
          ++v7;
        }
        while ( !v6 );
      }
      sub_180006170(&v11);
    }
  }
}
