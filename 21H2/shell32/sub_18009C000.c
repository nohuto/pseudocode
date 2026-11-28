/*
 * XREFs of sub_18009C000 @ 0x18009C000
 * Callers:
 *     sub_18009AC5C @ 0x18009AC5C (sub_18009AC5C.c)
 *     SHELL32_SHAddSparseIcon_0 @ 0x18029073C (SHELL32_SHAddSparseIcon_0.c)
 * Callees:
 *     sub_180034E80 @ 0x180034E80 (sub_180034E80.c)
 *     sub_18003F010 @ 0x18003F010 (sub_18003F010.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004CA40 @ 0x18004CA40 (sub_18004CA40.c)
 *     sub_180053FB0 @ 0x180053FB0 (sub_180053FB0.c)
 *     sub_18005A584 @ 0x18005A584 (sub_18005A584.c)
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     sub_180094E58 @ 0x180094E58 (sub_180094E58.c)
 *     sub_18009AB48 @ 0x18009AB48 (sub_18009AB48.c)
 *     sub_18009CBA0 @ 0x18009CBA0 (sub_18009CBA0.c)
 *     sub_1800DDA54 @ 0x1800DDA54 (sub_1800DDA54.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EC9B8 @ 0x1801EC9B8 (sub_1801EC9B8.c)
 */

__int64 __fastcall sub_18009C000(__int64 *a1, _QWORD *a2, int a3, unsigned __int16 *a4, int a5, __int16 a6)
{
  __int64 *v6; // rsi
  unsigned int v9; // r14d
  _WORD *v10; // rdi
  unsigned int v11; // eax
  int v12; // eax
  __int64 v13; // rdi
  const WCHAR *FileNameW; // rax
  __int64 v15; // rax
  int *v16; // rcx
  int v17; // r12d
  int v18; // r13d
  int v19; // r15d
  int v20; // r14d
  int v21; // esi
  __int64 v22; // rax
  __int64 v23; // rbx
  int v24; // ecx
  int v25; // ecx
  bool v26; // zf
  int v27; // eax
  __int64 v28; // rcx
  _QWORD *v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rsi
  __int128 v33; // xmm6
  __int64 v34; // rax
  void (__fastcall *v35)(_QWORD *, __int128 *, _QWORD, HGDIOBJ); // rdi
  __int64 v36; // rax
  int v37; // [rsp+30h] [rbp-D0h]
  __int128 v40; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v41; // [rsp+60h] [rbp-A0h] BYREF
  void *Buf1[2]; // [rsp+68h] [rbp-98h] BYREF
  __int128 v43; // [rsp+78h] [rbp-88h] BYREF
  HGDIOBJ ho[2]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR DestStr[264]; // [rsp+A0h] [rbp-60h] BYREF
  void *retaddr; // [rsp+308h] [rbp+208h]

  v6 = a1;
  LODWORD(v41) = a3;
  if ( (a6 & 3) == 1 && !*a4 )
    return -1LL;
  *(_OWORD *)Buf1 = 0LL;
  LOWORD(Buf1[0]) = a6;
  v9 = -1;
  v37 = 1;
  v43 = 0LL;
  if ( (a6 & 3) != 1 )
  {
    if ( (a6 & 3) != 2 )
    {
      if ( (a6 & 3) != 3 )
        goto LABEL_56;
      v10 = Buf1[1];
      goto LABEL_23;
    }
    WORD1(v43) = a5;
    v11 = sub_180094E58(a4, 0LL);
    if ( v11 < 0x10000 )
    {
      LOWORD(v43) = v11;
      v10 = SHELL32_20(a4);
      Buf1[1] = v10;
      goto LABEL_22;
    }
    goto LABEL_21;
  }
  LODWORD(v43) = a5;
  v12 = sub_1801EC9B8(a4, (char *)&v43 + 8);
  if ( v12 < 0 )
    sub_180121B74(retaddr, 2203LL, "shell\\shell32\\iconcache.cpp", (unsigned int)v12);
  v13 = v6[7];
  FileNameW = PathFindFileNameW(a4);
  if ( StrCmpICW(FileNameW, L"shell32.dll") )
  {
    v15 = -1LL;
    do
      v26 = a4[++v15] == 0;
    while ( !v26 );
    if ( LCMapStringW(0x400u, 0x100u, a4, v15 + 1, DestStr, 260) )
      v10 = (_WORD *)sub_18003F010(v13, (__int64)DestStr);
    else
      v10 = 0LL;
  }
  else
  {
    v10 = (_WORD *)sub_18003F010(v13, (__int64)L"shell32.dll");
  }
  Buf1[1] = v10;
  if ( v10 == (_WORD *)v6[8] )
  {
    sub_18005A584((__int64)v6, (__int64)Buf1);
LABEL_21:
    v10 = Buf1[1];
  }
LABEL_22:
  if ( !v10 )
    goto LABEL_58;
LABEL_23:
  if ( v10 )
  {
    v16 = (int *)v6[5];
    v17 = v43;
    v18 = LOWORD(Buf1[0]);
    v19 = -1;
    if ( v16 )
      v20 = *v16;
    else
      v20 = 0;
    v21 = 0;
    v22 = sub_180040E20((__int64)v16, 0);
    if ( v20 > 0 )
    {
      v23 = v22 + 8;
      do
      {
        if ( *(_DWORD *)(v23 + 8) != v17 )
          goto LABEL_37;
        v24 = *(unsigned __int16 *)(v23 - 8);
        if ( v24 != v18 )
          goto LABEL_37;
        v25 = (v24 & 3) - 1;
        if ( v25 )
        {
          if ( v25 != 1 || (unsigned int)sub_180094E58(v10, 0LL) != *(unsigned __int16 *)(v23 + 8) )
            goto LABEL_37;
          v26 = memcmp(v10, *(const void **)v23, *(unsigned __int16 *)(v23 + 8)) == 0;
        }
        else
        {
          v26 = *(_QWORD *)v23 == (_QWORD)v10;
        }
        if ( v26 )
        {
          v19 = v21;
          break;
        }
LABEL_37:
        ++v21;
        v23 += 32LL;
      }
      while ( v21 < v20 );
    }
    v9 = v19;
    if ( v19 >= 0 )
      goto LABEL_44;
    v6 = a1;
  }
  v27 = sub_18009AB48((__int64)v6);
  v9 = v27;
  if ( v27 < 0 )
  {
LABEL_58:
    sub_1800DDA54(Buf1, v6[7]);
    return v9;
  }
  sub_18004CA40(v6[5], v27, Buf1);
  v37 = 0;
LABEL_44:
  if ( (_DWORD)v41 )
  {
    *(_OWORD *)ho = 0LL;
    if ( (unsigned __int64)(((__int64)Buf1[0] & 3) - 1) <= 1 && (int)sub_18009CBA0(Buf1, ho) >= 0 )
    {
      v29 = a2;
      if ( (*a2 || a2[1]) && (int)sub_180034E80(v28, &v41) >= 0 )
      {
        v32 = 6LL;
        v33 = *(_OWORD *)ho;
        do
        {
          if ( v29[v32 - 6] )
          {
            v34 = Global_WindowsStorage_Untyped_rgshil(v31, v30);
            if ( (int)sub_180053FB0((HICON)v29[v32 - 6], *(_DWORD *)(v32 * 8 + v34), ho) >= 0 )
            {
              v35 = *(void (__fastcall **)(_QWORD *, __int128 *, _QWORD, HGDIOBJ))(*v41 + 24LL);
              v36 = Global_WindowsStorage_Untyped_rgshil(*v41, v30);
              v40 = v33;
              v35(v41, &v40, *(unsigned int *)(v32 * 8 + v36), ho[0]);
              DeleteObject(ho[0]);
              v29 = a2;
            }
          }
          ++v32;
        }
        while ( v32 <= 7 );
        (*(void (__fastcall **)(_QWORD *))(*v41 + 16LL))(v41);
      }
    }
  }
LABEL_56:
  if ( v37 )
  {
    v6 = a1;
    goto LABEL_58;
  }
  return v9;
}
