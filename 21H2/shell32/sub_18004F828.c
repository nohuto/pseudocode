/*
 * XREFs of sub_18004F828 @ 0x18004F828
 * Callers:
 *     sub_18000C634 @ 0x18000C634 (sub_18000C634.c)
 *     sub_18005DC28 @ 0x18005DC28 (sub_18005DC28.c)
 *     sub_180084FE0 @ 0x180084FE0 (sub_180084FE0.c)
 *     sub_1800916E0 @ 0x1800916E0 (sub_1800916E0.c)
 *     sub_180093FF0 @ 0x180093FF0 (sub_180093FF0.c)
 *     SHGetFileInfoW_0 @ 0x18009579C (SHGetFileInfoW_0.c)
 *     sub_18009E470 @ 0x18009E470 (sub_18009E470.c)
 *     sub_1800AA3DC @ 0x1800AA3DC (sub_1800AA3DC.c)
 *     sub_1801ED5A4 @ 0x1801ED5A4 (sub_1801ED5A4.c)
 *     sub_1801EF110 @ 0x1801EF110 (sub_1801EF110.c)
 *     sub_18026FF4C @ 0x18026FF4C (sub_18026FF4C.c)
 *     sub_180296B04 @ 0x180296B04 (sub_180296B04.c)
 *     sub_180342250 @ 0x180342250 (sub_180342250.c)
 *     sub_180372A54 @ 0x180372A54 (sub_180372A54.c)
 *     sub_18038682C @ 0x18038682C (sub_18038682C.c)
 *     sub_180386EDC @ 0x180386EDC (sub_180386EDC.c)
 *     sub_180459CFC @ 0x180459CFC (sub_180459CFC.c)
 *     sub_18046921C @ 0x18046921C (sub_18046921C.c)
 *     sub_18046A4B8 @ 0x18046A4B8 (sub_18046A4B8.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18004F828(IBindCtx *a1, __int64 a2, LPBC *a3)
{
  HRESULT BindCtx; // ebx
  __int64 v7; // rdi
  __int64 v9; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h] BYREF
  int v11; // [rsp+30h] [rbp-10h]
  int v12; // [rsp+34h] [rbp-Ch]

  *a3 = 0LL;
  v9 = 0LL;
  BindCtx = -2147024882;
  v10 = sub_180114470(632LL, &unk_180704D38);
  v7 = v10;
  if ( v10 )
  {
    *(_DWORD *)(v10 + 8) = 1;
    *(_QWORD *)v7 = &off_1805BE108;
    memset((void *)(v7 + 40), 0, 0x250uLL);
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_OWORD *)(v7 + 24) = xmmword_18061F238;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    BindCtx = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v7)(v7, &unk_18061F228, &v9);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( BindCtx >= 0 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 24LL))(v9, a2);
    BindCtx = 0;
    *a3 = a1;
    if ( a1 )
    {
      ((void (__fastcall *)(IBindCtx *))a1->lpVtbl->AddRef)(a1);
    }
    else
    {
      BindCtx = CreateBindCtx(0, a3);
      if ( BindCtx < 0 )
      {
LABEL_14:
        if ( BindCtx >= 0 )
          ((void (__fastcall *)(LPBC, const wchar_t *, __int64))(*a3)->lpVtbl->RegisterObjectParam)(
            *a3,
            L"File System Bind Data",
            v9);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        return (unsigned int)BindCtx;
      }
    }
    v12 = 0;
    v10 = 16LL;
    v11 = 4096;
    if ( a1 )
    {
      BindCtx = ((__int64 (__fastcall *)(IBindCtx *, __int64 *))a1->lpVtbl->GetBindOptions)(a1, &v10);
      v11 = 4096;
    }
    if ( BindCtx < 0
      || (BindCtx = ((__int64 (__fastcall *)(LPBC, __int64 *))(*a3)->lpVtbl->SetBindOptions)(*a3, &v10), BindCtx < 0) )
    {
      sub_180034C40((__int64 *)a3);
    }
    goto LABEL_14;
  }
  return (unsigned int)BindCtx;
}
