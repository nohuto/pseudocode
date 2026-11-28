/*
 * XREFs of sub_180385AE0 @ 0x180385AE0
 * Callers:
 *     sub_180385510 @ 0x180385510 (sub_180385510.c)
 *     sub_18038892C @ 0x18038892C (sub_18038892C.c)
 * Callees:
 *     sub_180015DE8 @ 0x180015DE8 (sub_180015DE8.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     sub_18005F150 @ 0x18005F150 (sub_18005F150.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     sub_180092F10 @ 0x180092F10 (sub_180092F10.c)
 *     SHELL32_757 @ 0x180107810 (SHELL32_757.c)
 *     ILGetNext @ 0x18010DE20 (ILGetNext.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180384EC8 @ 0x180384EC8 (sub_180384EC8.c)
 *     sub_180385498 @ 0x180385498 (sub_180385498.c)
 *     sub_180386090 @ 0x180386090 (sub_180386090.c)
 *     sub_180386EDC @ 0x180386EDC (sub_180386EDC.c)
 */

__int64 __fastcall sub_180385AE0(
        char **a1,
        __int64 a2,
        unsigned __int16 *a3,
        int a4,
        int a5,
        _DWORD *a6,
        ITEMIDLIST **a7)
{
  ITEMIDLIST **v7; // r13
  int v9; // r12d
  char **v10; // rbx
  unsigned __int16 *v11; // rcx
  ITEMIDLIST *v12; // r15
  __int64 v13; // rcx
  int v14; // esi
  ITEMIDLIST *v15; // r14
  void *v16; // r13
  int v17; // eax
  __int64 (__fastcall ***v18)(_QWORD, void *, __int64 *); // rbx
  __int64 v19; // rdi
  __int64 (__fastcall *v20)(__int64, LPITEMIDLIST, LPBC, const IID *, char ***); // rbx
  LPITEMIDLIST ID; // rax
  LPITEMIDLIST v22; // rax
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+48h] [rbp-B8h]
  ITEMIDLIST **v26; // [rsp+50h] [rbp-B0h]
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD *v28; // [rsp+60h] [rbp-A0h]
  unsigned __int16 *v29; // [rsp+68h] [rbp-98h]
  char **v30; // [rsp+70h] [rbp-90h]
  char **v31; // [rsp+78h] [rbp-88h] BYREF
  __int64 (__fastcall ***v32)(_QWORD, void *, __int64 *); // [rsp+80h] [rbp-80h] BYREF
  LPBC v33; // [rsp+88h] [rbp-78h] BYREF
  LPVOID v34[2]; // [rsp+90h] [rbp-70h] BYREF
  _WORD v35[264]; // [rsp+A0h] [rbp-60h] BYREF

  v7 = a7;
  v9 = 0;
  v30 = a1;
  v10 = a1;
  v25 = a4;
  *a6 = 0;
  v11 = *(unsigned __int16 **)(a2 + 24);
  v29 = a3;
  v28 = a6;
  v26 = a7;
  pidl = 0LL;
  v12 = (ITEMIDLIST *)sub_180092F10(v11, a3, 0);
  v14 = sub_1800358A8(v10[11], &pidl);
  if ( v14 < 0 || (v14 = sub_180384EC8(v13, &v33), v14 < 0) )
  {
    v15 = (ITEMIDLIST *)pidl;
LABEL_32:
    CoTaskMemFree(v15);
    *v7 = 0LL;
    return (unsigned int)v14;
  }
  v31 = v10;
  (*((void (__fastcall **)(char **))*v10 + 1))(v10);
  v32 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2;
  ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v32)[1])(v32);
  if ( !v12 || !v12->mkid.cb )
    *a6 = 1;
  v15 = (ITEMIDLIST *)pidl;
  do
  {
    if ( v9 < 0 )
      break;
    if ( !v12 )
      break;
    if ( !v12->mkid.cb )
      break;
    v14 = sub_18004BD04(&v12->mkid.cb, (__int64 *)&pv);
    if ( v14 < 0 )
      break;
    v16 = pv;
    v14 = SHELL32_757((__int64)v32, (__int64)pv, 32769LL, v35, 0x104u);
    if ( v14 >= 0 )
    {
      if ( !(unsigned int)sub_180015DE8(v12) || (v17 = 0, a5) )
        v17 = 1;
      v14 = sub_180386EDC((_DWORD)v31, (_DWORD)v29, (unsigned int)v35, v25, v17, (__int64)v28, (__int64)v34);
      if ( v14 >= 0 )
      {
        sub_180386090((_DWORD)v10);
        v14 = sub_18005F150(v15, v34[0], &pidl);
        if ( v14 < 0 )
        {
          v15 = (ITEMIDLIST *)pidl;
        }
        else
        {
          v18 = v32;
          v32 = 0LL;
          v9 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), void *, LPBC, const IID *, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*v18)[5])(
                 v18,
                 v16,
                 v33,
                 &stru_18061F0F8,
                 &v32);
          if ( v9 >= 0 )
            sub_180385498(v32, (__int64)v31);
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v18)[2])(v18);
          v15 = (ITEMIDLIST *)pidl;
          if ( v9 >= 0 )
          {
            v19 = (__int64)v31;
            v31 = 0LL;
            v20 = *(__int64 (__fastcall **)(__int64, LPITEMIDLIST, LPBC, const IID *, char ***))(*(_QWORD *)v19 + 40LL);
            ID = ILFindLastID(pidl);
            v9 = v20(v19, ID, v33, &stru_180637678, &v31);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
          }
          v22 = ILGetNext(v12);
          LODWORD(v10) = (_DWORD)v30;
          v12 = v22;
        }
      }
    }
    CoTaskMemFree(v16);
  }
  while ( v14 >= 0 );
  if ( v31 )
    (*((void (__fastcall **)(char **))*v31 + 2))(v31);
  if ( v32 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v32)[2])(v32);
  ((void (__fastcall *)(LPBC))v33->lpVtbl->Release)(v33);
  if ( v14 < 0 )
  {
    v7 = v26;
    goto LABEL_32;
  }
  *v26 = v15;
  return (unsigned int)v14;
}
