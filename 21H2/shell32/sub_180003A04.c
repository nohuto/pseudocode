/*
 * XREFs of sub_180003A04 @ 0x180003A04
 * Callers:
 *     sub_180003780 @ 0x180003780 (sub_180003780.c)
 *     sub_180003810 @ 0x180003810 (sub_180003810.c)
 * Callees:
 *     sub_180003CEC @ 0x180003CEC (sub_180003CEC.c)
 *     sub_180003D64 @ 0x180003D64 (sub_180003D64.c)
 *     sub_180006290 @ 0x180006290 (sub_180006290.c)
 *     sub_18000742C @ 0x18000742C (sub_18000742C.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     SHGetItemFromDataObject @ 0x18004A5D0 (SHGetItemFromDataObject.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     SHELL32_850 @ 0x180080310 (SHELL32_850.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800B1D20 @ 0x1800B1D20 (sub_1800B1D20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180135334 @ 0x180135334 (sub_180135334.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180003A04(__int64 a1, char a2)
{
  unsigned int v4; // edi
  IDataObject *v5; // rbx
  __int64 v6; // rsi
  unsigned int *v7; // rax
  unsigned int *v8; // rbx
  int v9; // r14d
  __int64 v10; // r12
  int v11; // edx
  int v12; // ecx
  __int64 v13; // rdx
  int v14; // r15d
  STGMEDIUM v16; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B8h]
  _QWORD v18[2]; // [rsp+58h] [rbp-B0h] BYREF
  int v19; // [rsp+68h] [rbp-A0h]
  int v20; // [rsp+6Ch] [rbp-9Ch]
  __int64 v21; // [rsp+70h] [rbp-98h]
  void *ppv; // [rsp+78h] [rbp-90h] BYREF
  LPCWSTR pszPath; // [rsp+80h] [rbp-88h] BYREF
  __int64 v24; // [rsp+88h] [rbp-80h]
  __int64 v25; // [rsp+90h] [rbp-78h]
  __int64 v26; // [rsp+98h] [rbp-70h] BYREF
  int v27; // [rsp+A0h] [rbp-68h]
  __int64 v28; // [rsp+A8h] [rbp-60h]
  int v29; // [rsp+B0h] [rbp-58h]
  __int64 v30; // [rsp+B8h] [rbp-50h]
  WCHAR pszPath2[264]; // [rsp+C8h] [rbp-40h] BYREF

  v4 = 0;
  v5 = *(IDataObject **)(a1 + 64);
  *(_QWORD *)&v16.tymed = v5;
  if ( v5 )
    ((void (__fastcall *)(IDataObject *))v5->lpVtbl->AddRef)(v5);
  ppv = 0LL;
  sub_180018090(&ppv);
  if ( SHGetItemFromDataObject(v5, DOGIF_DEFAULT, &riid, &ppv) < 0 )
    goto LABEL_25;
  pszPath = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  sub_180055200(&pszPath);
  v6 = -1LL;
  v24 = -1LL;
  v25 = -1LL;
  if ( (int)sub_18000742C(ppv, &pszPath) >= 0 )
  {
    LOWORD(v18[0]) = word_180700746;
    v18[1] = 0LL;
    v19 = 1;
    v20 = -1;
    LODWORD(v21) = 1;
    *(_OWORD *)&v16.hBitmap = 0LL;
    v17 = 0LL;
    if ( ((int (__fastcall *)(IDataObject *, _QWORD *, HBITMAP *))v5->lpVtbl->GetData)(v5, v18, &v16.hBitmap) < 0 )
      goto LABEL_14;
    v7 = (unsigned int *)GlobalLock(v16.pUnkForRelease);
    v8 = v7;
    if ( v7 )
    {
      v4 = *v7;
      v9 = 0;
      if ( (int)v7[1] > 0 )
      {
        while ( 1 )
        {
          v10 = 131LL * v9;
          if ( (SHELL32_850((LPCWCH)&v8[v10 + 3], pszPath) & 0xA) != 0 )
            break;
          if ( ++v9 >= (int)v8[1] )
            goto LABEL_12;
        }
        v4 = v8[v10 + 2];
      }
LABEL_12:
      GlobalUnlock(v16.pUnkForRelease);
    }
    ReleaseStgMedium((LPSTGMEDIUM)&v16.hBitmap);
    if ( !v4 )
    {
LABEL_14:
      v4 = sub_180003D64(a1);
      if ( !v4 )
      {
        sub_180006290(*(_QWORD *)(a1 + 40), 0x8000LL, pszPath2);
        v26 = 0LL;
        v27 = -1;
        v28 = 0LL;
        v29 = -1;
        v30 = 0LL;
        if ( PathIsRootW(pszPath) )
          goto LABEL_22;
        do
          ++v6;
        while ( pszPath[v6] );
        if ( (int)sub_180086AE0(v12, v11, (_DWORD)pszPath, v6) >= 0 && (unsigned int)sub_180003CEC(&v26) )
        {
LABEL_22:
          v4 = 4;
        }
        else if ( PathIsSameRootW(pszPath, pszPath2) )
        {
          v4 = sub_180135334(a1, v13, pszPath, pszPath2);
        }
        else
        {
          v4 = 1;
        }
        sub_1800B1D20(&v26);
      }
    }
  }
  sub_180055200(&pszPath);
  if ( !v4 )
LABEL_25:
    v4 = 1;
  v14 = a2 & 3;
  if ( v4 == 2 )
  {
    if ( v14 == 1 )
      v4 = 1;
  }
  else if ( v4 == 1 && v14 == 2 )
  {
    v4 = 2;
  }
  sub_180018090(&ppv);
  sub_18001757C(&v16);
  return v4;
}
