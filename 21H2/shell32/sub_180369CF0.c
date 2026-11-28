/*
 * XREFs of sub_180369CF0 @ 0x180369CF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800F90A4 @ 0x1800F90A4 (sub_1800F90A4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803689C4 @ 0x1803689C4 (sub_1803689C4.c)
 *     sub_180368A14 @ 0x180368A14 (sub_180368A14.c)
 *     sub_18036AF50 @ 0x18036AF50 (sub_18036AF50.c)
 *     sub_18036BD00 @ 0x18036BD00 (sub_18036BD00.c)
 *     sub_18036CD10 @ 0x18036CD10 (sub_18036CD10.c)
 *     sub_18036CD40 @ 0x18036CD40 (sub_18036CD40.c)
 *     sub_18036DF40 @ 0x18036DF40 (sub_18036DF40.c)
 *     sub_18036ED40 @ 0x18036ED40 (sub_18036ED40.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180369CF0(__int64 a1, __int64 a2, void **a3)
{
  HRESULT v5; // edi
  __int64 v6; // rdx
  int v7; // r14d
  int *v8; // rbx
  int v9; // eax
  LPVOID v10; // rax
  __int64 v11; // rbp
  __int64 v12; // rax
  LPVOID v13; // rax
  void *v14; // rsi
  int *v16; // [rsp+20h] [rbp-48h] BYREF
  LPVOID v17; // [rsp+28h] [rbp-40h]
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  v5 = -2147020587;
  if ( !(unsigned int)SHCORE_190(&unk_180625660) )
  {
    v16 = 0LL;
    v5 = sub_18036DF40(a2, v6, &v16);
    v7 = 0;
    v8 = v16;
    if ( v5 >= 0 )
    {
      do
      {
        if ( *a3 )
          break;
        v9 = v8 ? *v8 : 0;
        if ( v7 >= v9 )
          break;
        v10 = sub_1800B8AC0(0x260uLL);
        v17 = v10;
        v11 = v10 ? sub_1803689C4((__int64)v10) : 0LL;
        if ( v11 )
        {
          v5 = 0;
          v12 = sub_180049680(v8, v7);
          if ( (int)sub_18036AF50(v11, v12) >= 0 && (int)sub_18036ED40(1LL, *(_QWORD *)(v11 + 16), 0LL, &pv) >= 0 )
          {
            v13 = sub_1800B8AC0(0xE0uLL);
            v17 = v13;
            if ( v13 )
              v14 = (void *)sub_180368A14((__int64)v13);
            else
              v14 = 0LL;
            if ( v14 )
            {
              v5 = sub_18036BD00(v14, pv);
              if ( v5 >= 0 )
                v5 = QISearch(v14, &stru_1805D1A40, &stru_180635C88, a3);
              sub_18036CD40(v14);
            }
            else
            {
              v5 = -2147024882;
            }
            CoTaskMemFree(pv);
          }
          sub_18036CD10(v11);
        }
        else
        {
          v5 = -2147024882;
        }
        ++v7;
      }
      while ( v5 >= 0 );
      if ( v5 >= 0 && !*a3 )
        v5 = -2147023728;
    }
    if ( v8 )
      sub_1800F90A4((void **)&v16);
  }
  return (unsigned int)v5;
}
