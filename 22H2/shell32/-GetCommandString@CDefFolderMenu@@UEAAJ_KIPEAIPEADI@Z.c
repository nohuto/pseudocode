/*
 * XREFs of ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1800AD2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x18001FA44 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800C4A8C (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?DCMIDMtoDFM@@YAJIPEAI@Z @ 0x180250454 (-DCMIDMtoDFM@@YAJIPEAI@Z.c)
 *     ?DFMtoDCMIDM@@YAJIPEAI@Z @ 0x180250490 (-DFMtoDCMIDM@@YAJIPEAI@Z.c)
 *     HDXA_GetCommandString @ 0x180253D88 (HDXA_GetCommandString.c)
 */

__int64 __fastcall CDefFolderMenu::GetCommandString(
        CDefFolderMenu *this,
        const WCHAR *a2,
        unsigned int a3,
        unsigned int *a4,
        char *lpBuffer,
        int cchBufferMax)
{
  char *v6; // rbx
  wchar_t **v7; // rsi
  unsigned int v8; // r12d
  unsigned int v12; // r14d
  unsigned __int64 v13; // rax
  int v14; // eax
  const WCHAR *v15; // rdx
  int v16; // edi
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int16 v19; // ax
  __int64 result; // rax
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rdx
  struct _DSA *v23; // rbp
  unsigned __int64 v24; // rdi
  int i; // esi
  unsigned int *ItemPtr; // rax
  unsigned __int64 v28; // rdx
  LPCSTR *v29; // r14
  WCHAR *v30; // rdx
  unsigned int v31; // r9d
  unsigned int v32; // eax
  HINSTANCE v33; // r14
  int v34; // r15d
  unsigned int v35; // ebp
  const struct ICIVERBTOIDMAP *v36; // rax
  UINT v37; // edx
  int StringW; // eax
  __int64 v39; // rcx
  __int16 v40; // ax
  char *v41; // rax
  const CHAR *v42; // rdx
  const char *v43; // r8
  unsigned int v44; // [rsp+40h] [rbp-278h]
  unsigned int v45; // [rsp+48h] [rbp-270h] BYREF
  WCHAR pwszDst[264]; // [rsp+50h] [rbp-268h] BYREF

  v6 = lpBuffer;
  v7 = &off_1805BD530;
  v8 = 0;
  v12 = -2147024809;
  if ( (unsigned __int64)a2 < 0x10000 )
  {
    v13 = *((unsigned int *)this + 40);
    if ( (unsigned __int64)a2 < v13 )
      goto LABEL_3;
    v21 = *((unsigned int *)this + 41);
    if ( (unsigned __int64)a2 < v21 )
    {
      v31 = (_DWORD)a2 - v13;
    }
    else
    {
      v22 = *((unsigned int *)this + 42);
      if ( (unsigned __int64)a2 < v22 )
      {
        v23 = (struct _DSA *)*((_QWORD *)this + 23);
        v24 = (unsigned int)((_DWORD)a2 - v21);
        v45 = v24;
        if ( !v23 )
          return v12;
        if ( (a3 & 4) != 0 )
          *(_WORD *)lpBuffer = 0;
        else
          *lpBuffer = 0;
        for ( i = 0; i < *(_DWORD *)v23; ++i )
        {
          ItemPtr = (unsigned int *)g_pfn_DSA_GetItemPtr(v23, i);
          if ( v24 >= 0x10000 )
          {
            if ( !(*(unsigned int (__fastcall **)(_QWORD, unsigned __int64, _QWORD, unsigned int *, char *, int))(**(_QWORD **)ItemPtr + 40LL))(
                    *(_QWORD *)ItemPtr,
                    v24,
                    a3,
                    a4,
                    lpBuffer,
                    cchBufferMax) )
            {
              if ( a3 )
              {
                if ( a3 == 4 && *(_WORD *)lpBuffer )
                {
LABEL_63:
                  v12 = 0;
LABEL_38:
                  if ( a3 )
                  {
                    if ( a3 != 4 || *(_WORD *)lpBuffer )
                      return v12;
                  }
                  else if ( *lpBuffer )
                  {
                    return v12;
                  }
                  return (unsigned int)-2147024809;
                }
              }
              else if ( *lpBuffer )
              {
                goto LABEL_63;
              }
            }
          }
          else
          {
            v28 = ItemPtr[2];
            if ( v24 >= v28 && v24 < ItemPtr[3] )
            {
              v12 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD, unsigned int *, char *, int))(**(_QWORD **)ItemPtr + 40LL))(
                      *(_QWORD *)ItemPtr,
                      v24 - v28,
                      a3,
                      a4,
                      lpBuffer,
                      cchBufferMax);
              break;
            }
          }
        }
        if ( (v12 & 0x80000000) == 0 )
          goto LABEL_38;
        return v12;
      }
      if ( (unsigned __int64)a2 >= *((unsigned int *)this + 43) )
        return v12;
      v31 = (_DWORD)a2 - v22;
    }
    v45 = v31;
LABEL_69:
    switch ( a3 )
    {
      case 0u:
        v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, char *))(**((_QWORD **)this + 13)
                                                                                             + 24LL))(
                *((_QWORD *)this + 13),
                *((_QWORD *)this + 17),
                *((_QWORD *)this + 18),
                *((_QWORD *)this + 14),
                16,
                (unsigned __int16)v31 | ((unsigned __int16)cchBufferMax << 16),
                lpBuffer);
        break;
      case 1u:
        v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, char *))(**((_QWORD **)this + 13)
                                                                                             + 24LL))(
                *((_QWORD *)this + 13),
                *((_QWORD *)this + 17),
                *((_QWORD *)this + 18),
                *((_QWORD *)this + 14),
                5,
                (unsigned __int16)v31 | ((unsigned __int16)cchBufferMax << 16),
                lpBuffer);
        break;
      case 2u:
      case 6u:
        v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, _QWORD))(**((_QWORD **)this + 13)
                                                                                             + 24LL))(
                *((_QWORD *)this + 13),
                *((_QWORD *)this + 17),
                *((_QWORD *)this + 18),
                *((_QWORD *)this + 14),
                9,
                v31,
                0LL);
        break;
      case 4u:
        v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, char *))(**((_QWORD **)this + 13)
                                                                                             + 24LL))(
                *((_QWORD *)this + 13),
                *((_QWORD *)this + 17),
                *((_QWORD *)this + 18),
                *((_QWORD *)this + 14),
                15,
                (unsigned __int16)v31 | ((unsigned __int16)cchBufferMax << 16),
                lpBuffer);
        break;
      case 5u:
        v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, char *))(**((_QWORD **)this + 13)
                                                                                             + 24LL))(
                *((_QWORD *)this + 13),
                *((_QWORD *)this + 17),
                *((_QWORD *)this + 18),
                *((_QWORD *)this + 14),
                11,
                (unsigned __int16)v31 | ((unsigned __int16)cchBufferMax << 16),
                lpBuffer);
        break;
      default:
        return (unsigned int)-2147467263;
    }
    v12 = v32;
    if ( v32 == 1 )
    {
      v12 = DFMtoDCMIDM(v45, &v45);
      if ( (v12 & 0x80000000) == 0 )
      {
LABEL_3:
        if ( a3 == 4 || !a3 )
        {
          if ( (unsigned __int64)a2 >= 0x10000 )
          {
            if ( (a3 & 4) != 0 )
            {
              while ( !*v7 || StrCmpICW(a2, *v7) )
              {
                v7 += 3;
                if ( *((_DWORD *)v7 + 4) == -1 )
                  goto LABEL_114;
              }
            }
            else
            {
              while ( 1 )
              {
                v42 = (const CHAR *)v7[1];
                if ( v42 )
                {
                  if ( !StrCmpICA((LPCSTR)a2, v42) )
                    break;
                }
                v7 += 3;
                if ( *((_DWORD *)v7 + 4) == -1 )
                {
LABEL_114:
                  v7 = 0LL;
                  break;
                }
              }
            }
          }
          else
          {
            v14 = 17;
            while ( v14 != (_DWORD)a2 )
            {
              v14 = *((_DWORD *)v7 + 10);
              v7 += 3;
              if ( v14 == -1 )
                goto LABEL_114;
            }
          }
          if ( (a3 & 4) != 0 )
          {
            if ( v7 && (v15 = *v7) != 0LL )
            {
              v16 = 1;
            }
            else
            {
              v16 = 0;
              v15 = &pszStart;
            }
            v17 = (unsigned int)cchBufferMax;
            if ( (unsigned __int64)(unsigned int)cchBufferMax - 1 > 0x7FFFFFFE )
            {
              if ( cchBufferMax )
                *(_WORD *)lpBuffer = 0;
            }
            else
            {
              v18 = (char *)v15 - lpBuffer;
              while ( 2147483646LL - (unsigned int)cchBufferMax + v17 )
              {
                v19 = *(_WORD *)&v6[v18];
                if ( !v19 )
                  break;
                *(_WORD *)v6 = v19;
                v6 += 2;
                if ( !--v17 )
                  goto LABEL_116;
              }
              if ( v17 )
                goto LABEL_20;
LABEL_116:
              v6 -= 2;
LABEL_20:
              *(_WORD *)v6 = 0;
            }
          }
          else
          {
            if ( v7 && (v43 = (const char *)v7[1]) != 0LL )
            {
              v16 = 1;
            }
            else
            {
              v16 = 0;
              v43 = byte_180626788;
            }
            StringCchCopyA(lpBuffer, (unsigned int)cchBufferMax, v43);
          }
          if ( !v16 )
            return (unsigned int)-2147467259;
          return v8;
        }
        if ( a3 != 1 )
        {
          if ( a3 == 2 )
          {
LABEL_85:
            LOBYTE(v8) = _CmdIDToMap(a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_1805BD530) == 0LL;
            return v8;
          }
          if ( a3 != 5 )
          {
            if ( a3 != 6 )
              return 2147500033LL;
            goto LABEL_85;
          }
        }
        v33 = g_hinst;
        v34 = a3 & 4;
        v35 = -2147467259;
        v36 = _CmdIDToMap(a2, v34, (const struct ICIVERBTOIDMAP *)&off_1805BD530);
        if ( v36 )
        {
          v37 = *((_DWORD *)v36 + 5);
          if ( v37 )
          {
            if ( v34 )
              StringW = LoadStringW(v33, v37, (LPWSTR)lpBuffer, cchBufferMax);
            else
              StringW = LoadStringA(v33, v37, lpBuffer, cchBufferMax);
            if ( StringW )
              return 0;
            v35 = -2147024882;
          }
        }
        if ( v34 )
        {
          v39 = (unsigned int)cchBufferMax;
          if ( (unsigned __int64)(unsigned int)cchBufferMax - 1 > 0x7FFFFFFE )
          {
            if ( cchBufferMax )
              *(_WORD *)lpBuffer = 0;
          }
          else
          {
            do
            {
              if ( !(2147483646LL - (unsigned int)cchBufferMax + v39) )
                break;
              v40 = *(_WORD *)&v6[(char *)&pszStart - lpBuffer];
              if ( !v40 )
                break;
              *(_WORD *)v6 = v40;
              v6 += 2;
              --v39;
            }
            while ( v39 );
            v41 = v6 - 2;
            if ( v39 )
              v41 = v6;
            *(_WORD *)v41 = 0;
          }
        }
        else
        {
          StringCchCopyA(lpBuffer, (unsigned int)cchBufferMax, byte_180626788);
        }
        return v35;
      }
    }
    return v12;
  }
  result = HDXA_GetCommandString(*((HDSA *)this + 23), (__int64)lpBuffer, cchBufferMax);
  if ( (_DWORD)result )
  {
    v44 = 0;
    v29 = (LPCSTR *)&off_1805BD538;
    do
    {
      if ( !StrCmpICW(a2, (LPCWSTR)*(v29 - 1)) || !StrCmpICA((LPCSTR)a2, *v29) )
      {
        DCMIDMtoDFM((unsigned int)(&off_1805BD530)[3 * (int)v44 + 1], &v45);
        goto LABEL_55;
      }
      v29 += 3;
      ++v44;
    }
    while ( v44 < 8 );
    if ( (a3 & 4) != 0 )
    {
      v30 = (WCHAR *)a2;
    }
    else
    {
      SHAnsiToUnicode((PCSTR)a2, pwszDst, 260);
      v30 = pwszDst;
    }
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, unsigned int *, WCHAR *))(**((_QWORD **)this + 13)
                                                                                             + 24LL))(
           *((_QWORD *)this + 13),
           *((_QWORD *)this + 17),
           *((_QWORD *)this + 18),
           *((_QWORD *)this + 14),
           13,
           &v45,
           v30) < 0 )
      return 2147942487LL;
LABEL_55:
    v31 = v45;
    goto LABEL_69;
  }
  return result;
}
