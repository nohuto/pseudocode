/*
 * XREFs of sub_1800D0220 @ 0x1800D0220
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006D254 @ 0x18006D254 (sub_18006D254.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800A7D40 @ 0x1800A7D40 (sub_1800A7D40.c)
 *     sub_1800CE340 @ 0x1800CE340 (sub_1800CE340.c)
 *     sub_1800D2A70 @ 0x1800D2A70 (sub_1800D2A70.c)
 *     sub_1800D36A0 @ 0x1800D36A0 (sub_1800D36A0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D0220(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        const VARIANT *const *a6,
        __int64 a7)
{
  __int16 v7; // bx
  int Window; // esi
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v15; // edx
  int v17; // edx
  int v18; // edx
  __int64 (__fastcall *v19)(); // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  const WCHAR *v23; // r8
  HRESULT v24; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-30h] BYREF
  PWSTR ppszBuf; // [rsp+38h] [rbp-28h] BYREF
  HWND phwnd[2]; // [rsp+40h] [rbp-20h] BYREF

  HIBYTE(v7) = 0;
  if ( a7 )
  {
    *(_OWORD *)a7 = 0LL;
    *(_QWORD *)(a7 + 16) = 0LL;
  }
  Window = 0;
  if ( a2 > 207 )
  {
    v12 = a2 - 212;
    if ( !v12 || (v13 = v12 - 3) == 0 )
    {
LABEL_37:
      Window = sub_1800A7D40(a1 + 8, &stru_18061FB88, &stru_180620988, (void **)&ppidl);
      if ( Window < 0 )
        goto LABEL_19;
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppidl, L"SettingsChanged", 1);
      goto LABEL_39;
    }
    v14 = v13 - 2;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( !v15 )
      {
        Window = sub_1800A7D40(a1 + 8, &stru_18061FB88, &stru_180620988, (void **)&ppidl);
        if ( Window < 0 )
          goto LABEL_19;
        ppszBuf = 0LL;
        v23 = 0LL;
        if ( a6 && *a6 )
        {
          v24 = VariantToStringAlloc(*a6, &ppszBuf);
          v23 = ppszBuf;
          Window = v24;
        }
        else
        {
          Window = -2147467259;
        }
        if ( Window >= 0 )
        {
          PSPropertyBag_WriteStr((IPropertyBag *)ppidl, L"SearchText", v23);
          CoTaskMemFree(ppszBuf);
        }
LABEL_39:
        (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
        goto LABEL_19;
      }
      if ( v15 != 2 )
        goto LABEL_18;
      v19 = sub_180583720;
      goto LABEL_44;
    }
    if ( !*(_DWORD *)(a1 + 264) )
    {
      *(_DWORD *)(a1 + 260) = 1;
      goto LABEL_19;
    }
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790(a1, &stru_18064C0C0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)phwnd);
    v19 = sub_180107890;
LABEL_29:
    v20 = *(_QWORD *)(a1 + 80);
LABEL_30:
    sub_1800D36A0(v20, v19, 0LL);
    goto LABEL_19;
  }
  if ( a2 == 207 )
  {
    *(_DWORD *)(a1 + 268) = 0;
    sub_18006D254(a1 - 40);
    if ( !*(_DWORD *)(a1 + 264) )
    {
      *(_DWORD *)(a1 + 256) = 1;
      goto LABEL_19;
    }
    if ( *(_DWORD *)(a1 + 268) )
      goto LABEL_19;
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790(v21, &stru_18064BF00, v22, 1u, (PEVENT_DATA_DESCRIPTOR)phwnd);
    v19 = (__int64 (__fastcall *)())sub_180030650;
    goto LABEL_29;
  }
  v10 = a2 - 198;
  if ( !v10 )
  {
    v19 = sub_1805836B0;
LABEL_44:
    v20 = *(_QWORD *)(a1 + 80);
    goto LABEL_30;
  }
  v11 = v10 - 1;
  if ( v11 )
  {
    v17 = v11 - 1;
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( !v18 )
      {
        sub_18006D254(a1 - 40);
        goto LABEL_19;
      }
      if ( v18 == 4 )
        goto LABEL_37;
LABEL_18:
      Window = -2147352573;
      goto LABEL_19;
    }
    v19 = sub_180583850;
    goto LABEL_44;
  }
  if ( !*(_DWORD *)(a1 + 288) )
  {
    Window = IUnknown_GetWindow(*(IUnknown **)(a1 + 56), phwnd);
    if ( Window >= 0 )
    {
      Window = SHGetIDListFromObject(*(IUnknown **)(a1 + 88), &ppidl);
      if ( Window >= 0 )
      {
        Window = sub_1800CE340(0, ppidl, (__int64)phwnd[0], a1 + 136, &ppszBuf);
        if ( Window >= 0 )
        {
          Window = sub_1800D2A70(a1 - 24, ppszBuf);
          (*(void (__fastcall **)(PWSTR))(*(_QWORD *)ppszBuf + 16LL))(ppszBuf);
        }
        CoTaskMemFree(ppidl);
      }
    }
  }
LABEL_19:
  if ( a7 )
  {
    *(_WORD *)a7 = 11;
    LOBYTE(v7) = Window < 0;
    *(_WORD *)(a7 + 8) = v7 - 1;
  }
  return (unsigned int)Window;
}
