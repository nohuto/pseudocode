/*
 * XREFs of sub_18034582C @ 0x18034582C
 * Callers:
 *     sub_180343D00 @ 0x180343D00 (sub_180343D00.c)
 *     sub_18034582C @ 0x18034582C (sub_18034582C.c)
 * Callees:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     ILCombine @ 0x18008DF20 (ILCombine.c)
 *     SHELL32_853 @ 0x180092290 (SHELL32_853.c)
 *     sub_180092F10 @ 0x180092F10 (sub_180092F10.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180343B08 @ 0x180343B08 (sub_180343B08.c)
 *     sub_18034582C @ 0x18034582C (sub_18034582C.c)
 *     sub_1803C6588 @ 0x1803C6588 (sub_1803C6588.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18034582C(__int64 a1, LONG a2, ITEMIDLIST *a3, unsigned __int16 *a4)
{
  WCHAR *v8; // rbx
  unsigned int v9; // r14d
  int v10; // eax
  const WCHAR *FileNameW; // rax
  unsigned int v12; // r15d
  unsigned int v13; // esi
  void *v14; // rcx
  const ITEMIDLIST *v16; // rax
  const ITEMIDLIST *v17; // rsi
  LPITEMIDLIST v18; // rax
  LPITEMIDLIST v19; // rdi
  LPVOID pv; // [rsp+20h] [rbp-68h] BYREF
  LPCWSTR pszPath; // [rsp+28h] [rbp-60h] BYREF

  if ( sub_180092F10(*(unsigned __int16 **)(*(_QWORD *)(a1 + 80) + 88LL), &a3->mkid.cb, 0)
    || a4 && !sub_180092F10(*(unsigned __int16 **)(*(_QWORD *)(a1 + 80) + 88LL), a4, 0) )
  {
    return 0LL;
  }
  v8 = 0LL;
  v9 = 1;
  pszPath = 0LL;
  if ( a2 == 4096 )
  {
    SHChangeNotify(4096, 0, *(LPCVOID *)(*(_QWORD *)(a1 + 80) + 88LL), 0LL);
    goto LABEL_21;
  }
  sub_1800AF488((void **)&pszPath, 0LL);
  v10 = SHELL32_853(a3, (PWSTR *)&pszPath, 0);
  v8 = (WCHAR *)pszPath;
  if ( v10 >= 0 )
  {
    FileNameW = PathFindFileNameW(pszPath);
    v12 = 2;
    if ( !StrCmpNICW(FileNameW, L"$R", 2) )
    {
      v13 = 4;
      if ( a2 == 1 )
      {
LABEL_14:
        if ( (int)sub_1803C6588(*(_QWORD *)(a1 + 96), v8, &pv) < 0 )
          goto LABEL_21;
        if ( sub_180092F10((unsigned __int16 *)pv, &a3->mkid.cb, 1) )
        {
          if ( a2 != 1 )
            v13 = 16;
          v9 = sub_18034582C(a1, v13, a3, 0LL);
        }
        v14 = pv;
LABEL_20:
        CoTaskMemFree(v14);
        goto LABEL_21;
      }
      if ( a2 != 2 )
      {
        if ( a2 == 4 )
        {
LABEL_24:
          if ( a4 )
          {
            if ( a2 != 4 )
              v12 = 8;
            v9 = sub_18034582C(a1, v12, a4, 0LL);
            goto LABEL_21;
          }
          goto LABEL_28;
        }
        if ( a2 != 8 )
        {
          if ( a2 != 16 )
          {
            if ( a2 != 0x20000 )
              goto LABEL_21;
            goto LABEL_14;
          }
          goto LABEL_24;
        }
      }
LABEL_28:
      v16 = (const ITEMIDLIST *)sub_180343B08(*(_QWORD *)(a1 + 80), v8);
      v17 = v16;
      if ( !v16 )
        goto LABEL_21;
      v18 = ILCombine(*(LPCITEMIDLIST *)(*(_QWORD *)(a1 + 80) + 88LL), v16);
      v19 = v18;
      if ( v18 )
      {
        SHChangeNotify(a2, 0, v18, 0LL);
        CoTaskMemFree(v19);
      }
      v14 = (void *)v17;
      goto LABEL_20;
    }
  }
LABEL_21:
  if ( v8 )
    CoTaskMemFree(v8);
  return v9;
}
