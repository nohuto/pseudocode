/*
 * XREFs of sub_18031A540 @ 0x18031A540
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F7C64 @ 0x1800F7C64 (sub_1800F7C64.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18031A4B0 @ 0x18031A4B0 (sub_18031A4B0.c)
 *     sub_18031AD10 @ 0x18031AD10 (sub_18031AD10.c)
 */

__int64 __fastcall sub_18031A540(_QWORD *a1, __int64 a2, __int64 a3, VARIANT *a4)
{
  unsigned int v7; // edx
  int v8; // ecx
  __int64 v9; // rcx
  __int64 v11; // rax
  const OLECHAR *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int128 pv; // [rsp+20h] [rbp-38h] BYREF

  v7 = sub_18031AD10(a2, a3, a4);
  if ( (v7 & 0x80000000) == 0 )
    return v7;
  v8 = *(_DWORD *)(a3 + 16);
  if ( v8 == 6 )
  {
    v9 = *(_QWORD *)a3 - 0x11D2953D28636AA6LL;
    if ( *(_QWORD *)a3 == 0x11D2953D28636AA6LL )
      v9 = *(_QWORD *)(a3 + 8) + 0x2FE726B03FFF294BLL;
    if ( !v9 )
    {
      sub_18031A4B0((__int64)(a1 - 1), &pv);
      return (unsigned int)InitVariantFromBuffer(&pv, 0x10u, a4);
    }
  }
  else
  {
    switch ( v8 )
    {
      case 5:
        v11 = *(_QWORD *)a3 - 0x4B399F799F4C2855LL;
        if ( *(_QWORD *)a3 == 0x4B399F799F4C2855LL )
          v11 = *(_QWORD *)(a3 + 8) + 0xC2A1ED22B1E2F58LL;
        if ( v11 )
          return v7;
        v12 = (const OLECHAR *)a1[76];
        break;
      case 2:
        v13 = *(_QWORD *)a3 - 0x4B399F799F4C2855LL;
        if ( *(_QWORD *)a3 == 0x4B399F799F4C2855LL )
          v13 = *(_QWORD *)(a3 + 8) + 0xC2A1ED22B1E2F58LL;
        if ( v13 )
          return v7;
        v12 = (const OLECHAR *)a1[77];
        break;
      case 4:
        v14 = *(_QWORD *)a3 - 0x4B399F799F4C2855LL;
        if ( *(_QWORD *)a3 == 0x4B399F799F4C2855LL )
          v14 = *(_QWORD *)(a3 + 8) + 0xC2A1ED22B1E2F58LL;
        if ( v14 )
          return v7;
        v12 = (const OLECHAR *)a1[78];
        break;
      case 3:
        v15 = *(_QWORD *)a3 - 0x4B399F799F4C2855LL;
        if ( *(_QWORD *)a3 == 0x4B399F799F4C2855LL )
          v15 = *(_QWORD *)(a3 + 8) + 0xC2A1ED22B1E2F58LL;
        if ( v15 )
          return v7;
        v12 = (const OLECHAR *)a1[79];
        break;
      default:
        return v7;
    }
    if ( v12 )
      return (unsigned int)sub_1800F7C64(v12, (__int64)a4);
  }
  return v7;
}
