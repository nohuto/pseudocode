/*
 * XREFs of IppAddAuthenticationHeader @ 0x1C0178AA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     IpSecAhInitOutbound @ 0x1C0245F30 (IpSecAhInitOutbound.c)
 */

__int64 __fastcall IppAddAuthenticationHeader(__int64 a1, __int64 a2, __int64 a3, char a4, unsigned int *a5)
{
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  char v11; // al
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h] BYREF
  int v14; // [rsp+40h] [rbp-28h]

  v5 = *(_QWORD *)(a1 + 8);
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0;
  result = IpSecAhInitOutbound(v5, &v13);
  if ( (int)result >= 0 )
  {
    v9 = *(unsigned int *)(a3 + 40);
    v10 = *(_QWORD *)(a3 + 32);
    v11 = (((unsigned __int64)*a5 + 12) >> 2) - 2;
    LOBYTE(v13) = a4;
    BYTE1(v13) = v11;
    RtlCopyBufferToMdl(&v13, v10, v9, 12LL, &v12);
    result = 0LL;
    *((_BYTE *)a5 + 40) = 1;
  }
  return result;
}
