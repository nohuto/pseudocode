/*
 * XREFs of sub_1804589F4 @ 0x1804589F4
 * Callers:
 *     sub_180459908 @ 0x180459908 (sub_180459908.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804589F4(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rcx
  _QWORD *v5; // rsi
  SIZE_T v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // rdx
  unsigned int v9; // eax
  unsigned __int64 v10; // rcx
  SIZE_T v11; // rax
  unsigned int i; // r8d
  __int64 v13; // rdx
  __int64 v15; // [rsp+20h] [rbp-50h] BYREF
  STGMEDIUM v16; // [rsp+28h] [rbp-48h] BYREF
  __int16 v17; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h]
  int v19; // [rsp+50h] [rbp-20h]
  int v20; // [rsp+54h] [rbp-1Ch]
  int v21; // [rsp+58h] [rbp-18h]

  v2 = 0;
  v15 = 0LL;
  if ( a2 == 1 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    v20 = -1;
    v17 = word_180700720;
    v19 = 1;
    v21 = 1;
    v18 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v4 + 24LL))(v4, &v17, &v16) >= 0 )
    {
      v5 = GlobalLock(v16.hBitmap);
      if ( v5 )
      {
        v6 = GlobalSize(v16.hBitmap);
        v7 = (unsigned int)(*(_DWORD *)(a1 + 24) + 1);
        if ( (unsigned int)(v6 >> 3) >= (unsigned int)v7
          && is_mul_ok(v7, 8uLL)
          && (int)sub_1800484CC(v7, 64, 8LL * (unsigned int)(*(_DWORD *)(a1 + 24) + 1), &v15) >= 0 )
        {
          do
          {
            v8 = v2++;
            *(_QWORD *)(v15 + 8 * v8) = v5[v8];
          }
          while ( v2 <= *(_DWORD *)(a1 + 24) );
        }
        GlobalUnlock(v16.hBitmap);
      }
      ReleaseStgMedium(&v16);
    }
  }
  else if ( !a2 )
  {
    if ( *(_QWORD *)(a1 + 40) )
    {
      v9 = *(_DWORD *)(a1 + 24);
      v10 = v9 + 1;
      if ( (unsigned int)v10 >= v9 )
      {
        v11 = 8LL * (v9 + 1);
        if ( is_mul_ok(v10, 8uLL) && (int)sub_1800484CC(v10, 64, v11, &v15) >= 0 )
        {
          for ( i = 1; i <= *(_DWORD *)(a1 + 24); *(_QWORD *)(v15 + 8 * v13) = **(_QWORD **)(a1 + 40) )
            v13 = i++;
        }
      }
    }
  }
  return v15;
}
