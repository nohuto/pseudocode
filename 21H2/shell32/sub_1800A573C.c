/*
 * XREFs of sub_1800A573C @ 0x1800A573C
 * Callers:
 *     sub_1800A4230 @ 0x1800A4230 (sub_1800A4230.c)
 *     sub_1800A5448 @ 0x1800A5448 (sub_1800A5448.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1800A55E8 @ 0x1800A55E8 (sub_1800A55E8.c)
 *     sub_1800A5A30 @ 0x1800A5A30 (sub_1800A5A30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     AssocElemCreateForKey @ 0x18024E2A0 (AssocElemCreateForKey.c)
 *     sub_18031E90C @ 0x18031E90C (sub_18031E90C.c)
 *     sub_18031EF48 @ 0x18031EF48 (sub_18031EF48.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800A573C(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  unsigned int v4; // ebx
  __int64 v5; // rcx
  void *v6; // rcx
  __int64 v8; // rax
  int v9; // r8d
  int v10; // eax
  void *ppvOut; // [rsp+40h] [rbp-C0h] BYREF
  int v12; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v13; // [rsp+50h] [rbp-B0h] BYREF
  int v14; // [rsp+58h] [rbp-A8h] BYREF
  CLSID pclsid; // [rsp+60h] [rbp-A0h] BYREF
  OLECHAR sz[40]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v17[528]; // [rsp+C0h] [rbp-40h] BYREF

  v2 = a2;
  if ( (*(_DWORD *)(a1 + 172) & 0x200) != 0
    || (v12 = 78, (int)sub_1800A5A30(a1 + 128, a2, 0LL, L"LegacyDisable", 0LL, sz, &v12) < 0)
    || (v4 = 1, sz[0])
    && CLSIDFromString(sz, &pclsid) >= 0
    && IUnknown_QueryService(*(IUnknown **)(a1 + 72), &stru_18061FB18, &stru_180634160, &ppvOut) >= 0
    && (v4 = (*(__int64 (__fastcall **)(void *, CLSID *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &pclsid) == 0,
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
        !v4) )
  {
    v4 = 0;
    if ( (int)sub_1800A5A30(a1 + 128, v2, 0LL, L"CheckSupportedTypes", 0LL, 0LL, 0LL) >= 0
      && (int)sub_18031EF48(a1, 0LL, v17) >= 0 )
    {
      ppvOut = 0LL;
      v8 = sub_180040E20(*(_QWORD *)(a1 + 128), v2);
      v4 = 0;
      if ( (int)sub_18031E90C(a1, v8 + 16, &ppvOut) >= 0 )
        LOBYTE(v4) = (*(int (__fastcall **)(void *, const WCHAR *, _BYTE *))(*(_QWORD *)ppvOut + 56LL))(
                       ppvOut,
                       L"SupportedTypes",
                       v17) < 0;
      sub_1800056F0((__int64 *)&ppvOut);
    }
    if ( !v4 )
    {
      v4 = sub_1800A55E8(a1, v2);
      if ( !v4 )
      {
        ppvOut = 0LL;
        if ( *(_QWORD *)(a1 + 112)
          || (sub_180018090((__int64 *)(a1 + 112)),
              (int)AssocElemCreateForKey(&xmmword_18061F9F8, *(_QWORD *)(a1 + 120), &xmmword_18061F9A8, a1 + 112) >= 0) )
        {
          if ( (***(int (__fastcall ****)(_QWORD, __int128 *, void **))(a1 + 112))(
                 *(_QWORD *)(a1 + 112),
                 &xmmword_18061F9A8,
                 &ppvOut) >= 0 )
          {
            v13 = 0LL;
            if ( (**(int (__fastcall ***)(void *, void *, __int64 *))ppvOut)(ppvOut, &unk_18061F998, &v13) >= 0
              && (*(int (__fastcall **)(__int64, CLSID *))(*(_QWORD *)v13 + 24LL))(v13, &pclsid) >= 0 )
            {
              v12 = 4;
              if ( (int)sub_1800A5A30(a1 + 128, v2, 0LL, L"StorageProviderFlagsRequired", 0LL, &v14, &v12) < 0
                || (v9 = v14 & 0x3FF, v10 = (unsigned __int16)(LOWORD(pclsid.Data1) & v9), v4 = v10 != v9, v10 == v9) )
              {
                if ( (int)sub_1800A5A30(a1 + 128, v2, 0LL, L"OnlyShowForSyncRoot", 0LL, 0LL, 0LL) >= 0 )
                  v4 = (pclsid.Data2 & 2) == 0;
              }
            }
            v5 = v13;
            if ( v13 )
            {
              v13 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
            }
          }
        }
        v6 = ppvOut;
        if ( ppvOut )
        {
          ppvOut = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
        }
      }
    }
  }
  return v4;
}
