/*
 * XREFs of sub_180219FE0 @ 0x180219FE0
 * Callers:
 *     sub_1802118D0 @ 0x1802118D0 (sub_1802118D0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180017914 @ 0x180017914 (sub_180017914.c)
 *     sub_18001A904 @ 0x18001A904 (sub_18001A904.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800D87AC @ 0x1800D87AC (sub_1800D87AC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020DE84 @ 0x18020DE84 (sub_18020DE84.c)
 *     sub_18020E6C4 @ 0x18020E6C4 (sub_18020E6C4.c)
 *     sub_18021A4BC @ 0x18021A4BC (sub_18021A4BC.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall sub_180219FE0(__int64 a1, __int64 a2, LPCITEMIDLIST *a3)
{
  signed int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdx
  LPCITEMIDLIST v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  IUnknown *v12; // rbx
  ULONG (__stdcall *Release)(IUnknown *); // rdi
  const ITEMIDLIST *v14; // rax
  ITEMIDLIST *v15; // rcx
  LPVOID pv; // [rsp+30h] [rbp-59h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-51h] BYREF
  void *ppv; // [rsp+40h] [rbp-49h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-41h] BYREF
  IUnknown *v21; // [rsp+50h] [rbp-39h] BYREF
  __int64 v22; // [rsp+58h] [rbp-31h] BYREF
  __int64 v23[2]; // [rsp+60h] [rbp-29h] BYREF
  __int128 v24; // [rsp+70h] [rbp-19h] BYREF
  __int128 v25; // [rsp+80h] [rbp-9h] BYREF
  char v26[8]; // [rsp+90h] [rbp+7h] BYREF
  PROPVARIANT pvar; // [rsp+98h] [rbp+Fh] BYREF

  *a3 = 0LL;
  v5 = 0;
  memset(&pvar, 0, sizeof(pvar));
  if ( (*(int (__fastcall **)(__int64, __int64, void *, PROPVARIANT *, char *))(*(_QWORD *)a2 + 24LL))(
         a2,
         1LL,
         &unk_180626910,
         &pvar,
         v26) >= 0 )
  {
    pidl = 0LL;
    v5 = sub_180017914(&pvar.vt, (LPITEMIDLIST *)&pidl);
    if ( v5 >= 0 )
    {
      ppv = 0LL;
      v5 = SHCreateItemFromIDList(pidl, &riid, &ppv);
      if ( v5 >= 0 )
      {
        v5 = sub_18020E6C4((__int64)ppv, v6, &punk);
        if ( v5 >= 0 )
        {
          if ( (_DWORD)punk )
          {
            punk = 0LL;
            if ( (int)sub_1800D87AC(*(IUnknown **)(a1 + 728), v7, 0LL, &punk) >= 0 )
              IUnknown_Set((IUnknown **)(a1 + 1104), punk);
            v8 = pidl;
            pidl = 0LL;
            *a3 = v8;
            sub_18001A904((__int64 *)&punk);
          }
          else
          {
            v23[0] = 0LL;
            v5 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   0LL,
                   &unk_18061F088,
                   &stru_18061F0F8,
                   v23);
            if ( v5 >= 0 )
            {
              v22 = 0LL;
              v24 = xmmword_180622270;
              if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))v23[0])(v23[0], &unk_180622290, &v22) >= 0 )
                (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v22 + 24LL))(v22, &v24);
              v9 = 0x4B8FFA10DE4F0660LL - v24;
              if ( (_QWORD)v24 == 0x4B8FFA10DE4F0660LL )
                v9 = 0x723B2208B0694A4LL - *((_QWORD *)&v24 + 1);
              if ( !v9 )
                goto LABEL_19;
              v10 = 0x43AAB5450C3794F3LL - v24;
              if ( (_QWORD)v24 == 0x43AAB5450C3794F3LL )
                v10 = 0x2A8DC53074C329A3LL - *((_QWORD *)&v24 + 1);
              if ( v10 )
              {
                v25 = v24;
                v5 = sub_18021A4BC(a1, ppv, &v25, &xmmword_180622258, 2, a3);
              }
              else
              {
LABEL_19:
                *(_QWORD *)&v25 = 0LL;
                v5 = (**(__int64 (__fastcall ***)(void *, void *, __int128 *))ppv)(ppv, &unk_18061F078, &v25);
                if ( v5 >= 0 )
                {
                  v5 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(*(_QWORD *)v25 + 40LL))(v25, &pv);
                  if ( v5 >= 0 )
                  {
                    v21 = 0LL;
                    v5 = sub_1800D87AC(*(IUnknown **)(a1 + 728), v11, 0LL, &v21);
                    if ( v5 >= 0 )
                    {
                      punk = 0LL;
                      v12 = v21;
                      Release = v21->lpVtbl[2].Release;
                      CoTaskMemFree(0LL);
                      v5 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, IUnknown **))Release)(v12, 0LL, &punk);
                      if ( v5 >= 0 )
                      {
                        v14 = (const ITEMIDLIST *)sub_18020DE84(pv, -1091633130, (const WCHAR *)punk);
                        *a3 = v14;
                        pv = 0LL;
                        v5 = v14 == 0LL ? 0x8007000E : 0;
                      }
                      CoTaskMemFree(punk);
                    }
                    CoTaskMemFree(pv);
                    sub_18001A904((__int64 *)&v21);
                  }
                }
                if ( (_QWORD)v25 )
                  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v25 + 16LL))(v25);
              }
              if ( v22 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
            }
            sub_1800056F0(v23);
          }
        }
      }
      sub_180006170((__int64 *)&ppv);
    }
    v15 = (ITEMIDLIST *)pidl;
    pidl = 0LL;
    CoTaskMemFree(v15);
  }
  PropVariantClear(&pvar);
  return (unsigned int)v5;
}
