/*
 * XREFs of sub_180515130 @ 0x180515130
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18006554C @ 0x18006554C (sub_18006554C.c)
 *     sub_18007D784 @ 0x18007D784 (sub_18007D784.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E1484 @ 0x1801E1484 (sub_1801E1484.c)
 *     sub_180201C20 @ 0x180201C20 (sub_180201C20.c)
 *     sub_1802518C4 @ 0x1802518C4 (sub_1802518C4.c)
 *     sub_18037FC74 @ 0x18037FC74 (sub_18037FC74.c)
 *     sub_1805154F8 @ 0x1805154F8 (sub_1805154F8.c)
 *     sub_18051561C @ 0x18051561C (sub_18051561C.c)
 *     sub_180515858 @ 0x180515858 (sub_180515858.c)
 *     sub_180515B5C @ 0x180515B5C (sub_180515B5C.c)
 *     sub_180515F6C @ 0x180515F6C (sub_180515F6C.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_180515130(__int64 a1)
{
  __int64 v2; // r8
  unsigned int v3; // r15d
  int v4; // ebx
  unsigned int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // r8
  void *v8; // rcx
  __int64 v9; // rcx
  HWND hWnd; // [rsp+30h] [rbp-50h] BYREF
  int v12[2]; // [rsp+38h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-40h] BYREF
  void *v14; // [rsp+48h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+58h] [rbp-28h] BYREF
  int v17[2]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v18; // [rsp+68h] [rbp-18h] BYREF
  __int64 *v19; // [rsp+70h] [rbp-10h] BYREF

  sub_180201C20(*(IUnknown **)(a1 - 8), (HWND *)(a1 + 96));
  v3 = sub_18037FC74(a1 - 16);
  v4 = -2147467259;
  v5 = 0;
  if ( !v3 )
    goto LABEL_34;
  do
  {
    v18 = 0LL;
    v4 = sub_1801E1484(a1 - 16, v5, v2, &v18);
    if ( v4 >= 0 )
    {
      *(_QWORD *)v17 = 0LL;
      v4 = sub_180515858(v6, v18, v7, v17);
      if ( v4 >= 0 )
      {
        v19 = 0LL;
        v4 = (*(__int64 (__fastcall **)(_QWORD, const IID *, __int64 **))(**(_QWORD **)v17 + 192LL))(
               *(_QWORD *)v17,
               &stru_180620348,
               &v19);
        if ( v4 >= 0 )
        {
          pv = 0LL;
          v4 = sub_18006554C(v19, (__int64)L"OpenSearchShortName", (PWSTR *)&pv);
          v8 = pv;
          if ( v4 < 0 || !*(_WORD *)pv )
          {
            pv = 0LL;
            CoTaskMemFree(v8);
            v4 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v18 + 40LL))(v18, 2147684353LL, &pv);
            v8 = pv;
          }
          if ( v4 >= 0 )
          {
            v12[0] = 0;
            v14 = 0LL;
            v4 = sub_180515B5C((int)v8, v17[0], (int)v8, (int)v12, &v14);
            if ( v4 >= 0 )
            {
              v16 = 0LL;
              if ( !v12[0] )
              {
                v4 = sub_18051561C(a1 - 16, v14, &v16);
                WinSqmIncrementDWORD(0LL, 5061LL, 1LL);
              }
              if ( v4 >= 0 && !v5 )
              {
                ppvOut = 0LL;
                if ( (int)sub_18007D784(*(IUnknown **)(a1 - 8), (IID *)&stru_18061FC98, &ppvOut) < 0 )
                  goto LABEL_18;
                if ( v16 )
                  sub_1805154F8(ppvOut);
                v4 = (*(__int64 (__fastcall **)(void *, void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v14, 1LL);
                if ( v4 < 0 )
                {
LABEL_18:
                  *(_QWORD *)v12 = 0LL;
                  v4 = sub_1802518C4(v9, (IUnknown *)v14, v12);
                  if ( v4 >= 0 )
                  {
                    if ( (*(int (__fastcall **)(_QWORD, HWND *))(**(_QWORD **)v12 + 296LL))(*(_QWORD *)v12, &hWnd) >= 0 )
                      SetForegroundWindow(hWnd);
                    if ( v16 )
                      sub_1805154F8(*(_QWORD *)v12);
                  }
                  sub_1800056F0((__int64 *)v12);
                }
                sub_1800056F0((__int64 *)&ppvOut);
              }
              sub_180006170(&v16);
            }
            sub_180006170((__int64 *)&v14);
            v8 = pv;
          }
          pv = 0LL;
          CoTaskMemFree(v8);
        }
        sub_1800056F0((__int64 *)&v19);
      }
      sub_1800056F0((__int64 *)v17);
    }
    sub_180006170(&v18);
    ++v5;
  }
  while ( v5 < v3 );
  if ( v4 < 0 && v4 != -2147023673 && v4 != -2144927744 )
  {
LABEL_34:
    sub_180515F6C(a1 - 16, (unsigned int)v4);
    return 1;
  }
  return (unsigned int)v4;
}
