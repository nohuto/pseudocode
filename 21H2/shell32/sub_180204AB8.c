/*
 * XREFs of sub_180204AB8 @ 0x180204AB8
 * Callers:
 *     sub_18012479C @ 0x18012479C (sub_18012479C.c)
 *     sub_18014ACEF @ 0x18014ACEF (sub_18014ACEF.c)
 *     sub_18014B1F3 @ 0x18014B1F3 (sub_18014B1F3.c)
 *     sub_18014B7A3 @ 0x18014B7A3 (sub_18014B7A3.c)
 *     sub_18014C1FE @ 0x18014C1FE (sub_18014C1FE.c)
 *     sub_18014C4DB @ 0x18014C4DB (sub_18014C4DB.c)
 *     sub_18014C54B @ 0x18014C54B (sub_18014C54B.c)
 *     sub_18014C656 @ 0x18014C656 (sub_18014C656.c)
 *     sub_18014D945 @ 0x18014D945 (sub_18014D945.c)
 *     sub_18014D9F5 @ 0x18014D9F5 (sub_18014D9F5.c)
 *     sub_18014DACC @ 0x18014DACC (sub_18014DACC.c)
 *     sub_18014DC34 @ 0x18014DC34 (sub_18014DC34.c)
 *     sub_18014DC90 @ 0x18014DC90 (sub_18014DC90.c)
 *     sub_18014E258 @ 0x18014E258 (sub_18014E258.c)
 *     sub_18014E44C @ 0x18014E44C (sub_18014E44C.c)
 *     sub_18014F1A1 @ 0x18014F1A1 (sub_18014F1A1.c)
 *     sub_18014F265 @ 0x18014F265 (sub_18014F265.c)
 *     sub_18014F2C7 @ 0x18014F2C7 (sub_18014F2C7.c)
 *     sub_18014F332 @ 0x18014F332 (sub_18014F332.c)
 *     sub_18014F3A2 @ 0x18014F3A2 (sub_18014F3A2.c)
 *     sub_18014F430 @ 0x18014F430 (sub_18014F430.c)
 *     sub_180201D2C @ 0x180201D2C (sub_180201D2C.c)
 * Callees:
 *     _CxxThrowException @ 0x180153C6F (_CxxThrowException.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_DWORD *__fastcall sub_180204AB8(_DWORD *a1)
{
  _BYTE *v3; // rbp
  int *v4; // rbx
  __int64 v5; // rax
  OLECHAR *v6; // rcx
  _BYTE *v7; // rbp
  OLECHAR *v8; // rcx
  _BYTE *v9; // rbp
  OLECHAR *v10; // rcx
  _BYTE *v11; // rbp
  __int64 v12; // rax
  OLECHAR *v13; // rcx
  _BYTE *v14; // rdx
  _BYTE *v15; // rdx
  _BYTE *v16; // rdx
  _BYTE *v17; // rdx
  _BYTE *v18; // rdx
  _BYTE *v19; // rdx
  _BYTE v20[88]; // [rsp+0h] [rbp-88h] BYREF
  const winrt::hresult_error *v21; // [rsp+58h] [rbp-30h] BYREF
  const wil::ResultException *v22; // [rsp+60h] [rbp-28h] BYREF
  const std::out_of_range *v23; // [rsp+68h] [rbp-20h] BYREF
  const std::invalid_argument *v24; // [rsp+70h] [rbp-18h] BYREF
  const std::exception *v25; // [rsp+78h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v27; // [rsp+90h] [rbp+8h]

  if ( !qword_180705E18 )
  {
    try
    {
      throw;
    }
    catch ( const winrt::hresult_error *v21 )
    {
      v14 = v20;
      sub_1801E0910(*((_QWORD *)v14 + 11), *((_DWORD **)v14 + 18));
      return (_DWORD *)v27;
    }
    catch ( const wil::ResultException *v22 )
    {
      v15 = v20;
      v3 = v15;
      v4 = (int *)*((_QWORD *)v15 + 12);
      *((_QWORD *)v15 + 19) = (*(__int64 (__fastcall **)(int *))(*(_QWORD *)v4 + 8LL))(v4);
      *((_QWORD *)v3 + 7) = *(_QWORD *)sub_1801FFB44((WCHAR *)v3 + 80, (const CHAR **)v3 + 19);
      v5 = sub_1801FFF1C((__int64)(v3 + 32), v4[7]);
      sub_1801E0910(v5, *((_DWORD **)v3 + 18));
      if ( *((_QWORD *)v3 + 6) )
        sub_18014F8B4((__int64 *)v3 + 6);
      v6 = (OLECHAR *)*((_QWORD *)v3 + 4);
      if ( v6 )
      {
        SysFreeString(v6);
        *((_QWORD *)v3 + 4) = 0LL;
      }
      unknown_libname_940((HSTRING *)v3 + 20);
      return (_DWORD *)v27;
    }
    catch ( std::bad_alloc )
    {
      v16 = v20;
      **((_DWORD **)v16 + 18) = -2147024882;
      return (_DWORD *)v27;
    }
    catch ( const std::out_of_range *v23 )
    {
      v17 = v20;
      v7 = v17;
      *((_QWORD *)v17 + 19) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v17 + 13) + 8LL))(*((_QWORD *)v17 + 13));
      *((_QWORD *)v7 + 7) = *(_QWORD *)sub_1801FFB44((WCHAR *)v7 + 80, (const CHAR **)v7 + 19);
      sub_1801FFF1C((__int64)(v7 + 32), -2147483637);
      sub_1801E0910((__int64)(v7 + 32), *((_DWORD **)v7 + 18));
      if ( *((_QWORD *)v7 + 6) )
        sub_18014F8B4((__int64 *)v7 + 6);
      v8 = (OLECHAR *)*((_QWORD *)v7 + 4);
      if ( v8 )
      {
        SysFreeString(v8);
        *((_QWORD *)v7 + 4) = 0LL;
      }
      unknown_libname_940((HSTRING *)v7 + 20);
      return (_DWORD *)v27;
    }
    catch ( const std::invalid_argument *v24 )
    {
      v18 = v20;
      v9 = v18;
      *((_QWORD *)v18 + 19) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v18 + 14) + 8LL))(*((_QWORD *)v18 + 14));
      *((_QWORD *)v9 + 7) = *(_QWORD *)sub_1801FFB44((WCHAR *)v9 + 80, (const CHAR **)v9 + 19);
      sub_1801FFF1C((__int64)(v9 + 32), -2147024809);
      sub_1801E0910((__int64)(v9 + 32), *((_DWORD **)v9 + 18));
      if ( *((_QWORD *)v9 + 6) )
        sub_18014F8B4((__int64 *)v9 + 6);
      v10 = (OLECHAR *)*((_QWORD *)v9 + 4);
      if ( v10 )
      {
        SysFreeString(v10);
        *((_QWORD *)v9 + 4) = 0LL;
      }
      unknown_libname_940((HSTRING *)v9 + 20);
      return (_DWORD *)v27;
    }
    catch ( const std::exception *v25 )
    {
      v19 = v20;
      v11 = v19;
      *((_QWORD *)v19 + 19) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v19 + 15) + 8LL))(*((_QWORD *)v19 + 15));
      *((_QWORD *)v11 + 7) = *(_QWORD *)sub_1801FFB44((WCHAR *)v11 + 80, (const CHAR **)v11 + 19);
      v12 = sub_1801FFF1C((__int64)(v11 + 32), -2147467259);
      sub_1801E0910(v12, *((_DWORD **)v11 + 18));
      if ( *((_QWORD *)v11 + 6) )
        sub_18014F8B4((__int64 *)v11 + 6);
      v13 = (OLECHAR *)*((_QWORD *)v11 + 4);
      if ( v13 )
      {
        SysFreeString(v13);
        *((_QWORD *)v11 + 4) = 0LL;
      }
      unknown_libname_940((HSTRING *)v11 + 20);
      return (_DWORD *)v27;
    }
  }
  *a1 = qword_180705E18(retaddr);
  return a1;
}
