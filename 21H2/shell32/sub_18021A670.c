/*
 * XREFs of sub_18021A670 @ 0x18021A670
 * Callers:
 *     sub_18021ACF8 @ 0x18021ACF8 (sub_18021ACF8.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020B4D8 @ 0x18020B4D8 (sub_18020B4D8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18021A670(__int64 a1, const PROPERTYKEY *a2, _QWORD *a3)
{
  int SortColumnArray; // ebx
  int v7; // eax
  unsigned int v8; // edi
  int v9; // r14d
  unsigned int v10; // ebx
  int *v11; // rsi
  int v12; // eax
  __int64 v13; // rbx
  unsigned int v15; // [rsp+30h] [rbp-59h] BYREF
  __int64 v16; // [rsp+38h] [rbp-51h] BYREF
  _DWORD v17[5]; // [rsp+40h] [rbp-49h] BYREF
  _DWORD v18[19]; // [rsp+54h] [rbp-35h] BYREF

  *a3 = 0LL;
  v16 = 0LL;
  SortColumnArray = (*(__int64 (__fastcall **)(_QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 1304) + 80LL))(
                      *(_QWORD *)(a1 + 1304),
                      &stru_180622208,
                      &v16);
  if ( SortColumnArray >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 24LL))(v16, &v15);
    v7 = v15;
    if ( *(_DWORD *)(a1 + 1316) && v15 > 1 )
    {
      *(_DWORD *)(a1 + 1316) = 0;
      v7 = 1;
      v15 = 1;
    }
    v8 = 0;
    v9 = 0;
    v10 = 0;
    if ( !v7 )
      goto LABEL_17;
    v11 = v18;
    do
    {
      if ( v10 >= 4 )
        break;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)v16 + 32LL))(v16, v10, &v17[6 * v8]) >= 0 )
      {
        if ( (unsigned int)sub_1800B2248((__int64)a2, (__int64)&v17[6 * v8]) )
        {
          v9 = 1;
          v12 = -1;
          if ( *v11 != 1 )
            v12 = 1;
          *v11 = v12;
        }
        ++v8;
        v11 += 6;
      }
      ++v10;
    }
    while ( v10 < v15 );
    if ( !v9 && v8 < 4 )
    {
LABEL_17:
      v13 = 3LL * (int)v8;
      *(GUID *)&v17[2 * v13] = a2->fmtid;
      v17[2 * v13 + 4] = a2->pid;
      v18[6 * v8++] = sub_18020B4D8(a2);
    }
    SortColumnArray = CreateSortColumnArray(0LL, v17, v8, &stru_180622208, a3);
  }
  sub_1800056F0(&v16);
  return (unsigned int)SortColumnArray;
}
