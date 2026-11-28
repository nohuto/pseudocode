/*
 * XREFs of sub_18009B460 @ 0x18009B460
 * Callers:
 *     sub_18003C890 @ 0x18003C890 (sub_18003C890.c)
 * Callees:
 *     sub_18003F010 @ 0x18003F010 (sub_18003F010.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004CA40 @ 0x18004CA40 (sub_18004CA40.c)
 *     sub_180051D3C @ 0x180051D3C (sub_180051D3C.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18009B460(__int64 *a1, IStream *a2, __int64 a3)
{
  HRESULT v6; // ebx
  __int64 v7; // rcx
  int i; // edi
  __int64 v9; // rax
  _QWORD *v10; // r14
  unsigned __int16 v11; // cx
  const WCHAR *FileNameW; // rax
  __int64 v13; // rax
  WCHAR *v14; // rdx
  __int64 v15; // rax
  unsigned __int16 v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  int pv[3]; // [rsp+34h] [rbp-CCh] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF
  char v20[528]; // [rsp+250h] [rbp+150h] BYREF
  WCHAR DestStr[264]; // [rsp+460h] [rbp+360h] BYREF

  v6 = IStream_Read(a2, pv, 4u);
  if ( v6 >= 0 )
  {
    sub_180093F10(v20, 260LL, (const char *)L"%d", (unsigned int)pv[0]);
    if ( (qword_180705B40 & 1) != 0 )
      sub_180051D3C(v7, (__int64)&unk_18064AEC0, (__int64)v20);
    v6 = -2147024882;
    if ( (unsigned int)sub_18004CA40(*a1, pv[0] - 1, &unk_180619048) )
    {
      v6 = 0;
      for ( i = 0; ; ++i )
      {
        if ( i >= pv[0] )
          return (unsigned int)v6;
        v9 = sub_180040E20(*a1, i);
        pszPath[0] = 0;
        v10 = (_QWORD *)v9;
        v17[0] = 0;
        *(_QWORD *)(v9 + 16) = 0LL;
        v6 = ((__int64 (__fastcall *)(IStream *, unsigned __int16 *, __int64))a2->lpVtbl->Read)(a2, v17, 2LL);
        if ( v6 >= 0 )
        {
          v11 = v17[0];
          if ( v17[0] >= 0x104u )
          {
            v11 = 259;
            v17[0] = 259;
          }
          v6 = ((__int64 (__fastcall *)(IStream *, WCHAR *, _QWORD, _QWORD))a2->lpVtbl->Read)(
                 a2,
                 pszPath,
                 2 * (unsigned int)v11,
                 0LL);
          if ( v6 >= 0 )
            pszPath[v17[0]] = 0;
        }
        if ( v6 >= 0 )
          break;
LABEL_21:
        if ( v6 < 0 )
          return (unsigned int)v6;
      }
      FileNameW = PathFindFileNameW(pszPath);
      if ( StrCmpICW(FileNameW, L"shell32.dll") )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( pszPath[v13] );
        if ( !LCMapStringW(0x400u, 0x100u, pszPath, v13 + 1, DestStr, 260) )
        {
          v15 = 0LL;
LABEL_19:
          v10[2] = v15;
          if ( v15 )
            v6 = IStream_Read(a2, v10, 0xCu);
          else
            v6 = -2147024882;
          goto LABEL_21;
        }
        v14 = DestStr;
      }
      else
      {
        v14 = (WCHAR *)L"shell32.dll";
      }
      v15 = sub_18003F010(a3, (__int64)v14);
      goto LABEL_19;
    }
  }
  return (unsigned int)v6;
}
