/*
 * XREFs of sub_1801F307C @ 0x1801F307C
 * Callers:
 *     sub_1801ED0B0 @ 0x1801ED0B0 (sub_1801ED0B0.c)
 * Callees:
 *     sub_180098EA4 @ 0x180098EA4 (sub_180098EA4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801F66A8 @ 0x1801F66A8 (sub_1801F66A8.c)
 */

__int64 __fastcall sub_1801F307C(__int64 a1, IID *a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  __int64 v7; // rcx
  HMENU PopupMenu; // rdi
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v16; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v17; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+68h] [rbp-98h] BYREF
  __int64 v19; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v20[14]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pwszSrc[20]; // [rsp+F0h] [rbp-10h] BYREF
  CHAR pszDst[24]; // [rsp+118h] [rbp+18h] BYREF

  v6 = sub_180098EA4(a2, 0LL, 0x17u, 1, 2u, (IID *)&iid, &v16);
  if ( v6 >= 0 )
  {
    if ( (**(int (__fastcall ***)(LPVOID, const IID *, __int64 *))v16)(v16, &stru_18061F440, &v14) < 0 )
    {
      if ( (**(int (__fastcall ***)(LPVOID, const IID *, __int64 *))v16)(v16, &stru_180620DF0, &v17) >= 0 )
      {
        LODWORD(v13) = 1;
        v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v17 + 48LL))(
                v17,
                a4,
                0LL,
                0LL,
                &v13);
        v9 = v17;
        v6 = v10;
LABEL_26:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        goto LABEL_27;
      }
      if ( (**(int (__fastcall ***)(LPVOID, const IID *, __int64 *))v16)(v16, &stru_180620E30, &v15) >= 0 )
      {
        if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))v15)(v15, &unk_18061B648, &v18) >= 0 )
        {
          v6 = STORAGE_SHCreateShellItemArrayFromDataObject(a4, &stru_18061F048, &v13);
          if ( v6 >= 0 )
          {
            v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 24LL))(v18, v13);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          if ( v6 >= 0 )
          {
            if ( (**(int (__fastcall ***)(__int64, _DWORD *, __int64 *))v15)(v15, dword_1806184E8, &v19) >= 0 )
            {
              if ( (int)sub_1801F66A8(v11, a2, pwszSrc) >= 0 )
                (*(void (__fastcall **)(__int64, WCHAR *, _QWORD))(*(_QWORD *)v19 + 24LL))(v19, pwszSrc, 0LL);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
            }
            v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 72LL))(v15);
          }
        }
        v9 = v15;
        goto LABEL_26;
      }
    }
    else
    {
      v6 = sub_1801F66A8(v7, a2, pwszSrc);
      if ( v6 >= 0 )
      {
        v6 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v14)(v14, &stru_180618C18, &v13);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v13 + 24LL))(v13, 0LL, a4, 0LL);
          if ( v6 >= 0 )
          {
            PopupMenu = CreatePopupMenu();
            if ( PopupMenu )
            {
              v6 = (*(__int64 (__fastcall **)(__int64, HMENU, _QWORD, __int64, int, _DWORD))(*(_QWORD *)v14 + 24LL))(
                     v14,
                     PopupMenu,
                     0LL,
                     1LL,
                     0x7FFF,
                     0);
              if ( v6 >= 0 )
              {
                memset(v20, 0, 0x68uLL);
                v20[0] = 0x400000000068LL;
                v20[8] = pwszSrc;
                SHUnicodeToAnsi(pwszSrc, pszDst, 20);
                v20[2] = pszDst;
                LODWORD(v20[5]) = 1;
                v6 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v14 + 32LL))(v14, v20);
              }
              DestroyMenu(PopupMenu);
            }
            else
            {
              v6 = -2147024882;
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
        }
        v9 = v13;
        goto LABEL_26;
      }
    }
LABEL_27:
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)v6;
}
