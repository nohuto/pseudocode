/*
 * XREFs of sub_18030D020 @ 0x18030D020
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18000B75C @ 0x18000B75C (sub_18000B75C.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18030EC8C @ 0x18030EC8C (sub_18030EC8C.c)
 *     sub_18030EFFC @ 0x18030EFFC (sub_18030EFFC.c)
 *     sub_18030F28C @ 0x18030F28C (sub_18030F28C.c)
 *     sub_18030F65C @ 0x18030F65C (sub_18030F65C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18030D020(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  HRESULT v5; // edi
  __int64 v6; // r8
  int v7; // edx
  _DWORD *v8; // rsi
  int v9; // eax
  int v10; // ecx
  int v11; // eax
  _DWORD *v12; // rsi
  WCHAR pszPath[2]; // [rsp+30h] [rbp-40h] BYREF
  int v15; // [rsp+34h] [rbp-3Ch]
  void *ppv; // [rsp+38h] [rbp-38h] BYREF
  __int128 v17; // [rsp+40h] [rbp-30h]
  __int128 v18; // [rsp+50h] [rbp-20h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064C290, a3, 1u, (PEVENT_DATA_DESCRIPTOR)&v18);
  ppv = 0LL;
  v5 = SHBindToObject(0LL, *(LPCITEMIDLIST *)(a1 + 64), 0LL, &stru_18061F098, &ppv);
  if ( v5 >= 0 )
  {
    v18 = 0LL;
    v7 = *(_DWORD *)(a1 + 124);
    v8 = (_DWORD *)(a1 + 128);
    if ( v7 > *(_DWORD *)(a1 + 100) || *v8 > *(_DWORD *)(a1 + 104) )
    {
      v5 = sub_18030EFFC(a1, v7, *v8, (unsigned int)pszPath, a1 + 144, 0LL);
      if ( v5 >= 0 )
      {
        v5 = sub_18030F65C(a1, 1, (_DWORD)ppv, *(_DWORD *)pszPath, *(_DWORD *)(a1 + 144));
        if ( v5 >= 0 )
        {
          v5 = sub_18030EC8C(a1, *(unsigned int *)pszPath, &v18);
          if ( v5 >= 0 )
          {
            *(_QWORD *)(a1 + 100) = *(_QWORD *)(a1 + 124);
            *(_OWORD *)(a1 + 108) = v18;
          }
        }
      }
    }
    else
    {
      v5 = 0;
      v18 = *(_OWORD *)(a1 + 108);
      *(_DWORD *)(a1 + 140) = 1;
    }
    v9 = sub_18000B75C(a1);
    v4 = 2147500036LL;
    if ( !v9 )
      v5 = -2147467260;
    if ( v5 >= 0 )
    {
      v10 = *v8;
      v11 = *(_DWORD *)(a1 + 124);
      v17 = v18;
      *(_DWORD *)pszPath = v11;
      v15 = v10;
      PathAddBackslashW_0(pszPath);
      v12 = (_DWORD *)(a1 + 148);
      v5 = sub_18030EFFC(
             a1,
             DWORD2(v17) - (int)v17,
             HIDWORD(v17) - DWORD1(v17),
             (unsigned int)pszPath,
             a1 + 148,
             a1 + 152);
      if ( v5 >= 0 )
      {
        if ( *v12 == *(_DWORD *)(a1 + 144) )
        {
          *(_DWORD *)(a1 + 140) = 1;
          *(_DWORD *)(a1 + 144) = 0;
          sub_18030F28C(a1);
        }
        else
        {
          v5 = sub_18030F65C(a1, 0, (_DWORD)ppv, *(_DWORD *)pszPath, *v12);
        }
      }
    }
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v4, &stru_180649F80, v6, 1u, (PEVENT_DATA_DESCRIPTOR)&v18);
  *(_DWORD *)(a1 + 156) = v5 >= 0;
  sub_1800056F0((__int64 *)&ppv);
  return 0LL;
}
