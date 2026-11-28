/*
 * XREFs of sub_1800D7DD8 @ 0x1800D7DD8
 * Callers:
 *     sub_1800D7F74 @ 0x1800D7F74 (sub_1800D7F74.c)
 * Callees:
 *     sub_1800D74D8 @ 0x1800D74D8 (sub_1800D74D8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1800D7DD8(__int64 a1)
{
  IUnknown *v2; // rcx
  HRESULT result; // eax
  void *v4; // rcx
  bool v5; // si
  _DWORD *v6; // rbx
  IUnknown *v7; // rcx
  HRESULT *v8; // rbx
  IUnknown *v9; // rcx
  unsigned int v10; // ecx
  unsigned int v11[4]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v12; // [rsp+30h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-20h] BYREF
  IPropertyBag *propBag; // [rsp+48h] [rbp-18h] BYREF

  v11[0] = 1;
  v2 = *(IUnknown **)(a1 + 216);
  ppvOut = 0LL;
  result = IUnknown_QueryService(v2, &stru_1806224D8, &stru_1806224E8, &ppvOut);
  v4 = ppvOut;
  if ( result >= 0 && ppvOut )
  {
    result = (*(__int64 (__fastcall **)(void *, __int128 *, unsigned int *))(*(_QWORD *)ppvOut + 200LL))(
               ppvOut,
               &xmmword_18062EDE8,
               v11);
    v10 = v11[0];
    if ( result < 0 )
      v10 = 0;
    v11[0] = v10;
    v4 = ppvOut;
  }
  v5 = v11[0] != 0;
  if ( v4 )
  {
    ppvOut = 0LL;
    result = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v6 = (_DWORD *)(a1 + 256);
  if ( v5 )
  {
    v7 = *(IUnknown **)(a1 + 216);
    *v6 = 0;
    result = IUnknown_QueryService(v7, &stru_18061FB98, &stru_180620988, (void **)&propBag);
    if ( result >= 0 )
    {
      PSPropertyBag_ReadBOOL(propBag, L"RibbonVisible", (BOOL *)(a1 + 256));
      result = ((__int64 (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    }
    v8 = (HRESULT *)(a1 + 256);
    if ( !*(_DWORD *)(a1 + 256) )
    {
      result = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &stru_18061FB88, &stru_180620988, &ppvOut);
      if ( result >= 0 )
      {
        PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"NoFolderBand", (BOOL *)(a1 + 256));
        result = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      if ( !*v8 )
      {
        v9 = *(IUnknown **)(a1 + 216);
        v11[0] = 0;
        v12 = xmmword_1806306B0;
        sub_1800D74D8(v9, (__int64)&v12, v11);
        result = v11[0] & 2;
        *v8 = result;
      }
    }
  }
  else
  {
    *v6 = 1;
  }
  return result;
}
