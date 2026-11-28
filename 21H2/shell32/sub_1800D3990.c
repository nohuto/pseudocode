/*
 * XREFs of sub_1800D3990 @ 0x1800D3990
 * Callers:
 *     <none>
 * Callees:
 *     sub_180054DC0 @ 0x180054DC0 (sub_180054DC0.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800D3DC0 @ 0x1800D3DC0 (sub_1800D3DC0.c)
 *     sub_1800D3E10 @ 0x1800D3E10 (sub_1800D3E10.c)
 *     sub_1800D3E7C @ 0x1800D3E7C (sub_1800D3E7C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800D3990(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *), void **a3)
{
  int v5; // ebx
  int v6; // esi
  __int64 v7; // rcx
  DWORD v8; // edi
  unsigned int v9; // r14d
  __int64 v10; // rdi
  WCHAR *v11; // rsi
  PWSTR v12; // rax
  PWSTR v13; // rbx
  IStream *v14; // r14
  void *v15; // rax
  void *v16; // rdi
  WCHAR *lpString; // [rsp+20h] [rbp-40h]
  void *pv; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v20; // [rsp+30h] [rbp-30h] BYREF
  IStream *pstm; // [rsp+38h] [rbp-28h] BYREF
  __int64 v22; // [rsp+40h] [rbp-20h] BYREF
  ULARGE_INTEGER pui; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  v20 = 1;
  if ( (**a2)(a2, &unk_1806221D0, &v22) >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v22 + 24LL))(v22, &v20);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  v5 = sub_1800D3E7C(hInstance);
  if ( v5 >= 0 )
  {
    v6 = lstrlenW(lpString) + 1;
    v5 = (**a2)(a2, (void *)&stru_1806221A0, (__int64 *)&pstm);
    if ( v5 >= 0 )
    {
      v5 = IStream_Size(pstm, &pui);
      if ( v5 >= 0 )
      {
        v8 = pui.LowPart >> 1;
        v9 = v6 + (pui.LowPart >> 1) - 1;
        v5 = sub_180054DC0(v7, 64, v9, &pv);
        if ( v5 >= 0 )
        {
          v10 = v8 - 1;
          if ( (unsigned int)v10 >= v9 )
            v10 = v9;
          v11 = (WCHAR *)pv;
          v5 = IStream_Read(pstm, pv, 2 * v10);
          if ( v5 >= 0 )
          {
            v12 = StrRStrIW_0(v11, &v11[v10], L"</duixml>");
            v13 = v12;
            if ( v12 )
              v10 = v12 - v11;
            sub_180092E30(&v11[(unsigned int)v10], v9 - (unsigned int)v10, (__int64)lpString);
            if ( v13 )
              sub_1800AF960(v11, v9, (__int64)L"</duixml>");
            v14 = SHCreateMemStream((const BYTE *)v11, 2 * v9);
            if ( v14 )
            {
              v15 = sub_1800B8AC0(0x20uLL);
              pv = v15;
              if ( v15 )
                v16 = (void *)sub_1800D3DC0(v15, v20, v14);
              else
                v16 = 0LL;
              if ( v16 )
              {
                v5 = QISearch(v16, &stru_1805C14D8, &iid, a3);
                sub_1800D3E10(v16);
              }
              else
              {
                v5 = -2147024882;
              }
              ((void (__fastcall *)(IStream *))v14->lpVtbl->Release)(v14);
            }
            else
            {
              v5 = -2147024882;
            }
          }
          LocalFree(v11);
        }
      }
      ((void (__fastcall *)(IStream *))pstm->lpVtbl->Release)(pstm);
    }
    LocalFree(lpString);
  }
  return (unsigned int)v5;
}
