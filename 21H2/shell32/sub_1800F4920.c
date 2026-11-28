/*
 * XREFs of sub_1800F4920 @ 0x1800F4920
 * Callers:
 *     sub_1800F3FD0 @ 0x1800F3FD0 (sub_1800F3FD0.c)
 *     sub_18035F7C4 @ 0x18035F7C4 (sub_18035F7C4.c)
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_180054DC0 @ 0x180054DC0 (sub_180054DC0.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800DB404 @ 0x1800DB404 (sub_1800DB404.c)
 *     sub_1800F41AC @ 0x1800F41AC (sub_1800F41AC.c)
 *     sub_1800F420C @ 0x1800F420C (sub_1800F420C.c)
 *     sub_1800F4250 @ 0x1800F4250 (sub_1800F4250.c)
 *     sub_1800F4370 @ 0x1800F4370 (sub_1800F4370.c)
 *     sub_1800F44EC @ 0x1800F44EC (sub_1800F44EC.c)
 *     sub_1800F4BA4 @ 0x1800F4BA4 (sub_1800F4BA4.c)
 *     sub_1800F55CC @ 0x1800F55CC (sub_1800F55CC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802CDDB0 @ 0x1802CDDB0 (sub_1802CDDB0.c)
 *     sub_180360BB0 @ 0x180360BB0 (sub_180360BB0.c)
 *     sub_180360CB0 @ 0x180360CB0 (sub_180360CB0.c)
 *     sub_180360D10 @ 0x180360D10 (sub_180360D10.c)
 *     sub_180360D98 @ 0x180360D98 (sub_180360D98.c)
 *     sub_180360E48 @ 0x180360E48 (sub_180360E48.c)
 *     sub_180360FF0 @ 0x180360FF0 (sub_180360FF0.c)
 */

__int64 __fastcall sub_1800F4920(__int64 a1, LPCWSTR pszStr2, unsigned int a3)
{
  unsigned int v3; // r14d
  signed int v6; // ebx
  WCHAR *v7; // rdi
  int v8; // eax
  int v9; // r15d
  int v10; // ecx
  bool v11; // zf
  signed int v13; // eax
  signed int v14; // eax
  __int64 v15; // rdx
  DWORD v16; // eax
  __int64 v17; // rdx
  WCHAR *v18; // r12
  __int64 v19; // r8
  int v20; // ecx
  int v21; // [rsp+40h] [rbp-C0h]
  int v22; // [rsp+44h] [rbp-BCh]
  BOOL v23; // [rsp+48h] [rbp-B8h]
  HLOCAL hMem; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[4]; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v26[4]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v27[528]; // [rsp+70h] [rbp-90h] BYREF

  *(_QWORD *)Buffer = pszStr2;
  v23 = 0;
  v3 = a3;
  v26[0] = 0;
  v22 = 0;
  v6 = -2147467259;
  if ( (a3 & 0x80u) != 0 || (v21 = 1, !(unsigned int)SHCORE_190(&unk_1806255A0)) )
    v21 = 0;
  *(_DWORD *)(a1 + 60) = v3;
  v7 = (WCHAR *)LocalAlloc(0x40u, 0x1048uLL);
  if ( !v7 )
    return (unsigned int)-2147024882;
  if ( *pszStr2 )
  {
    sub_1800F41AC(a1);
    if ( StrCmpNICW(L"vnd.ms.radio:", pszStr2, 13) )
      SHExpandEnvironmentStringsW(pszStr2, v7, 2084LL);
    else
      sub_180092E30(v7, 2084LL, (__int64)(pszStr2 + 13));
    PathRemoveBlanksW(v7);
    sub_180048740((volatile __int64 *)(a1 + 24), v7);
    v8 = sub_1800DB404(v7);
    v9 = v8;
    if ( v8 != 9 || !v21 )
    {
      if ( (v3 & 0x10) != 0 && ((unsigned int)(v8 - 1) <= 1 || v8 == 11) )
        UrlFixupW(v7, v7, 0x824u);
      if ( v9 != 9 || (v6 = sub_180360D10(a1, v7, v3), v6 < 0) )
      {
        v6 = sub_1800F4250(a1, (__int64)v7);
        if ( v6 < 0 )
        {
          if ( (unsigned int)(v9 + 1) <= 0x1B
            && (v10 = 134225923, _bittest(&v10, v9 + 1))
            && (v3 & 2) == 0
            && (unsigned int)sub_1800F420C() )
          {
            v26[0] = 1;
            if ( PathIsUNCW(v7) )
            {
              v13 = sub_180360D98(a1, v7, v26);
              v26[0] = 0;
              v6 = v13;
              goto LABEL_21;
            }
            v6 = sub_1800F4370(a1, v7);
            if ( v6 >= 0 )
              goto LABEL_21;
            if ( *v7 == 92 )
            {
              v26[0] = 0;
              v14 = sub_180360BB0(a1, v7);
LABEL_41:
              v6 = v14;
              goto LABEL_21;
            }
            v6 = sub_1800F44EC(a1, v7);
            if ( v6 < 0 )
            {
              v6 = sub_1800F4BA4(a1, v7, v26);
              if ( v6 < 0 )
              {
                v6 = sub_180360FF0(a1, v7);
                if ( v6 < 0 )
                {
                  v14 = sub_180360CB0(a1, v7, v3);
                  goto LABEL_41;
                }
              }
            }
          }
          else if ( (unsigned int)(v9 - 24) <= 1 )
          {
            LOBYTE(v3) = v3 | 0x40;
            v6 = 1;
          }
          else if ( v9 != 9 )
          {
            v26[0] = 1;
          }
        }
      }
    }
LABEL_21:
    if ( (int)sub_1800F55CC(a1) >= 0 )
    {
      v11 = v6 == 0;
      if ( v6 < 0 )
      {
        if ( !v26[0] && !v21 )
        {
          if ( (v3 & 1) == 0 && CoCreateInstance(&stru_180658A78, 0LL, 1u, &stru_180658A68, &hMem) >= 0 )
          {
            if ( !(*(unsigned int (__fastcall **)(HLOCAL, _QWORD, WCHAR *))(*(_QWORD *)hMem + 32LL))(
                    hMem,
                    (unsigned int)v6,
                    v7) )
            {
              if ( (int)sub_1802CDDB0(v7, v15, v27, 260LL) < 0 )
              {
                v16 = FormatMessageW(0x1300u, 0LL, v6, 0x400u, Buffer, 0, 0LL);
                v17 = *(_QWORD *)(a1 + 88);
                if ( v16 )
                {
                  ShellMessageBoxWrapW(hInstance, v17, 12355LL);
                  v22 = 1;
                  LocalFree(*(HLOCAL *)Buffer);
                }
                else
                {
                  v22 = 1;
                  ShellMessageBoxWrapW(hInstance, v17, 12353LL);
                }
              }
              else
              {
                (*(void (__fastcall **)(HLOCAL, _QWORD, _BYTE *, WCHAR *, signed int))(*(_QWORD *)hMem + 24LL))(
                  hMem,
                  *(_QWORD *)(a1 + 88),
                  v27,
                  v7,
                  v6);
                v22 = 1;
              }
            }
            (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
          }
          goto LABEL_24;
        }
        v11 = v6 == 0;
      }
      if ( !v11 && (v3 & 4) == 0 )
      {
        v6 = sub_180054DC0(0LL, 64, 0x824uLL, &hMem);
        if ( v6 >= 0 )
        {
          SHExpandEnvironmentStringsW(*(_QWORD *)Buffer, v7, 2084LL);
          PathRemoveBlanksW(v7);
          v18 = (WCHAR *)hMem;
          LODWORD(hMem) = 2084;
          v19 = 0LL;
          *v18 = 0;
          if ( (v3 & 0x40) != 0 )
          {
            v19 = 1LL;
            if ( v9 == 2 || v9 == -1 )
              v19 = 3LL;
          }
          v6 = sub_180360E48(a1, v3 & 0x10 | 3, v19, v7, v18, &hMem);
          v23 = v6 == -2147023673;
          if ( v21 )
          {
            if ( v6 >= 0 )
            {
              v9 = sub_1800DB404(v18);
              if ( (unsigned int)(v9 + 1) > 0x1B || (v20 = 134226947, !_bittest(&v20, v9 + 1)) )
                v21 = 0;
            }
          }
          LocalFree(v18);
        }
      }
    }
LABEL_24:
    if ( (int)sub_1800F55CC(a1) >= 0 )
    {
      if ( v21 && ((unsigned int)(v9 + 1) <= 1 || v9 == 9) )
      {
        if ( (v3 & 1) == 0 )
          ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 88), 12354LL);
        v6 = -2147024891;
        sub_1800F41AC(a1);
      }
      else if ( v6 < 0 && !v22 && (v3 & 1) == 0 && !v23 )
      {
        ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 88), 12353LL);
      }
    }
  }
  LocalFree(v7);
  return (unsigned int)v6;
}
