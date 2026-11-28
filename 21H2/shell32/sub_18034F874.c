/*
 * XREFs of sub_18034F874 @ 0x18034F874
 * Callers:
 *     sub_18034DE60 @ 0x18034DE60 (sub_18034DE60.c)
 *     sub_18034E7A0 @ 0x18034E7A0 (sub_18034E7A0.c)
 *     sub_18034EEF0 @ 0x18034EEF0 (sub_18034EEF0.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18034F874(__int64 a1)
{
  unsigned __int64 v2; // r11
  unsigned int v3; // edx
  unsigned __int64 v4; // r10
  _QWORD *v5; // r8
  _WORD *v6; // rax
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rcx
  __int16 v10; // ax
  __int64 v11; // rax
  __int16 v12; // cx
  int v13; // ebx
  int v14; // edx
  _WORD v16[1024]; // [rsp+30h] [rbp-818h] BYREF
  _UNKNOWN *retaddr; // [rsp+848h] [rbp+0h]

  memset(v16, 0, sizeof(v16));
  v2 = *(_QWORD *)(a1 + 24);
  v3 = 0;
  v4 = 0LL;
  if ( v2 )
  {
    v5 = *(_QWORD **)(a1 + 16);
    while ( 1 )
    {
      v6 = (_WORD *)*v5;
      if ( *(_WORD *)*v5 )
        break;
LABEL_10:
      if ( v3 >= 0x400 )
        goto LABEL_17;
      v11 = v3++;
      v12 = v2 - 1 != v4++ ? 0x3B : 0;
      ++v5;
      v16[v11] = v12;
      if ( v4 >= v2 )
        goto LABEL_12;
    }
    v7 = 0LL;
    while ( v3 < 0x400 )
    {
      if ( v6[v7] == 92 || v6[v7] == 59 )
      {
        v8 = v3++;
        v16[v8] = 92;
        if ( v3 >= 0x400 )
        {
          v13 = -2147024882;
          v14 = 438;
          goto LABEL_14;
        }
      }
      v9 = v3++;
      v10 = *(_WORD *)(v7 * 2 + *v5);
      ++v7;
      v16[v9] = v10;
      v6 = (_WORD *)*v5;
      if ( !*(_WORD *)(*v5 + v7 * 2) )
        goto LABEL_10;
    }
LABEL_17:
    v13 = -2147024882;
    v14 = 446;
    goto LABEL_14;
  }
LABEL_12:
  v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *, const wchar_t *, _WORD *))(**(_QWORD **)(a1 + 48)
                                                                                            + 32LL))(
          *(_QWORD *)(a1 + 48),
          -2147483647LL,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
          L"Contacts",
          v16);
  if ( v13 < 0 )
  {
    v14 = 453;
LABEL_14:
    sub_1800D1940(
      (int)retaddr,
      v14,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v13);
  }
  return (unsigned int)v13;
}
