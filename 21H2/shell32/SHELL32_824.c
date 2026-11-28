/*
 * XREFs of SHELL32_824 @ 0x1800D9650
 * Callers:
 *     sub_1800BA6E8 @ 0x1800BA6E8 (sub_1800BA6E8.c)
 *     SHELL32_824 @ 0x1800D9650 (SHELL32_824.c)
 *     sub_18023174C @ 0x18023174C (sub_18023174C.c)
 * Callees:
 *     sub_1800492D4 @ 0x1800492D4 (sub_1800492D4.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     SHELL32_824 @ 0x1800D9650 (SHELL32_824.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall SHELL32_824(const WCHAR *a1, __int64 a2)
{
  __int64 v4; // rax
  signed int v5; // ebx
  LPCWSTR *v7; // r14
  unsigned int v8; // edi
  _QWORD v9[2]; // [rsp+20h] [rbp-58h] BYREF
  const WCHAR *v10; // [rsp+30h] [rbp-48h] BYREF
  __int128 v11; // [rsp+38h] [rbp-40h]

  *(_OWORD *)a2 = xmmword_1806225F0;
  if ( InitOnceExecuteOnce(&stru_180702E30, (PINIT_ONCE_FN)sub_18006BB20, 0LL, 0LL) || (v5 = sub_1800B4744(), v5 >= 0) )
  {
    if ( *(_QWORD *)&qword_180701B68 )
    {
      v10 = a1;
      v9[0] = sub_18004BC60;
      v9[1] = &v10;
      v11 = xmmword_1806225F0;
      sub_1800492D4(
        *(__int64 *)&qword_180701B68,
        (__int64 (__fastcall *)(char *, _QWORD, char *, _QWORD, __int64))sub_180053430,
        (__int64)v9);
      *(_OWORD *)a2 = v11;
    }
    v4 = *(_QWORD *)a2 - 0x44628C4F57807898LL;
    if ( *(_QWORD *)a2 == 0x44628C4F57807898LL )
      v4 = *(_QWORD *)(a2 + 8) - 0x9B18023047163BBLL;
    if ( v4 )
    {
      return 0;
    }
    else
    {
      v5 = -2147467259;
      v7 = (LPCWSTR *)off_1805F70B0;
      v8 = 0;
      while ( StrCmpICW(*v7, a1) )
      {
        ++v8;
        v7 += 2;
        if ( v8 >= 4 )
          return (unsigned int)v5;
      }
      return (unsigned int)SHELL32_824(off_1805F70B0[2 * v8 + 1], a2);
    }
  }
  return (unsigned int)v5;
}
