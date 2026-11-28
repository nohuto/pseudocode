/*
 * XREFs of sub_18003A35C @ 0x18003A35C
 * Callers:
 *     SHELL32_201 @ 0x18007B6E0 (SHELL32_201.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     IsDesktopExplorerProcess @ 0x180039B60 (IsDesktopExplorerProcess.c)
 *     sub_18003A058 @ 0x18003A058 (sub_18003A058.c)
 *     sub_18003C5A0 @ 0x18003C5A0 (sub_18003C5A0.c)
 *     sub_18003C60C @ 0x18003C60C (sub_18003C60C.c)
 *     sub_18003C780 @ 0x18003C780 (sub_18003C780.c)
 *     sub_18003C7DC @ 0x18003C7DC (sub_18003C7DC.c)
 *     sub_18003CD18 @ 0x18003CD18 (sub_18003CD18.c)
 *     sub_18003CD74 @ 0x18003CD74 (sub_18003CD74.c)
 *     ?getTemplateArgumentList@UnDecorator@@CA?AVDName@@XZ @ 0x180049A14 (-getTemplateArgumentList@UnDecorator@@CA-AVDName@@XZ.c)
 *     sub_18005AE28 @ 0x18005AE28 (sub_18005AE28.c)
 *     sub_1800829FC @ 0x1800829FC (sub_1800829FC.c)
 *     sub_1800848F0 @ 0x1800848F0 (sub_1800848F0.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_1800AAF2C @ 0x1800AAF2C (sub_1800AAF2C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 sub_18003A35C()
{
  int v0; // ebx
  __int64 v1; // rcx
  _DWORD *v2; // rdi
  _RTL_CRITICAL_SECTION *v3; // rax
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  _DWORD *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  _RTL_CRITICAL_SECTION *v13; // rax
  int v15; // eax
  IStream *pstm; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD pv[20]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 (__fastcall **v20)(); // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v21[24]; // [rsp+B0h] [rbp-58h] BYREF
  int v22; // [rsp+C8h] [rbp-40h]
  __int64 v23; // [rsp+D8h] [rbp-30h]
  WCHAR pszFile[264]; // [rsp+1E8h] [rbp+E0h] BYREF

  v0 = 0;
  sub_1800AAF2C(&v20, "SaveCache");
  v20 = off_1805B3440;
  sub_18003C5A0(&v20);
  v2 = *(_DWORD **)(sub_18003C60C(v1, sub_180110EF0) + 8);
  if ( *v2 > 5u )
  {
    pstm = 0LL;
    LODWORD(v17) = GetCurrentThreadId();
    v15 = sub_18012174C(&v20);
    sub_18003CD74((_DWORD)v2, (unsigned int)&unk_18063DC33, v23 + 8, v15, (__int64)&pstm, (__int64)&v17);
  }
  if ( !v22 )
    sub_180089370(v21);
  if ( IsDesktopExplorerProcess() && dword_180701BC4 )
  {
    v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    EnterCriticalSection(v3);
    sub_1800848F0();
    if ( (unsigned int)sub_1800829FC() )
    {
      Global_WindowsStorage_MaxIcons();
      v0 = sub_18003CD18(pszFile);
      if ( v0 >= 0 )
      {
        if ( GetSystemMetrics(67) )
        {
          DeleteFileW(pszFile);
        }
        else
        {
          v0 = SHCreateStreamOnFileEx(pszFile, 0x1021u, 2u, 1, 0LL, &pstm);
          if ( v0 >= 0 )
          {
            v17 = 6291456LL;
            v0 = ((__int64 (__fastcall *)(IStream *, __int64))pstm->lpVtbl->SetSize)(pstm, 6291456LL);
            if ( v0 >= 0 )
            {
              memset(pv, 0, 0x48uLL);
              pv[1] = 879651159;
              pv[2] = 1287;
              pv[3] = 10586;
              pv[4] = SHGetCurColorRes();
              v4 = (unsigned int)sub_18005AE28() != 0 ? 0x2000 : 0;
              v5 = 0LL;
              v6 = 6LL;
              v8 = (unsigned int)v4 | *(_DWORD *)Global_WindowsStorage_ccIcon();
              v9 = &pv[6];
              pv[5] = v8;
              do
              {
                v10 = Global_WindowsStorage_Untyped_rgshil(v8, v7);
                (*(void (__fastcall **)(_QWORD, _DWORD *, _DWORD *))(**(_QWORD **)(v5 + v10) + 128LL))(
                  *(_QWORD *)(v5 + v10),
                  v9,
                  v9 + 1);
                v9 += 2;
                v5 += 8LL;
                --v6;
              }
              while ( v6 );
              v0 = IStream_Write(pstm, pv, 0x48u);
              if ( v0 >= 0 )
              {
                v0 = sub_18003A058(v11, (__int64)pstm);
                if ( v0 >= 0 )
                {
                  v0 = ((__int64 (__fastcall *)(IStream *, _QWORD))pstm->lpVtbl->Commit)(pstm, 0LL);
                  if ( v0 >= 0 )
                  {
                    if ( ((int (__fastcall *)(IStream *, _QWORD, __int64, __int64 *))pstm->lpVtbl->Seek)(
                           pstm,
                           0LL,
                           1LL,
                           &v18) >= 0 )
                      ((void (__fastcall *)(IStream *, __int64))pstm->lpVtbl->SetSize)(pstm, v18);
                    v0 = ((__int64 (__fastcall *)(IStream *, _QWORD, _QWORD, _QWORD))pstm->lpVtbl->Seek)(
                           pstm,
                           0LL,
                           0LL,
                           0LL);
                    if ( v0 >= 0 )
                    {
                      LODWORD(v17) = 72;
                      v0 = IStream_Write(pstm, &v17, 4u);
                      v12 = dword_180701BC4;
                      if ( v0 >= 0 )
                        v12 = 0;
                      dword_180701BC4 = v12;
                    }
                  }
                }
              }
            }
          }
          sub_180034C40((__int64 *)&pstm);
        }
        if ( v0 < 0 )
          DeleteFileW(pszFile);
      }
    }
    v13 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    LeaveCriticalSection(v13);
  }
  UnDecorator::getTemplateArgumentList(&v20, 0LL);
  v20 = off_1805B3440;
  sub_18003C7DC(&v20);
  sub_18003C780(&v20);
  return v0 >= 0;
}
