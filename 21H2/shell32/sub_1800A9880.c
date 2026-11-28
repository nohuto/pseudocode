/*
 * XREFs of sub_1800A9880 @ 0x1800A9880
 * Callers:
 *     sub_1800BC0D0 @ 0x1800BC0D0 (sub_1800BC0D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_1800A9880(__int64 a1, HMENU a2, int a3, int a4)
{
  int v7; // r14d
  UINT v8; // ebx
  int result; // eax
  UINT v10; // ecx
  __int64 *v11; // rdi
  __int64 v12; // r8
  WCHAR *v13; // r9
  WCHAR v14; // ax
  __int64 v15; // rax
  __int64 v16; // rsi
  int v17; // ebx
  WCHAR *v18; // rcx
  __int64 v19; // rdx
  WCHAR v20; // ax
  bool v21; // zf
  int i; // edi
  UINT v23; // ecx
  __int64 *v24; // rsi
  __int64 v25; // r8
  WCHAR *v26; // r9
  WCHAR v27; // ax
  __int64 v28; // rax
  __int64 v29; // r14
  __int64 (__fastcall *v30)(__int64 *, _QWORD, __int64); // rax
  int v31; // ebx
  WCHAR *v32; // rax
  __int64 v33; // rdx
  WCHAR v34; // cx
  bool v35; // zf
  __int64 v36; // rax
  __int64 v37; // rax
  signed int v39; // [rsp+44h] [rbp-BCh]
  UINT MenuDefaultItem; // [rsp+48h] [rbp-B8h]
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR psz2[64]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR psz1[64]; // [rsp+120h] [rbp+20h] BYREF
  CHAR pszSrc[272]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int16 v45; // [rsp+2B0h] [rbp+1B0h]

  v7 = a4;
  v8 = 0;
  MenuDefaultItem = GetMenuDefaultItem(a2, 0x400u, 0);
  v39 = 0;
  result = GetMenuItemCount(a2);
  if ( result > 0 )
  {
    do
    {
      psz2[0] = 0;
      mii.cbSize = 80;
      memset(&mii.fMask, 0, 0x4CuLL);
      mii.fMask = 18;
      if ( GetMenuItemInfoW(a2, v8, 1, &mii) && (int)mii.wID >= a3 && (int)mii.wID < v7 && (mii.fType & 0x800) == 0 )
      {
        v10 = mii.wID - a3;
        if ( a1 )
          v11 = (__int64 *)(a1 + 16);
        else
          v11 = 0LL;
        v12 = 64LL;
        v13 = psz2;
        while ( v12 != -2147483582 )
        {
          v14 = *(WCHAR *)((char *)v13 + (char *)&pszStart - (char *)psz2);
          if ( !v14 )
            break;
          *v13++ = v14;
          if ( !--v12 )
          {
            --v13;
            break;
          }
        }
        v15 = *v11;
        *v13 = 0;
        v45 = 0;
        v16 = v10;
        v17 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64))(v15 + 40))(v11, v10, 4LL);
        if ( v17 < 0 )
          goto LABEL_62;
        v17 = 0;
        v18 = psz2;
        v19 = 64LL;
        while ( v19 != -2147483582 )
        {
          v20 = v18[264];
          if ( !v20 )
            break;
          *v18++ = v20;
          if ( !--v19 )
          {
            --v18;
            v17 = -2147024774;
            break;
          }
        }
        *v18 = 0;
        v21 = v17 == 0;
        if ( v17 < 0 )
        {
LABEL_62:
          if ( v17 != -2147024774 )
          {
            v37 = *v11;
            pszSrc[0] = 0;
            v17 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, CHAR *, int))(v37 + 40))(
                    v11,
                    v16,
                    0LL,
                    0LL,
                    pszSrc,
                    65);
            if ( v17 >= 0 )
              SHAnsiToUnicode(pszSrc, psz2, 64);
          }
          v21 = v17 == 0;
        }
        if ( v21 )
        {
          if ( psz2[0] )
          {
            for ( i = v39 + 1; i < GetMenuItemCount(a2); ++i )
            {
              psz1[0] = 0;
              mii.cbSize = 80;
              memset(&mii.fMask, 0, 76);
              mii.fMask = 18;
              if ( GetMenuItemInfoW(a2, i, 1, &mii)
                && (int)mii.wID >= a3
                && (int)mii.wID < v7
                && (mii.fType & 0x800) == 0 )
              {
                v23 = mii.wID - a3;
                if ( a1 )
                  v24 = (__int64 *)(a1 + 16);
                else
                  v24 = 0LL;
                v25 = 64LL;
                v26 = psz1;
                while ( v25 != -2147483582 )
                {
                  v27 = *(WCHAR *)((char *)v26 + (char *)&pszStart - (char *)psz1);
                  if ( !v27 )
                    break;
                  *v26++ = v27;
                  if ( !--v25 )
                  {
                    --v26;
                    break;
                  }
                }
                v28 = *v24;
                v29 = v23;
                *v26 = 0;
                v30 = *(__int64 (__fastcall **)(__int64 *, _QWORD, __int64))(v28 + 40);
                v45 = 0;
                v31 = v30(v24, v23, 4LL);
                if ( v31 < 0 )
                  goto LABEL_63;
                v31 = 0;
                v32 = psz1;
                v33 = 64LL;
                while ( v33 != -2147483582 )
                {
                  v34 = v32[200];
                  if ( !v34 )
                    break;
                  *v32++ = v34;
                  if ( !--v33 )
                  {
                    --v32;
                    v31 = -2147024774;
                    break;
                  }
                }
                *v32 = 0;
                v35 = v31 == 0;
                if ( v31 < 0 )
                {
LABEL_63:
                  if ( v31 != -2147024774 )
                  {
                    v36 = *v24;
                    pszSrc[0] = 0;
                    v31 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, CHAR *, int))(v36 + 40))(
                            v24,
                            v29,
                            0LL,
                            0LL,
                            pszSrc,
                            65);
                    if ( v31 >= 0 )
                      SHAnsiToUnicode(pszSrc, psz1, 64);
                  }
                  v35 = v31 == 0;
                }
                if ( v35 && psz1[0] && !StrCmpIW(psz1, psz2) && i != MenuDefaultItem )
                  DeleteMenu(a2, i--, 0x400u);
                v7 = a4;
              }
            }
          }
        }
      }
      ++v39;
      result = GetMenuItemCount(a2);
      v8 = v39;
    }
    while ( v39 < result );
  }
  return result;
}
