/*
 * XREFs of sub_180431C54 @ 0x180431C54
 * Callers:
 *     sub_180432F68 @ 0x180432F68 (sub_180432F68.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180022C38 @ 0x180022C38 (sub_180022C38.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800EF030 @ 0x1800EF030 (sub_1800EF030.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180431C54(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        void *a4,
        IUnknown *a5,
        int a6,
        int a7,
        IUnknown *punk)
{
  int v12; // edi
  __int64 v13; // rcx
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *v16; // [rsp+38h] [rbp-18h] BYREF
  IUnknown *v17; // [rsp+40h] [rbp-10h] BYREF

  v12 = sub_1800EF030(punk, (_DWORD *)(a1 + 152));
  if ( v12 >= 0 )
  {
    v12 = SHStrDupW(a3, (LPWSTR *)(a1 + 128));
    if ( v12 >= 0 )
    {
      v12 = PROPSYS_408(0LL, 0LL, &stru_180618118, a1 + 96);
      if ( v12 >= 0 )
      {
        if ( a4 )
        {
          LODWORD(v17) = 1;
          ppvOut = a4;
          sub_180018090((__int64 *)(a1 + 64));
          v12 = sub_180022C38((__int64 *)(a1 + 64), (__int64)&stru_180618108, &ppvOut, (unsigned int *)&v17);
        }
        if ( v12 >= 0 )
        {
          ppvOut = 0LL;
          v12 = IUnknown_QueryService(punk, &CLSID_IFolderView, &stru_1806222B0, &ppvOut);
          if ( v12 >= 0 )
          {
            if ( a5 )
            {
              LODWORD(v17) = 1;
              v16 = a5;
              sub_180018090((__int64 *)(a1 + 72));
              v12 = sub_180022C38((__int64 *)(a1 + 72), (__int64)&stru_18061F048, &v16, (unsigned int *)&v17);
            }
            if ( v12 >= 0 )
            {
              IUnknown_Set((IUnknown **)(a1 + 160), a5);
              *(_DWORD *)(a1 + 168) = a6;
              *(_DWORD *)(a1 + 172) = a7;
              *(_QWORD *)(a1 + 136) = a2;
              v17 = 0LL;
              v12 = (*(__int64 (__fastcall **)(void *, const IID *, IUnknown **))(*(_QWORD *)ppvOut + 40LL))(
                      ppvOut,
                      &stru_18061F0F8,
                      &v17);
              if ( v12 >= 0 )
              {
                v12 = SHGetIDListFromObject(v17, (LPITEMIDLIST *)(a1 + 144));
                if ( v12 >= 0 )
                {
                  IUnknown_QueryService(punk, &stru_18061FC48, &stru_180621070, (void **)(a1 + 104));
                  v13 = *(_QWORD *)(a1 + 104);
                  if ( v13 )
                    v12 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v13 + 24LL))(
                            v13,
                            L"PreviewTitleAreaWorkItem",
                            0LL,
                            0LL);
                }
              }
              sub_1800056F0((__int64 *)&v17);
            }
          }
          sub_1800056F0((__int64 *)&ppvOut);
        }
      }
    }
  }
  return (unsigned int)v12;
}
