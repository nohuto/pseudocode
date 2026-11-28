/*
 * XREFs of sub_18021CA28 @ 0x18021CA28
 * Callers:
 *     sub_18021DD6C @ 0x18021DD6C (sub_18021DD6C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_18021CA28(__int64 a1, __int16 a2, __int64 a3, __int64 a4, int a5, PWSTR pwszDst, int cwchBuf)
{
  int v9; // edi
  __int64 v10; // rcx
  int result; // eax
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rcx
  CHAR pszSrc[272]; // [rsp+30h] [rbp-148h] BYREF

  v9 = -2147467263;
  *pwszDst = 0;
  v10 = *(_QWORD *)(a1 + 840);
  if ( v10 )
    result = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, PWSTR))(*(_QWORD *)v10 + 24LL))(
               v10,
               65LL,
               ((unsigned __int64)(unsigned __int16)cwchBuf << 16) | (unsigned __int16)(a2 - 29184),
               pwszDst);
  else
    result = -2147467263;
  if ( result < 0 )
  {
    v12 = *(_QWORD *)(a1 + 840);
    v13 = (unsigned __int16)(a2 - 29184);
    if ( v12 )
    {
      result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, CHAR *))(*(_QWORD *)v12 + 24LL))(
                 v12,
                 69LL,
                 (unsigned int)v13 | 0x1040000LL,
                 pszSrc);
      v9 = result;
    }
    if ( v9 < 0 )
    {
      v14 = *(_QWORD *)(a1 + 840);
      if ( v14 )
        return (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, PWSTR))(*(_QWORD *)v14 + 24LL))(
                 v14,
                 3LL,
                 v13 | ((unsigned __int64)(unsigned __int16)cwchBuf << 16),
                 pwszDst);
    }
    else
    {
      return SHAnsiToUnicode(pszSrc, pwszDst, cwchBuf);
    }
  }
  return result;
}
