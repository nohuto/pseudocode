/*
 * XREFs of sub_180459234 @ 0x180459234
 * Callers:
 *     sub_1804582B0 @ 0x1804582B0 (sub_1804582B0.c)
 * Callees:
 *     sub_180004228 @ 0x180004228 (sub_180004228.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800BD5E4 @ 0x1800BD5E4 (sub_1800BD5E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023732C @ 0x18023732C (sub_18023732C.c)
 *     sub_18023C9B8 @ 0x18023C9B8 (sub_18023C9B8.c)
 *     sub_180457A48 @ 0x180457A48 (sub_180457A48.c)
 *     sub_180459670 @ 0x180459670 (sub_180459670.c)
 *     sub_180459CFC @ 0x180459CFC (sub_180459CFC.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall sub_180459234(_QWORD *a1)
{
  unsigned int v2; // ebx
  UINT v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // r8
  void *v6; // rbx
  __int64 (__fastcall *v7)(void *, __int64, IUnknown **); // rdi
  int v8; // ebx
  __int64 v9; // rax
  int v10; // eax
  int (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v12)(_QWORD, void *, IUnknown **); // rdi
  void *v13; // rbx
  int (__fastcall *v14)(void *, _QWORD, void *, const IID *, IUnknown **); // rdi
  HWND phwnd; // [rsp+40h] [rbp-19h] BYREF
  int v16[2]; // [rsp+48h] [rbp-11h] BYREF
  IUnknown *v17; // [rsp+50h] [rbp-9h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-1h] BYREF
  IUnknown *ppunk; // [rsp+60h] [rbp+7h] BYREF
  __int64 *v20; // [rsp+68h] [rbp+Fh] BYREF
  void *ppv; // [rsp+70h] [rbp+17h] BYREF
  int (__fastcall ***v22)(_QWORD, void *, IUnknown **); // [rsp+78h] [rbp+1Fh] BYREF
  void *v23; // [rsp+80h] [rbp+27h] BYREF
  unsigned int v24; // [rsp+88h] [rbp+2Fh] BYREF

  if ( *((_DWORD *)a1 + 4) == 2 && *((_DWORD *)a1 + 7) && *((_DWORD *)a1 + 8) )
  {
    if ( a1[9] )
      sub_180459670((int)a1, 0, 0, 0, 0LL, 0LL, 0LL);
  }
  else
  {
    v2 = 576;
    if ( *((_DWORD *)a1 + 7) || *((_DWORD *)a1 + 4) == 1 && (unsigned int)sub_180457A48((__int64)a1) )
      v2 = 584;
    if ( IUnknown_GetWindow((IUnknown *)a1[11], &phwnd) < 0 )
      phwnd = (HWND)a1[1];
    v3 = dword_1807072E4;
    if ( !dword_1807072E4 )
    {
      v3 = RegisterClipboardFormatW(L"FileOpFlags");
      dword_1807072E4 = v3;
    }
    v4 = sub_180004228(a1[8], v3, v2);
    v22 = 0LL;
    sub_18001757C((__int64 *)&v22);
    if ( (int)CFileOperationRecorder_CreateInstance(*a1, 3LL, &unk_180634400, &v22) >= 0 )
    {
      ppv = 0LL;
      sub_180018090((__int64 *)&ppv);
      if ( SHCreateItemFromIDList((LPCITEMIDLIST)*a1, &riid, &ppv) >= 0 )
      {
        v23 = 0LL;
        sub_18001757C((__int64 *)&v23);
        if ( (int)sub_18023C9B8((IUnknown *)a1[8], &v23) >= 0 )
        {
          v20 = 0LL;
          sub_18001757C((__int64 *)&v20);
          if ( (int)sub_18023732C((__int64)phwnd, v4, v5, (__int64)&v20) >= 0
            && (*(int (__fastcall **)(__int64 *, _QWORD, unsigned int *))(*v20 + 24))(v20, v22, &v24) >= 0 )
          {
            do
            {
              punk = 0LL;
              v6 = v23;
              v7 = *(__int64 (__fastcall **)(void *, __int64, IUnknown **))(*(_QWORD *)v23 + 24LL);
              sub_180018090((__int64 *)&punk);
              v8 = v7(v6, 1LL, &punk);
              if ( !v8 )
              {
                v17 = 0LL;
                ppunk = 0LL;
                sub_180018090((__int64 *)&v17);
                sub_18001757C((__int64 *)&ppunk);
                v8 = sub_180459CFC(punk, (IUnknown *)ppv, &ppunk, &v17);
                if ( v8 >= 0 )
                {
                  v9 = *v20;
                  if ( *((_DWORD *)a1 + 4) == 1 )
                    v10 = (*(__int64 (__fastcall **)(__int64 *, IUnknown *, IUnknown *))(v9 + 136))(v20, ppunk, v17);
                  else
                    v10 = (*(__int64 (__fastcall **)(__int64 *, IUnknown *, IUnknown *))(v9 + 120))(v20, ppunk, v17);
                  v8 = v10;
                }
                sub_18001757C((__int64 *)&ppunk);
                sub_180018090((__int64 *)&v17);
              }
              sub_180018090((__int64 *)&punk);
            }
            while ( !v8 );
            if ( v8 >= 0 && (*(int (__fastcall **)(__int64 *))(*v20 + 168))(v20) >= 0 && *((_DWORD *)a1 + 5) && a1[9] )
            {
              v17 = 0LL;
              v11 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v22;
              v12 = **v22;
              sub_18001757C((__int64 *)&v17);
              if ( v12(v11, &unk_180652B88, &v17) >= 0
                && ((int (__fastcall *)(IUnknown *, IUnknown **, int *))v17->lpVtbl[1].QueryInterface)(v17, &ppunk, v16) >= 0 )
              {
                punk = 0LL;
                v13 = ppv;
                v14 = *(int (__fastcall **)(void *, _QWORD, void *, const IID *, IUnknown **))(*(_QWORD *)ppv + 24LL);
                sub_18001757C((__int64 *)&punk);
                if ( v14(v13, 0LL, &unk_18061F088, &stru_18061F0F8, &punk) >= 0 )
                  sub_180459670((int)a1, (int)punk, v16[0], (int)ppunk, 0LL, 0LL, 0LL);
                sub_1800BD5E4(*(LPVOID **)v16, (unsigned int)ppunk);
                sub_18001757C((__int64 *)&punk);
              }
              sub_18001757C((__int64 *)&v17);
            }
            (*(void (__fastcall **)(__int64 *, _QWORD))(*v20 + 32))(v20, v24);
          }
          sub_18001757C((__int64 *)&v20);
        }
        sub_18001757C((__int64 *)&v23);
      }
      sub_180018090((__int64 *)&ppv);
    }
    sub_18001757C((__int64 *)&v22);
  }
}
