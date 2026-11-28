/*
 * XREFs of sub_1802C3050 @ 0x1802C3050
 * Callers:
 *     sub_1802C6294 @ 0x1802C6294 (sub_1802C6294.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1802C3050(GUID *rguid, LPWSTR *ppwsz, BOOL *a3)
{
  signed int v5; // eax
  unsigned int ObjectProperties; // esi
  int v7; // r13d
  BOOL v8; // r14d
  __int64 v9; // rdi
  __int64 v10; // r15
  __int64 v11; // r12
  const WCHAR *v12; // rsi
  __int64 v13; // r8
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rax
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  BOOL v29; // eax
  int v31; // [rsp+40h] [rbp-C0h]
  __int64 v33; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v34; // [rsp+60h] [rbp-A0h] BYREF
  IID v35; // [rsp+68h] [rbp-98h]
  IID v36; // [rsp+78h] [rbp-88h]
  __int128 v37; // [rsp+90h] [rbp-70h]
  __int64 v38; // [rsp+A0h] [rbp-60h]
  __int64 v39; // [rsp+A8h] [rbp-58h]
  __int128 v40; // [rsp+B0h] [rbp-50h]
  __int64 v41; // [rsp+C0h] [rbp-40h]
  __int64 v42; // [rsp+C8h] [rbp-38h]
  __int128 v43; // [rsp+D0h] [rbp-30h]
  __int64 v44; // [rsp+E0h] [rbp-20h]
  __int64 v45; // [rsp+E8h] [rbp-18h]
  __int128 v46; // [rsp+F0h] [rbp-10h]
  __int64 v47; // [rsp+100h] [rbp+0h]
  __int64 v48; // [rsp+108h] [rbp+8h]
  OLECHAR sz[40]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR psz[264]; // [rsp+160h] [rbp+60h] BYREF

  memset(sz, 0, 0x4EuLL);
  memset(psz, 0, 0x208uLL);
  v5 = StringFromGUID2(rguid, sz, 39);
  if ( v5 <= 0 )
    return (unsigned int)-2147024774;
  CharUpperBuffW(sz, v5);
  v34 = 0;
  v37 = xmmword_180677D70;
  v33 = 0LL;
  v40 = xmmword_180677D58;
  v38 = 76LL;
  v39 = 0LL;
  v41 = 97LL;
  v43 = xmmword_180677D88;
  v42 = 0LL;
  v44 = 78LL;
  v45 = 0LL;
  v46 = xmmword_180658698;
  v47 = 89LL;
  v48 = 0LL;
  ObjectProperties = DevGetObjectProperties(2LL, sz, 0LL);
  if ( !ObjectProperties )
  {
    v7 = 0;
    v8 = 0;
    v36 = stru_180625EE0;
    v35 = stru_180625EE0;
    v31 = sub_180093F10(
            (char *)psz,
            260LL,
            (const char *)L"%s//DDO:%s",
            L"Provider\\Microsoft.Base.DevQueryObjects",
            sz,
            &v34,
            &v33);
    ObjectProperties = v31;
    if ( v31 >= 0 )
    {
      ObjectProperties = SHStrDupW(psz, ppwsz);
      v31 = ObjectProperties;
    }
    v9 = 0LL;
    if ( v34 )
    {
      v10 = *(_QWORD *)v35.Data4;
      v11 = *(_QWORD *)&v35.Data1;
      v12 = 0LL;
      while ( 1 )
      {
        v13 = v33;
        v14 = 48 * v9;
        if ( (_DWORD)v38 != *(_DWORD *)(48 * v9 + v33 + 16) )
          goto LABEL_29;
        v15 = v37 - *(_QWORD *)(v14 + v33);
        if ( (_QWORD)v37 == *(_QWORD *)(v14 + v33) )
          v15 = *((_QWORD *)&v37 + 1) - *(_QWORD *)(v14 + v33 + 8);
        if ( !v15
          && HIDWORD(v38) == *(_DWORD *)(v14 + v33 + 20)
          && ((v16 = *(_QWORD *)(v14 + v33 + 24), v39 == v16)
           || v39 && v16 && (v17 = _o__wcsicmp(v39, v16), v13 = v33, !v17))
          && *(_DWORD *)(v14 + v13 + 32) == 17
          && **(_BYTE **)(v13 + 40) == 0xFF )
        {
          v7 = 1;
        }
        else
        {
LABEL_29:
          if ( (_DWORD)v41 != *(_DWORD *)(v14 + v13 + 16) )
            goto LABEL_40;
          v18 = v40 - *(_QWORD *)(v14 + v13);
          if ( (_QWORD)v40 == *(_QWORD *)(v14 + v13) )
            v18 = *((_QWORD *)&v40 + 1) - *(_QWORD *)(v14 + v13 + 8);
          if ( !v18
            && HIDWORD(v41) == *(_DWORD *)(v14 + v13 + 20)
            && ((v19 = *(_QWORD *)(v14 + v13 + 24), v42 == v19)
             || v42 && v19 && (v20 = _o__wcsicmp(v42, v19), v13 = v33, !v20))
            && *(_DWORD *)(v14 + v13 + 32) == 18 )
          {
            v12 = *(const WCHAR **)(v14 + v13 + 40);
          }
          else
          {
LABEL_40:
            if ( (_DWORD)v44 != *(_DWORD *)(v14 + v13 + 16) )
              goto LABEL_46;
            v21 = v43 - *(_QWORD *)(v14 + v13);
            if ( (_QWORD)v43 == *(_QWORD *)(v14 + v13) )
              v21 = *((_QWORD *)&v43 + 1) - *(_QWORD *)(v14 + v13 + 8);
            if ( !v21
              && HIDWORD(v44) == *(_DWORD *)(v14 + v13 + 20)
              && ((v22 = *(_QWORD *)(v14 + v13 + 24), v45 == v22)
               || v45 && v22 && (v23 = _o__wcsicmp(v45, v22), v13 = v33, !v23))
              && *(_DWORD *)(v14 + v13 + 32) == 13 )
            {
              v36 = *(IID *)*(_QWORD *)(v14 + v13 + 40);
            }
            else
            {
LABEL_46:
              if ( (_DWORD)v47 != *(_DWORD *)(v14 + v13 + 16) )
                goto LABEL_54;
              v24 = v46 - *(_QWORD *)(v14 + v13);
              if ( (_QWORD)v46 == *(_QWORD *)(v14 + v13) )
                v24 = *((_QWORD *)&v46 + 1) - *(_QWORD *)(v14 + v13 + 8);
              if ( v24 || HIDWORD(v47) != *(_DWORD *)(v14 + v13 + 20) )
                goto LABEL_54;
              v25 = *(_QWORD *)(v14 + v13 + 24);
              if ( v48 == v25 )
                goto LABEL_52;
              if ( v48 && v25 && !(unsigned int)_o__wcsicmp(v48, v25) )
              {
                v13 = v33;
LABEL_52:
                if ( *(_DWORD *)(v14 + v13 + 32) == 13 )
                {
                  v35 = *(IID *)*(_QWORD *)(v14 + v13 + 40);
                  v10 = *(_QWORD *)v35.Data4;
                  v11 = *(_QWORD *)&v35.Data1;
                }
              }
            }
          }
        }
LABEL_54:
        if ( !StrCmpIW(L"Imaging.Camera", v12) )
        {
          v26 = *(_QWORD *)&v36.Data1;
          if ( !*(_QWORD *)&v36.Data1 )
            v26 = *(_QWORD *)v36.Data4;
          if ( v26 )
            v8 = 1;
          v27 = v11;
          if ( !v11 )
            v27 = v10;
          if ( v27 )
          {
            v28 = v11 - 0x46745AAD8702D817LL;
            if ( v11 == 0x46745AAD8702D817LL )
              v28 = v10 - 0x2071D8EC3D4DF39ELL;
            v8 = v28 == 0;
          }
        }
        v29 = v7 && !v8;
        v9 = (unsigned int)(v9 + 1);
        *a3 = v29;
        if ( (unsigned int)v9 >= v34 )
          return (unsigned int)v31;
      }
    }
  }
  return ObjectProperties;
}
