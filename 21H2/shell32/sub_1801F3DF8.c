/*
 * XREFs of sub_1801F3DF8 @ 0x1801F3DF8
 * Callers:
 *     sub_1801F40C0 @ 0x1801F40C0 (sub_1801F40C0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EEEE0 @ 0x1801EEEE0 (sub_1801EEEE0.c)
 *     sub_1801FA440 @ 0x1801FA440 (sub_1801FA440.c)
 *     sub_1801FA48C @ 0x1801FA48C (sub_1801FA48C.c)
 *     sub_1801FA508 @ 0x1801FA508 (sub_1801FA508.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1801F3DF8(__int64 a1, __int64 a2)
{
  HRESULT Instance; // edi
  OLECHAR *v5; // rbx
  IUnknown *v6; // rax
  __int64 v7; // rbx
  IUnknown *punkTarget; // [rsp+38h] [rbp-18h] BYREF
  DWORD pdwCookie; // [rsp+40h] [rbp-10h] BYREF

  sub_1801FA48C(a1, 12577LL);
  sub_1801FA508(a1, 0LL);
  sub_1801FA440(a1, 0LL);
  punkTarget = 0LL;
  Instance = CoCreateInstance(&stru_180625F50, 0LL, 0x17u, &stru_18064EAC8, (LPVOID *)&punkTarget);
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(IUnknown *, __int64))punkTarget->lpVtbl[4].QueryInterface)(punkTarget, a2);
    if ( Instance >= 0 )
    {
      Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD))punkTarget->lpVtbl[4].Release)(punkTarget, 0LL);
      if ( Instance >= 0 )
      {
        v5 = SysAllocString(L"Windows");
        Instance = ((__int64 (__fastcall *)(IUnknown *, OLECHAR *))punkTarget->lpVtbl[5].Release)(punkTarget, v5);
        SysFreeString(v5);
        if ( Instance >= 0 )
        {
          v6 = (IUnknown *)sub_1800B8AC0(0x40uLL);
          if ( v6 )
          {
            v6->lpVtbl = (struct IUnknownVtbl *)&off_1805B8348;
            v6[1].lpVtbl = (struct IUnknownVtbl *)&stru_180625F00;
            v6[2].lpVtbl = (struct IUnknownVtbl *)&unk_180625F20;
            LODWORD(v6[3].lpVtbl) = 1;
            v6[4].lpVtbl = 0LL;
            v6->lpVtbl = (struct IUnknownVtbl *)&off_1805D62F0;
            v6[5].lpVtbl = (struct IUnknownVtbl *)&off_1805D62B0;
            LODWORD(v6[6].lpVtbl) = 1;
            v6[7].lpVtbl = (struct IUnknownVtbl *)a1;
            _InterlockedAdd((volatile signed __int32 *)(a1 + 128), 1u);
          }
          else
          {
            v6 = 0LL;
          }
          if ( v6 )
          {
            v7 = (__int64)&v6[5];
            Instance = ConnectToConnectionPoint(v6 + 5, &stru_180625F00, 1, punkTarget, &pdwCookie, 0LL);
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(IUnknown *))punkTarget->lpVtbl[6].AddRef)(punkTarget);
              ConnectToConnectionPoint(0LL, &stru_180625F00, 0, punkTarget, &pdwCookie, 0LL);
            }
            sub_1801EEEE0(v7);
          }
          else
          {
            Instance = -2147024882;
          }
        }
      }
    }
  }
  sub_1800056F0((__int64 *)&punkTarget);
  return (unsigned int)Instance;
}
