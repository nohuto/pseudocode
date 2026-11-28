/*
 * XREFs of sub_18048039C @ 0x18048039C
 * Callers:
 *     sub_180483734 @ 0x180483734 (sub_180483734.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180022C38 @ 0x180022C38 (sub_180022C38.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_180054D80 @ 0x180054D80 (sub_180054D80.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18048039C(
        void *pData,
        volatile signed __int32 *a2,
        char *a3,
        int a4,
        __int64 a5,
        IUnknown *punk,
        int a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  int v13; // ebx
  void *ppvOut; // [rsp+30h] [rbp-38h] BYREF
  IUnknown *v16; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v17; // [rsp+40h] [rbp-28h] BYREF

  *((_QWORD *)pData + 13) = a5;
  *((_DWORD *)pData + 37) = a7;
  *((_DWORD *)pData + 24) = a4;
  *((_QWORD *)pData + 19) = a8;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a8 + 8LL))(a8);
  *((_QWORD *)pData + 17) = a10;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a10 + 8LL))(a10);
  *((_QWORD *)pData + 16) = a2;
  _InterlockedIncrement(a2);
  *((_QWORD *)pData + 20) = a9;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a9 + 8LL))(a9);
  v13 = sub_1800358A8(a3, (_QWORD *)pData + 11);
  if ( v13 >= 0 )
  {
    if ( punk )
    {
      v17 = 1;
      v16 = punk;
      sub_180018090((__int64 *)pData + 14);
      if ( (int)sub_180022C38((__int64 *)pData + 14, (__int64)&stru_1806222C0, &v16, &v17) < 0
        || IUnknown_QueryService(punk, &stru_180625920, &stru_180620928, &ppvOut) < 0 )
      {
LABEL_8:
        _InterlockedIncrement((volatile signed __int32 *)pData + 10);
        if ( SHCreateThread(sub_1804839C0, pData, 0x448u, 0LL) )
        {
          return 0;
        }
        else
        {
          v13 = -2147467259;
          sub_180054D80((volatile signed __int32 *)pData);
        }
        return (unsigned int)v13;
      }
      v13 = (*(__int64 (__fastcall **)(void *, void *, void *, _QWORD, int))(*(_QWORD *)ppvOut + 24LL))(
              ppvOut,
              pData,
              &unk_18066DB28,
              0LL,
              0x7FFFFFFF);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    else
    {
      v13 = -2147467259;
    }
    if ( v13 >= 0 )
      return (unsigned int)v13;
    goto LABEL_8;
  }
  return (unsigned int)v13;
}
