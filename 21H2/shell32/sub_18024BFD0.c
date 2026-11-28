/*
 * XREFs of sub_18024BFD0 @ 0x18024BFD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000EBC0 @ 0x18000EBC0 (sub_18000EBC0.c)
 *     sub_18000EF08 @ 0x18000EF08 (sub_18000EF08.c)
 *     sub_18008843C @ 0x18008843C (sub_18008843C.c)
 *     sub_180088AF0 @ 0x180088AF0 (sub_180088AF0.c)
 *     sub_180088C00 @ 0x180088C00 (sub_180088C00.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18024BFD0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  _WORD *v5; // rcx
  __int16 v6; // ax
  _WORD *v7; // rax
  unsigned int v8; // edi
  __int64 *v9; // rax
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdx
  HKEY v13; // rax
  HKEY v14; // rbx
  int v15; // eax
  __int64 v17; // [rsp+30h] [rbp-38h] BYREF
  HKEY v18; // [rsp+38h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  sub_18008843C(*(_QWORD *)(a1 + 56), *(_QWORD *)(a1 + 48), a3, a1 + 208);
  v4 = 260LL;
  v5 = (_WORD *)(a1 + 224);
  do
  {
    if ( v4 == -2147483386 )
      break;
    v6 = *(const WCHAR *)((char *)&aUnknown[-112] + (_QWORD)v5 - a1);
    if ( !v6 )
      break;
    *v5++ = v6;
    --v4;
  }
  while ( v4 );
  v7 = v5 - 1;
  if ( v4 )
    v7 = v5;
  *v7 = 0;
  v8 = v4 == 0 ? 0x8007007A : 0;
  if ( v4 )
  {
    v9 = sub_18000EBC0(&v17, (__int64 *)(a1 + 752), a1 + 224, *(_QWORD *)(a1 + 48));
    v11 = *v9;
    *v9 = 0LL;
    *(_QWORD *)(a1 + 24) = v11;
    v12 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      v11 = *(_QWORD *)(a1 + 24);
    }
    if ( !v11 )
    {
      if ( (*(_BYTE *)(a1 + 220) & 2) != 0 )
      {
        if ( (int)sub_18008843C(*(_QWORD *)(a1 + 56), a1 + 224, v10, a1 + 24) < 0 )
          goto LABEL_14;
      }
      else
      {
        v13 = sub_180088AF0(a1);
        v14 = v13;
        v18 = v13;
        if ( !v13 )
        {
LABEL_14:
          v8 = sub_18000EF08(a1 + 224, *(_QWORD *)(a1 + 48), (_QWORD *)(a1 + 24));
          if ( (v8 & 0x80000000) != 0 )
            return v8;
          return 0;
        }
        if ( (int)QuerySourceCreateFromKey(v13, 0LL, 0LL, &unk_18061EEC0, a1 + 24) < 0 )
        {
          v15 = SHCORE_127(v14, 0LL, 0LL, 512LL, &unk_18061EEC0, a1 + 24);
          v8 = v15;
          if ( v15 < 0 )
          {
            sub_1800D1940(
              (int)retaddr,
              2528,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
              v15);
            sub_180088C00(&v18);
            return v8;
          }
        }
        RegCloseKey(v14);
      }
    }
    return 0;
  }
  sub_1800D1940(
    (int)retaddr,
    2475,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
    v8);
  return v8;
}
