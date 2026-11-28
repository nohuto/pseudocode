/*
 * XREFs of sub_180473BE4 @ 0x180473BE4
 * Callers:
 *     sub_1800D9460 @ 0x1800D9460 (sub_1800D9460.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180473AEC @ 0x180473AEC (sub_180473AEC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180473BE4(__int64 a1, __int64 a2, UINT a3, WCHAR *a4)
{
  HRESULT v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, const IID *, __int64 *); // rdi
  __int64 (__fastcall *v9)(_QWORD, const IID *, __int64 *); // rbx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, void *, const IID *, __int64 *); // rdi
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, const wchar_t *, const wchar_t *, _QWORD, _DWORD, PCWSTR *); // rdi
  PCWSTR pszSource; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h] BYREF
  __int64 v17; // [rsp+50h] [rbp-20h] BYREF
  int v18; // [rsp+58h] [rbp-18h] BYREF

  v7 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 80) + 96LL))(*(_QWORD *)(a1 + 80), &v18);
  if ( v7 >= 0 )
  {
    if ( v18 )
    {
      return LoadStringW(hInstance, 0x3132u, a4, a3) == 0 ? 0x80004005 : 0;
    }
    else
    {
      if ( (unsigned int)sub_180473AEC(a1) != 3 )
        goto LABEL_13;
      v17 = 0LL;
      v8 = *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 80);
      v9 = **v8;
      sub_18001757C(&v17);
      v7 = v9(v8, &stru_18061ED18, &v17);
      if ( v7 >= 0 )
      {
        v16 = 0LL;
        v10 = v17;
        v11 = *(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)v17 + 24LL);
        sub_18001757C(&v16);
        v7 = v11(v10, &unk_180616CC0, &stru_1806214B8, &v16);
        if ( v7 >= 0 )
        {
          pszSource = 0LL;
          v12 = v16;
          v13 = *(__int64 (__fastcall **)(__int64, const wchar_t *, const wchar_t *, _QWORD, _DWORD, PCWSTR *))(*(_QWORD *)v16 + 48LL);
          sub_1800AF488((void **)&pszSource, 0LL);
          v7 = v13(v12, L".ShellClassInfo", L"EmptyText", 0LL, 0, &pszSource);
          if ( v7 >= 0 )
            v7 = SHLoadIndirectString(pszSource, a4, a3, 0LL);
          if ( pszSource )
            CoTaskMemFree((LPVOID)pszSource);
        }
        sub_18001757C(&v16);
      }
      sub_18001757C(&v17);
      if ( v7 < 0 )
      {
LABEL_13:
        LoadStringW(hInstance, 0x103Fu, a4, a3);
        return 0;
      }
    }
  }
  return (unsigned int)v7;
}
