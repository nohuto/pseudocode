/*
 * XREFs of sub_1800B44C4 @ 0x1800B44C4
 * Callers:
 *     sub_1800B4460 @ 0x1800B4460 (sub_1800B4460.c)
 * Callees:
 *     sub_18006A300 @ 0x18006A300 (sub_18006A300.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B44C4(const WCHAR *a1, unsigned int a2, int a3, int a4, __int64 a5, char a6)
{
  __int64 v10; // rcx
  signed int v11; // ebx
  __int64 v12; // rdx
  signed __int64 v13; // rdi
  WCHAR *v14; // rcx
  WCHAR v15; // ax
  WCHAR *v16; // rax
  __int64 v18; // rcx
  __int64 *v19; // r8
  LPSTREAM ppstm; // [rsp+30h] [rbp-D0h] BYREF
  IStream *v21; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszMore[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h]
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-40h] BYREF

  if ( CreateDirectoryW(a1, 0LL) || (v11 = sub_1800B4744(v10), (int)(v11 + 0x80000000) < 0) || v11 == -2147024713 )
  {
    v12 = 260LL;
    v13 = (char *)a1 - (char *)pszPath;
    v14 = pszPath;
    do
    {
      if ( v12 == -2147483386 )
        break;
      v15 = *(WCHAR *)((char *)v14 + v13);
      if ( !v15 )
        break;
      *v14++ = v15;
      --v12;
    }
    while ( v12 );
    v16 = v14 - 1;
    if ( v12 )
      v16 = v14;
    *v16 = 0;
    v11 = v12 == 0 ? 0x8007007A : 0;
    if ( v12 )
    {
      v11 = sub_180093F10((char *)pszMore, 64LL, (const char *)L"CachedImage_%d_%d_POS%u", a2, a3, a4);
      if ( v11 >= 0 )
      {
        v11 = PathCchAppend(pszPath, 0x104uLL, pszMore);
        if ( v11 >= 0 )
          v11 = PathCchAddExtension(pszPath, 0x104uLL, L".jpg");
      }
    }
    if ( v11 >= 0 && !PathFileExistsW(pszPath) )
    {
      v11 = CreateStreamOnHGlobal(0LL, 1, &ppstm);
      if ( v11 >= 0 )
      {
        v19 = &qword_180620778;
        if ( !a6 )
          v19 = &qword_1806207E0;
        v11 = sub_18006A300(v18, a5, (__int64)v19, (__int64)ppstm);
        if ( v11 >= 0 )
        {
          v11 = SHCreateStreamOnFileEx(pszPath, 0x1021u, 0x80u, 1, 0LL, &v21);
          if ( v11 >= 0 )
          {
            v11 = ((__int64 (__fastcall *)(LPSTREAM, WCHAR *, __int64))ppstm->lpVtbl->Stat)(ppstm, pszMore, 1LL);
            if ( v11 >= 0 )
            {
              v11 = IStream_Reset(ppstm);
              if ( v11 >= 0 )
              {
                v11 = ((__int64 (__fastcall *)(IStream *, __int64))v21->lpVtbl->SetSize)(v21, v23);
                if ( v11 >= 0 )
                {
                  v11 = ((__int64 (__fastcall *)(LPSTREAM, IStream *, __int64, _QWORD, _QWORD))ppstm->lpVtbl->CopyTo)(
                          ppstm,
                          v21,
                          v23,
                          0LL,
                          0LL);
                  if ( v11 >= 0 )
                    v11 = ((__int64 (__fastcall *)(IStream *, __int64))v21->lpVtbl->Commit)(v21, 4LL);
                }
              }
            }
            ((void (__fastcall *)(IStream *))v21->lpVtbl->Release)(v21);
          }
        }
        ((void (__fastcall *)(LPSTREAM))ppstm->lpVtbl->Release)(ppstm);
      }
    }
  }
  return (unsigned int)v11;
}
