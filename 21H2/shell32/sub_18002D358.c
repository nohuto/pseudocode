/*
 * XREFs of sub_18002D358 @ 0x18002D358
 * Callers:
 *     sub_18002D16C @ 0x18002D16C (sub_18002D16C.c)
 *     sub_180498790 @ 0x180498790 (sub_180498790.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     SHGetPathFromIDListEx @ 0x180051F70 (SHGetPathFromIDListEx.c)
 *     SHELL32_850 @ 0x180080310 (SHELL32_850.c)
 *     SHELL32_853 @ 0x180092290 (SHELL32_853.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
const void **__fastcall sub_18002D358(int **a1, const ITEMIDLIST *a2, int *a3)
{
  const void **v4; // r13
  int v5; // eax
  int i; // esi
  const void **v7; // r12
  const ITEMIDLIST *v8; // r14
  int v9; // ebx
  LPVOID v10; // rdi
  __int64 v11; // rbx
  const ITEMIDLIST *v12; // rcx
  int v13; // r10d
  unsigned int v14; // edx
  const ITEMIDLIST *v15; // r8
  __int64 v16; // r9
  int v17; // ecx
  void *v18; // rcx
  int v19; // edi
  void *v20; // rbx
  BOOL v21; // edi
  int v23; // eax
  int **v25; // [rsp+38h] [rbp-C8h]
  __int64 v26; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR String2[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+260h] [rbp+160h] BYREF

  v25 = a1;
  v4 = 0LL;
  if ( *a1 )
    v5 = **a1;
  else
    v5 = 0;
  for ( i = v5 - 1; i >= 0; a1 = v25 )
  {
    v7 = (const void **)sub_180040E20(*a1, (unsigned int)i);
    v8 = (const ITEMIDLIST *)*v7;
    pv = 0LL;
    v9 = STORAGE_SHGetDesktopFolderWorker(&pv);
    v10 = pv;
    if ( v9 >= 0 )
    {
      v11 = 0x10000000LL;
      if ( v8 == a2 )
        goto LABEL_38;
      v12 = v8;
      v13 = 0;
      v14 = 0;
      if ( v8 )
      {
        v14 = 2;
        do
        {
          if ( !v12->mkid.cb )
            break;
          v14 += v12->mkid.cb;
          ++v13;
          v12 = (const ITEMIDLIST *)((char *)v12 + v12->mkid.cb);
        }
        while ( v12 );
      }
      v15 = a2;
      v16 = 0LL;
      v17 = 0;
      if ( a2 )
      {
        v17 = 2;
        do
        {
          if ( !v15->mkid.cb )
            break;
          v17 += v15->mkid.cb;
          v16 = (unsigned int)(v16 + 1);
          v15 = (const ITEMIDLIST *)((char *)v15 + v15->mkid.cb);
        }
        while ( v15 );
      }
      if ( v14 == v17 && v13 == (_DWORD)v16 && (v23 = memcmp(v8, a2, v14)) == 0 )
      {
LABEL_38:
        v9 = 0;
      }
      else
      {
        if ( (**(int (__fastcall ***)(LPVOID, const IID *, __int64 *, __int64))v10)(v10, &stru_18061F098, &v26, v16) < 0 )
          v11 = 0LL;
        else
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        v9 = (*(__int64 (__fastcall **)(LPVOID, __int64, const ITEMIDLIST *, const ITEMIDLIST *))(*(_QWORD *)v10 + 56LL))(
               v10,
               v11,
               v8,
               a2);
        v10 = pv;
      }
    }
    if ( v10 )
    {
      pv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
    }
    if ( !v9 )
      goto LABEL_33;
    v18 = (void *)*v7;
    String2[0] = 0;
    if ( v18 )
    {
      pv = 0LL;
      v19 = SHELL32_853(v18);
      v20 = pv;
      if ( v19 >= 0 )
        v19 = sub_180092E30(String2, 260LL, pv);
      v21 = v19 >= 0;
      if ( v20 )
        CoTaskMemFree(v20);
    }
    else
    {
      v21 = 0;
    }
    if ( v21 && SHGetPathFromIDListEx(a2, pszPath, 0x104u, 2) && (unsigned int)SHELL32_850(String2, pszPath) == 2 )
    {
LABEL_33:
      if ( a3 )
        *a3 = i;
      v4 = v7;
    }
    --i;
  }
  return v4;
}
