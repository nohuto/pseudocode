/*
 * XREFs of SHELL32_CFSFolderCallback_Create_0 @ 0x1800DBE9C
 * Callers:
 *     SHELL32_CFSFolderCallback_Create @ 0x1800DBE90 (SHELL32_CFSFolderCallback_Create.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1800DBF60 @ 0x1800DBF60 (sub_1800DBF60.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHELL32_CFSFolderCallback_Create_0(
        __int64 (__fastcall ***a1)(_QWORD, void *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall **v3)(_QWORD, void *, __int64 *); // rax
  __int64 (__fastcall *v5)(_QWORD, void *, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rax
  int v10; // r9d
  int v11; // edx
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  v3 = *a1;
  v12 = 0LL;
  v5 = *v3;
  sub_18001757C(&v12);
  v6 = v5(a1, &unk_180623810, &v12);
  v7 = v6;
  if ( v6 < 0 )
  {
    v10 = v6;
    v11 = 416;
LABEL_9:
    sub_1800D1940((int)retaddr, v11, (int)"shell\\shell32\\fstree.cpp", v10);
    goto LABEL_6;
  }
  v8 = sub_180114470(96LL, &unk_180704D38);
  if ( v8 )
    v8 = sub_1800DBF60(v8, v12);
  *a2 = v8;
  if ( !v8 )
  {
    v7 = -2147024882;
    v11 = 419;
    v10 = -2147024882;
    goto LABEL_9;
  }
  v7 = 0;
LABEL_6:
  sub_18001757C(&v12);
  return v7;
}
