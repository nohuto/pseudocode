/*
 * XREFs of sub_1800F7690 @ 0x1800F7690
 * Callers:
 *     <none>
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     sub_1800EFEE4 @ 0x1800EFEE4 (sub_1800EFEE4.c)
 *     sub_1800F7A38 @ 0x1800F7A38 (sub_1800F7A38.c)
 *     sub_1800F7BB4 @ 0x1800F7BB4 (sub_1800F7BB4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800F7690(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rax
  _WORD *v6; // rdx
  int StringW; // ecx
  __int16 v8; // r8
  unsigned int v9; // ebx
  int v10; // eax
  WCHAR psz[264]; // [rsp+30h] [rbp-438h] BYREF
  __int16 v13; // [rsp+240h] [rbp-228h] BYREF
  _BYTE v14[526]; // [rsp+242h] [rbp-226h] BYREF

  v5 = sub_1800F7A38(2147942487LL, a2, a3);
  if ( v5 )
  {
    v9 = *(_DWORD *)(v5 + 8);
    if ( (v8 & 0x8000) == 0 || (v8 & 0x4000) != 0 )
    {
      if ( (v8 & 0xC000) != 0xC000 || (v8 & 1) != 0 )
      {
        v10 = sub_1800F7BB4(v9, psz, 260LL);
      }
      else
      {
        StringW = LoadStringW(hInstance, 0x1041u, psz, 260);
        if ( StringW < 0 )
          return (unsigned int)StringW;
        v13 = 92;
        StringW = sub_1800F7BB4(v9, v14, 259LL);
        if ( StringW < 0 )
          return (unsigned int)StringW;
        v10 = sub_1800AF960(psz, 260LL, (__int64)&v13);
      }
    }
    else if ( (v8 & 1) != 0 )
    {
      v10 = sub_180093F10((char *)psz, 260LL, (const char *)L"%d", v9);
    }
    else
    {
      StringW = sub_1800EFEE4(1, (char *)&v13);
      if ( StringW < 0 )
        return (unsigned int)StringW;
      v10 = sub_180093F10((char *)psz, 260LL, (const char *)L"%s\\%d", &v13, v9);
    }
    StringW = v10;
    if ( v10 >= 0 )
    {
      *(_DWORD *)a4 = 0;
      return (unsigned int)SHStrDupW(psz, (LPWSTR *)(a4 + 8));
    }
  }
  else if ( !v6 || !*v6 )
  {
    return 1;
  }
  return (unsigned int)StringW;
}
