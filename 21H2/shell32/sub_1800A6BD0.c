/*
 * XREFs of sub_1800A6BD0 @ 0x1800A6BD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000ECB0 @ 0x18000ECB0 (sub_18000ECB0.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180056380 @ 0x180056380 (sub_180056380.c)
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_1800ACF00 @ 0x1800ACF00 (sub_1800ACF00.c)
 *     sub_1800ACF40 @ 0x1800ACF40 (sub_1800ACF40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180200BF4 @ 0x180200BF4 (sub_180200BF4.c)
 */

// Hidden C++ exception states: #wind=2
HRESULT __fastcall sub_1800A6BD0(IUnknown **that, GUID *guidService, IID *riid, void **ppvOut)
{
  IUnknown **v7; // rbp
  unsigned int v8; // ebx
  HRESULT v9; // esi
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  _UNKNOWN **v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  HRESULT result; // eax
  bool v25; // zf
  _DWORD *v26; // rcx
  void *v27; // r8
  _QWORD *v28; // r9
  _DWORD *v29; // rcx
  __int64 v30; // r8
  _QWORD *v31; // r9
  _DWORD *v32; // rcx
  __int64 v33; // r8
  _QWORD *v34; // r9
  char *v35; // r8
  _QWORD *v36; // r9
  int v37; // eax
  __int64 v38; // rax
  LPVOID v39; // rcx
  _DWORD *v40; // rcx
  _DWORD *v41; // rcx
  void *v42; // r8
  _DWORD *v43; // rcx
  void *v44; // r8
  HRESULT v45; // eax
  LPVOID v46; // rbx
  __int64 (__fastcall *v47)(LPVOID, IUnknown *, const IID *, __int64 *); // rsi
  LPVOID ppv; // [rsp+30h] [rbp-58h] BYREF
  __int64 v49; // [rsp+38h] [rbp-50h] BYREF

  v7 = that;
  v8 = 0;
  *ppvOut = 0LL;
  v9 = -2147467263;
  v10 = *(_QWORD *)&guidService->Data1 - 0x49506612B6E09DFBLL;
  if ( *(_QWORD *)&guidService->Data1 == 0x49506612B6E09DFBLL )
    v10 = *(_QWORD *)guidService->Data4 - 0x4A4B2F0BEE172A99LL;
  if ( !v10 )
  {
    if ( !that[13] && !*((_DWORD *)that + 49) )
      goto LABEL_47;
    goto LABEL_39;
  }
  v11 = *(_QWORD *)&guidService->Data1 - 0x4988528C3552E971LL;
  if ( *(_QWORD *)&guidService->Data1 == 0x4988528C3552E971LL )
    v11 = *(_QWORD *)guidService->Data4 + 0x597AA0D06A9B8A42LL;
  if ( !v11 )
  {
    if ( that[16] )
      goto LABEL_47;
    goto LABEL_39;
  }
  v12 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IShellBrowser.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IShellBrowser.Data1 )
    v12 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IShellBrowser.Data4;
  if ( !v12 )
    goto LABEL_65;
  v13 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_SInPlaceBrowser.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_SInPlaceBrowser.Data1 )
    v13 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_SInPlaceBrowser.Data4;
  if ( !v13 )
  {
LABEL_65:
    if ( !that[17] )
      goto LABEL_39;
    ppv = 0LL;
    sub_18001757C((__int64 *)&ppv);
    v45 = CoCreateInstance(&stru_180626AA8, 0LL, 5u, &stru_18064EFA0, &ppv);
    v9 = v45;
    if ( v45 >= 0 )
    {
      v49 = 0LL;
      v46 = ppv;
      v47 = *(__int64 (__fastcall **)(LPVOID, IUnknown *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL);
      sub_18001757C(&v49);
      v9 = v47(v46, v7[17], &stru_180623550, &v49);
      if ( v9 >= 0 )
        v9 = (*(__int64 (__fastcall **)(__int64, GUID *, IID *, void **))(*(_QWORD *)v49 + 24LL))(
               v49,
               guidService,
               riid,
               ppvOut);
      sub_18001757C(&v49);
    }
    sub_18001757C((__int64 *)&ppv);
    goto LABEL_56;
  }
  v14 = *(_QWORD *)&guidService->Data1 - 0x435269A95815AEBELL;
  if ( *(_QWORD *)&guidService->Data1 == 0x435269A95815AEBELL )
    v14 = *(_QWORD *)guidService->Data4 + 0x2586B74BFA27E257LL;
  if ( !v14 )
  {
    if ( ((_DWORD)that[23] & 0x100100) == 0 )
      goto LABEL_47;
    goto LABEL_39;
  }
  v15 = *(_QWORD *)&guidService->Data1 - 0x43983110C2B937A9LL;
  if ( *(_QWORD *)&guidService->Data1 == 0x43983110C2B937A9LL )
    v15 = *(_QWORD *)guidService->Data4 - 0x44D242634CF3568ALL;
  if ( !v15 )
  {
    v37 = *((_DWORD *)that + 46);
    if ( (v37 & 0x8000) != 0 || (v37 & 0x400) == 0 )
      goto LABEL_47;
    goto LABEL_39;
  }
  v16 = *(_QWORD *)&guidService->Data1 - 0x457BFE07515E6577LL;
  if ( *(_QWORD *)&guidService->Data1 == 0x457BFE07515E6577LL )
    v16 = *(_QWORD *)guidService->Data4 + 0x7BC371052F941C46LL;
  if ( !v16 )
    goto LABEL_47;
  v17 = *(_QWORD *)&guidService->Data1 - 0x4EFBEB2C94724F59LL;
  if ( *(_QWORD *)&guidService->Data1 == 0x4EFBEB2C94724F59LL )
    v17 = *(_QWORD *)guidService->Data4 - 0x7D6F49F638852BADLL;
  if ( !v17 )
  {
    if ( ((_DWORD)that[23] & 0x10003) != 1 )
      goto LABEL_39;
    v25 = !sub_18000ECB0(that[14]);
    goto LABEL_45;
  }
  v18 = *(_QWORD *)&guidService->Data1 - 0x4378EA252E228BA3LL;
  if ( *(_QWORD *)&guidService->Data1 == 0x4378EA252E228BA3LL )
    v18 = *(_QWORD *)guidService->Data4 - 0x56A3EBFA74D5B697LL;
  if ( !v18 )
  {
    if ( that[29] )
    {
      if ( !sub_1800981D0(riid, &iid) )
      {
        if ( sub_1800981D0(v26, &xmmword_180623560) )
        {
          *v31 = v30;
          v9 = 0;
          goto LABEL_54;
        }
        if ( !sub_1800981D0(v29, &stru_180623550) )
        {
          if ( sub_1800981D0(v32, &stru_18061FAC8) )
          {
            *v36 = v35;
            v9 = 0;
            goto LABEL_54;
          }
          goto LABEL_76;
        }
        *v34 = v33;
        v9 = 0;
        goto LABEL_55;
      }
      *v28 = v27;
    }
    else
    {
      result = IUnknown_QueryService(that[28], guidService, riid, ppvOut);
      if ( result != -2147467263 )
        return result;
      v38 = sub_1800ACF40(&ppv);
      sub_1800ACF00(v7 + 29, v38);
      v39 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        sub_180056380((__int64)v39);
      }
      if ( !v7[29] )
        return -2147024882;
      *ppvOut = 0LL;
      if ( !sub_1800981D0(riid, &iid) )
      {
        if ( sub_1800981D0(v40, &xmmword_180623560) )
        {
          *ppvOut = v42;
          v9 = 0;
          goto LABEL_54;
        }
        if ( !sub_1800981D0(v41, &stru_180623550) )
        {
          if ( sub_1800981D0(v43, &stru_18061FAC8) )
          {
            *ppvOut = v35;
            v9 = 0;
            goto LABEL_54;
          }
LABEL_76:
          v9 = sub_180200BF4(v35 + 8, riid);
          if ( v9 == -2147467262 )
            v9 = -2147467262;
LABEL_54:
          if ( v9 < 0 )
            goto LABEL_56;
          goto LABEL_55;
        }
        *ppvOut = v44;
        v9 = 0;
LABEL_55:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppvOut + 8LL))(*ppvOut);
        goto LABEL_56;
      }
      *ppvOut = v27;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 8LL))(v27);
    v9 = 0;
LABEL_56:
    if ( v9 != -2147467263 )
      return v9;
    goto LABEL_39;
  }
  v19 = *(_QWORD *)&guidService->Data1 - 0x45FA3C3EEE27BC3CLL;
  if ( *(_QWORD *)&guidService->Data1 == 0x45FA3C3EEE27BC3CLL )
    v19 = *(_QWORD *)guidService->Data4 - 0x603C04EE83C26F85LL;
  if ( !v19 )
  {
    if ( ((_DWORD)that[23] & 0x400) == 0 )
      goto LABEL_47;
    goto LABEL_39;
  }
  v20 = *(_QWORD *)&guidService->Data1 - 0x40AAF578E1380B20LL;
  if ( *(_QWORD *)&guidService->Data1 == 0x40AAF578E1380B20LL )
    v20 = *(_QWORD *)guidService->Data4 - 0x36081BD12BA27DBBLL;
  if ( !v20 )
  {
    if ( that[33] )
      goto LABEL_47;
    goto LABEL_39;
  }
  v21 = &off_1805D41D0;
  while ( 1 )
  {
    v22 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)*v21;
    if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)*v21 )
      v22 = *(_QWORD *)guidService->Data4 - *((_QWORD *)*v21 + 1);
    if ( !v22 )
      break;
    ++v8;
    v21 += 2;
    if ( v8 >= 3 )
      goto LABEL_39;
  }
  v25 = (*((_DWORD *)&unk_1805D41C8 + 4 * (int)v8) & (_DWORD)v7[23]) == 0;
LABEL_45:
  if ( !v25 )
  {
    that = v7;
LABEL_47:
    v9 = QISearch(that, &stru_1805B48D0, riid, ppvOut);
    goto LABEL_56;
  }
LABEL_39:
  v23 = *(_QWORD *)&guidService->Data1 - 0x4546D98176876E96LL;
  if ( *(_QWORD *)&guidService->Data1 == 0x4546D98176876E96LL )
    v23 = *(_QWORD *)guidService->Data4 - 0x3CCEB40AD015F894LL;
  if ( !v23 )
    return v9;
  return IUnknown_QueryService(v7[28], guidService, riid, ppvOut);
}
