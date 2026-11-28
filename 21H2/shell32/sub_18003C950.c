/*
 * XREFs of sub_18003C950 @ 0x18003C950
 * Callers:
 *     sub_18003C890 @ 0x18003C890 (sub_18003C890.c)
 * Callees:
 *     sub_18003F010 @ 0x18003F010 (sub_18003F010.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004CA40 @ 0x18004CA40 (sub_18004CA40.c)
 *     sub_180051D3C @ 0x180051D3C (sub_180051D3C.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_180094E58 @ 0x180094E58 (sub_180094E58.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180122F4C @ 0x180122F4C (sub_180122F4C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_18003C950(_QWORD *a1, IStream *a2, __int64 a3)
{
  HRESULT result; // eax
  __int64 v7; // rcx
  unsigned int v8; // ebp
  LPITEMIDLIST *v9; // rbx
  IStream v10; // rax
  unsigned __int16 v11; // cx
  const WCHAR *FileNameW; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rax
  unsigned __int16 v17[2]; // [rsp+30h] [rbp-688h] BYREF
  _DWORD pv[3]; // [rsp+34h] [rbp-684h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-678h] BYREF
  _BYTE v20[528]; // [rsp+250h] [rbp-468h] BYREF
  WCHAR DestStr[264]; // [rsp+460h] [rbp-258h] BYREF

  result = IStream_Read(a2, pv, 4u);
  if ( result >= 0 )
  {
    sub_180093F10(v20, 260LL, L"%d", pv[0]);
    if ( (qword_180705B40 & 1) != 0 )
      sub_180051D3C(v7, &unk_18064AEC0, v20);
    if ( (unsigned int)sub_18004CA40(*a1, (unsigned int)(pv[0] - 1), &unk_18062F8A0) )
    {
      result = 0;
      v8 = 0;
      do
      {
        if ( (int)v8 >= pv[0] )
          break;
        v9 = (LPITEMIDLIST *)sub_180040E20(*a1, v8);
        result = IStream_Read(a2, v9, 2u);
        if ( result >= 0 && (*(_WORD *)v9 & 3) != 0 )
        {
          if ( (*(_WORD *)v9 & 3) == 1 )
          {
            v9[1] = 0LL;
            v10.lpVtbl = a2->lpVtbl;
            pszPath[0] = 0;
            v17[0] = 0;
            result = ((__int64 (__fastcall *)(IStream *, unsigned __int16 *, __int64))v10.lpVtbl->Read)(a2, v17, 2LL);
            if ( result >= 0 )
            {
              v11 = v17[0];
              if ( v17[0] >= 0x104u )
              {
                v11 = 259;
                v17[0] = 259;
              }
              result = ((__int64 (__fastcall *)(IStream *, WCHAR *, _QWORD, _QWORD))a2->lpVtbl->Read)(
                         a2,
                         pszPath,
                         2 * (unsigned int)v11,
                         0LL);
              if ( result >= 0 )
              {
                pszPath[v17[0]] = 0;
                FileNameW = PathFindFileNameW(pszPath);
                if ( StrCmpICW(FileNameW, L"shell32.dll") )
                {
                  v15 = -1LL;
                  while ( pszPath[++v15] != 0 )
                    ;
                  if ( LCMapStringW(0x400u, 0x100u, pszPath, v15 + 1, DestStr, 260) )
                    v13 = sub_18003F010(a3, DestStr);
                  else
                    v13 = 0LL;
                }
                else
                {
                  v13 = sub_18003F010(a3, L"shell32.dll");
                }
                v9[1] = (LPITEMIDLIST)v13;
                if ( v13 )
                {
                  result = sub_180122F4C(a2, v14, v9 + 3);
                  if ( result >= 0 )
                    result = IStream_Read(a2, v9 + 2, 4u);
                }
                else
                {
                  result = -2147024882;
                }
              }
            }
          }
          else if ( (*(_WORD *)v9 & 3) == 2 )
          {
            result = IStream_ReadPidl(a2, v9 + 1);
            if ( result >= 0 )
            {
              result = IStream_Read(a2, (char *)v9 + 18, 2u);
              if ( result >= 0 )
              {
                *((_WORD *)v9 + 8) = sub_180094E58(v9[1], 0LL);
                result = 0;
              }
            }
          }
          else if ( (*(_WORD *)v9 & 3) != 3 )
          {
            result = -2147024883;
          }
        }
        ++v8;
      }
      while ( result >= 0 );
    }
    else
    {
      return -2147024882;
    }
  }
  return result;
}
