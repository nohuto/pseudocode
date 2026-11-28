/*
 * XREFs of sub_1803DC958 @ 0x1803DC958
 * Callers:
 *     sub_1803DBCF0 @ 0x1803DBCF0 (sub_1803DBCF0.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801155F0 @ 0x1801155F0 (sub_1801155F0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803DC958(__int64 a1, __int64 *a2)
{
  __int64 v3; // rcx
  __int64 v5; // rcx
  int v6; // edi
  _WORD *v7; // rbx
  _DWORD *v8; // rsi
  HLOCAL hMem; // [rsp+40h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-40h] BYREF

  v3 = *(_QWORD *)(a1 + 152);
  if ( v3 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int, LPVOID *))(*(_QWORD *)v3 + 48LL))(
           v3,
           a1 + 56,
           0LL,
           0LL,
           1,
           &pv);
    if ( v6 >= 0 )
    {
      v7 = pv;
      if ( *(_WORD *)pv )
      {
        do
        {
          if ( v6 < 0 )
            break;
          v6 = -2147287032;
          if ( (int)sub_1800484CC(v5, 64, 0x14uLL, &hMem) >= 0 )
          {
            v8 = hMem;
            if ( (unsigned int)sub_1801155F0(v7, L"Prop%d", (char *)hMem + 16)
              && (unsigned int)(v8[4] - 2) <= 0x7FFFFFFD )
            {
              *(_OWORD *)v8 = *(_OWORD *)*(_QWORD *)(a1 + 48);
              v6 = sub_1800FE694(a2, (__int64)v8);
              if ( v6 >= 0 )
              {
                v8 = 0LL;
                hMem = 0LL;
              }
            }
            else
            {
              v6 = 0;
            }
            if ( v8 )
              LocalFree(v8);
          }
          while ( *v7 )
            ++v7;
          ++v7;
        }
        while ( *v7 );
        v7 = pv;
      }
      CoTaskMemFree(v7);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v6;
}
