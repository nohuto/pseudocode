/*
 * XREFs of sub_180408C78 @ 0x180408C78
 * Callers:
 *     sub_1804094B0 @ 0x1804094B0 (sub_1804094B0.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802489A8 @ 0x1802489A8 (sub_1802489A8.c)
 *     sub_180409190 @ 0x180409190 (sub_180409190.c)
 *     sub_1804098E0 @ 0x1804098E0 (sub_1804098E0.c)
 */

__int64 __fastcall sub_180408C78(__int64 *a1, HSTRING *a2)
{
  LPVOID v4; // rax
  int v5; // ebx
  __int64 v6; // rax
  HSTRING v7; // rbp
  __int64 v8; // rdi
  HSTRING *v9; // rbx
  _DWORD *v10; // rcx
  _DWORD *v11; // rcx
  _DWORD *v12; // r9
  _DWORD *v13; // rdx

  *a1 = 0LL;
  v4 = sub_180114470(0x48uLL);
  if ( v4 )
  {
    v6 = sub_180409190(v4);
    v7 = *a2;
    v8 = v6;
    v9 = (HSTRING *)(v6 + 64);
    if ( !v7 || v7 != *v9 )
    {
      WindowsDeleteString(*v9);
      *v9 = 0LL;
      v5 = WindowsDuplicateString(v7, v9);
      if ( v5 < 0 )
        goto LABEL_13;
    }
    *a1 = 0LL;
    if ( sub_1800981D0(&xmmword_1806292D0, &iid) || sub_1800981D0(v10, &stru_18061F420) )
    {
      *a1 = v8;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      v5 = 0;
      goto LABEL_13;
    }
    if ( sub_1800981D0(v11, v12) )
    {
      *a1 = v8;
      v5 = 0;
    }
    else
    {
      v5 = sub_1802489A8(v8 + 8, v13);
      if ( v5 < 0 )
      {
LABEL_13:
        sub_1804098E0(v8);
        return (unsigned int)v5;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
    goto LABEL_13;
  }
  return (unsigned int)-2147024882;
}
