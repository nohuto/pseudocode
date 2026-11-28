/*
 * XREFs of sub_1802847C0 @ 0x1802847C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180285278 @ 0x180285278 (sub_180285278.c)
 */

__int64 __fastcall sub_1802847C0(IUnknown *punk, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v6; // rcx
  int v8; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  if ( (unsigned int)SHCORE_190(&unk_180625480) )
  {
    *a4 = 2;
  }
  else
  {
    ppvOut = 0LL;
    *a4 = 5;
    if ( IUnknown_QueryService(punk, &stru_1806779E0, &stru_18061C8B8, &ppvOut) >= 0 )
    {
      *a4 = 4;
      if ( (int)sub_180285278(v6, &v8) >= 0 )
      {
        if ( v8 )
          *a4 |= 8u;
      }
    }
    sub_1800056F0((__int64 *)&ppvOut);
  }
  return 0LL;
}
