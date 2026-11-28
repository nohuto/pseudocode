/*
 * XREFs of sub_18001EE40 @ 0x18001EE40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180253610 @ 0x180253610 (sub_180253610.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18001EE40(__int64 a1, HMENU a2, unsigned int a3, unsigned int a4, int a5, int a6)
{
  unsigned int v10; // esi
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, _QWORD, __int64 *); // rdi
  int v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF

  v10 = 0;
  if ( (a6 & 1) == 0 && *(_BYTE *)(a1 + 89) )
  {
    ppvOut = 0LL;
    sub_180018090((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 24), &IID_IShellLinkW, &stru_180620D80, &ppvOut) < 0 )
    {
      v10 = sub_180253610(a1, a2, a3, a4, a5, a6);
      if ( *(_DWORD *)(a1 + 56) == 1 )
      {
        if ( *(_BYTE *)(a1 + 89) )
        {
          v16 = 0LL;
          v15 = 0LL;
          sub_180018090(&v16);
          if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(*(_QWORD *)(a1 + 96), &stru_18061F048, &v16) >= 0 )
          {
            v12 = v16;
            v13 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v16 + 64LL);
            sub_180018090(&v15);
            if ( v13(v12, 0LL, &v15) >= 0 )
            {
              v14 = 0;
              if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v15 + 48LL))(v15, 0x2000LL, &v14) >= 0 )
                DeleteMenu(a2, a4 + ((v14 & 0x2000) == 0), 0);
            }
          }
          sub_180018090(&v15);
          sub_180018090(&v16);
        }
      }
    }
    sub_180018090((__int64 *)&ppvOut);
  }
  return v10;
}
