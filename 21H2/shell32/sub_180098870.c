/*
 * XREFs of sub_180098870 @ 0x180098870
 * Callers:
 *     sub_180156DF0 @ 0x180156DF0 (sub_180156DF0.c)
 *     sub_180156E00 @ 0x180156E00 (sub_180156E00.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_180092F10 @ 0x180092F10 (sub_180092F10.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_180098B4C @ 0x180098B4C (sub_180098B4C.c)
 *     sub_1800ABD30 @ 0x1800ABD30 (sub_1800ABD30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_1802A2270 @ 0x1802A2270 (sub_1802A2270.c)
 *     sub_1802A27C8 @ 0x1802A27C8 (sub_1802A27C8.c)
 */

__int64 __fastcall sub_180098870(__int64 a1, int a2)
{
  unsigned __int64 v2; // rsi
  int v4; // ecx
  _OVERLAPPED *lpOverlapped; // rdi
  char v6; // r14
  unsigned int *v7; // rdi
  char v8; // r13
  void *v9; // rdx
  int *v10; // rcx
  __int64 v11; // rax
  ITEMIDLIST *v12; // r15
  char v13; // al
  unsigned __int64 v14; // r12
  ITEMIDLIST *v15; // rcx
  void *v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  ITEMIDLIST *v20; // rcx
  void *v21; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv[2]; // [rsp+48h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+58h] [rbp-18h] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+60h] [rbp-10h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  v2 = 0LL;
  if ( a2 )
  {
    if ( !*(_BYTE *)(a1 + 116) )
    {
      if ( GetTickCount() - *(_DWORD *)(a1 + 96) > 0x3E8 )
      {
        v4 = *(_DWORD *)(a1 + 92);
        if ( v4 )
        {
          if ( v4 == 1 )
            *(_DWORD *)(a1 + 92) = 0;
        }
        else
        {
          *(_DWORD *)(a1 + 92) = 2;
        }
      }
      lpOverlapped = (_OVERLAPPED *)(a1 + 2256);
      v6 = 0;
      if ( GetOverlappedResult(*(HANDLE *)(a1 + 184), (LPOVERLAPPED)(a1 + 2256), &NumberOfBytesTransferred, 0)
        && !NumberOfBytesTransferred
        && lpOverlapped->Internal == 268 )
      {
        *(_BYTE *)(a1 + 2248) = 1;
LABEL_26:
        ResetEvent(*(HANDLE *)(a1 + 104));
        *(_BYTE *)(a1 + 2312) = 0;
        if ( !v6 )
        {
          if ( ReadDirectoryChangesW(
                 *(HANDLE *)(a1 + 184),
                 (LPVOID)(a1 + 192),
                 0x800u,
                 *(_BYTE *)(a1 + 100) != 0,
                 *(_DWORD *)(a1 + 176),
                 0LL,
                 lpOverlapped,
                 0LL) )
          {
            *(_BYTE *)(a1 + 2312) = 1;
            return 0LL;
          }
          *(_DWORD *)(a1 + 128) = GetLastError();
        }
        sub_1802A27C8(a1 - 8, 1LL);
        return 0LL;
      }
      v7 = (unsigned int *)(a1 + 192);
      v8 = 0;
LABEL_10:
      if ( !*((_WORD *)v7 + 6) )
      {
        v6 = 1;
        goto LABEL_22;
      }
      pidl2 = 0LL;
      *(_OWORD *)pv = 0LL;
      LODWORD(pv[0]) = v7[1];
      sub_180098770(&v21, (char *)v7 + 12, (unsigned __int64)v7[2] >> 1);
      v9 = v21;
      v21 = 0LL;
      pv[1] = v9;
      if ( !v9 || (int)sub_180098B4C(a1 - 8, v9, &pidl2) < 0 )
        goto LABEL_22;
      v10 = *(int **)(a1 + 2240);
      if ( *v10 > 0 )
      {
        v11 = sub_180040E20((__int64)v10, *v10 - 1);
        if ( v11 )
        {
          if ( *(_DWORD *)v11 == LODWORD(pv[0]) && !StrCmpW(*(PCWSTR *)(v11 + 8), (PCWSTR)pv[1]) )
            goto LABEL_37;
        }
      }
      v12 = (ITEMIDLIST *)pidl2;
      v13 = 0;
      v14 = *(_QWORD *)(a1 + 2328);
      while ( 1 )
      {
        if ( v2 >= v14 )
        {
LABEL_18:
          v2 = 0LL;
          if ( !v13 && (unsigned int)sub_180043CB0(*(_QWORD *)(a1 + 2240), 0x7FFFFFFF, pv) != -1 )
          {
            v15 = 0LL;
            pv[1] = 0LL;
            pidl2 = 0LL;
            goto LABEL_21;
          }
LABEL_37:
          v15 = (ITEMIDLIST *)pidl2;
LABEL_21:
          CoTaskMemFree(v15);
          pidl2 = 0LL;
          CoTaskMemFree(pv[1]);
          pv[1] = 0LL;
LABEL_22:
          if ( *v7 )
            v7 = (unsigned int *)((char *)v7 + *v7);
          else
            v8 = 1;
          if ( v8 )
          {
            lpOverlapped = (_OVERLAPPED *)(a1 + 2256);
            goto LABEL_26;
          }
          goto LABEL_10;
        }
        v19 = *(_QWORD *)(*(_QWORD *)(a1 + 2320) + 8 * v2);
        if ( *(int *)(v19 + 16) > 0 )
        {
          v20 = *(ITEMIDLIST **)(v19 + 24);
          if ( *(_BYTE *)(v19 + 32) )
          {
            if ( sub_180092F10(&v20->mkid.cb, &v12->mkid.cb, 0) )
              goto LABEL_52;
          }
          else if ( ILIsEqual(v20, v12) )
          {
LABEL_52:
            v13 = 1;
            goto LABEL_49;
          }
        }
        v13 = 0;
LABEL_49:
        ++v2;
        if ( v13 )
          goto LABEL_18;
      }
    }
    *(_BYTE *)(a1 + 116) = 0;
    *(_DWORD *)(a1 + 96) = 0;
    v17 = *(void **)(a1 + 120);
    if ( v17 )
    {
      CloseHandle(v17);
      *(_QWORD *)(a1 + 120) = 0LL;
    }
    if ( ((*(_QWORD *)(a1 + 184) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0 || *(_DWORD *)(a1 + 160) == -1 )
    {
      if ( *(_BYTE *)(a1 + 164) )
      {
        v18 = sub_1802A2270(a1 + 24);
        if ( v18 < 0 )
          sub_180121B74(
            retaddr,
            5434LL,
            "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
            (unsigned int)v18);
        *(_BYTE *)(a1 + 164) = 0;
      }
    }
    else
    {
      sub_1800ABD30(a1 + 24, 0LL);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 96) = GetTickCount();
    if ( *(_DWORD *)(a1 + 92) )
    {
      if ( *(_DWORD *)(a1 + 92) == 2 )
        *(_DWORD *)(a1 + 92) = 0;
    }
    else
    {
      *(_DWORD *)(a1 + 92) = 1;
    }
  }
  return 0LL;
}
