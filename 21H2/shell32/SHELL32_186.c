/*
 * XREFs of SHELL32_186 @ 0x180296EF0
 * Callers:
 *     SHELL32_15 @ 0x180296ED0 (SHELL32_15.c)
 * Callees:
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 *     SHELL32_757 @ 0x180107810 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall SHELL32_186(__int64 a1, ITEMIDLIST *a2, _WORD *a3, int a4)
{
  int v7; // ebx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // r8
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF

  v12 = a1;
  if ( a3 )
  {
    *a3 = 0;
    if ( a2 )
    {
      if ( a1 )
      {
        v7 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
      }
      else
      {
        v7 = STORAGE_SHGetDesktopFolderWorker(&v12);
        if ( v7 < 0 )
          return v7 >= 0;
      }
      if ( a4 )
      {
        if ( (unsigned int)(a4 - 1) > 1 )
        {
LABEL_14:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          return v7 >= 0;
        }
        v8 = v12;
        if ( !v12 )
        {
          v9 = sub_18008AEDC(a2, a4 == 2, a3, 0x104u, 0LL);
LABEL_13:
          v7 = v9;
          goto LABEL_14;
        }
        v10 = a4 == 2;
      }
      else
      {
        v8 = v12;
        v10 = 49152LL;
      }
      v9 = SHELL32_757(v8, (__int64)a2, v10, a3, 0x104u);
      goto LABEL_13;
    }
  }
  return 0LL;
}
