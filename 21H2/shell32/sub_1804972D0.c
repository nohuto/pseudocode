/*
 * XREFs of sub_1804972D0 @ 0x1804972D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002D2B0 @ 0x18002D2B0 (sub_18002D2B0.c)
 *     sub_18005B70C @ 0x18005B70C (sub_18005B70C.c)
 *     sub_180092F10 @ 0x180092F10 (sub_180092F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     SHRemoveLocalizedName @ 0x180251940 (SHRemoveLocalizedName.c)
 *     sub_18049A344 @ 0x18049A344 (sub_18049A344.c)
 *     sub_18049BB88 @ 0x18049BB88 (sub_18049BB88.c)
 */

_BOOL8 __fastcall sub_1804972D0(unsigned __int16 **a1, __int64 a2)
{
  const ITEMIDLIST *v2; // rbp
  __int64 v5; // rcx
  unsigned int v7; // edi
  unsigned __int16 **v8; // rsi
  unsigned __int16 *v9; // rcx
  HRESULT v10; // eax
  _BYTE pv[16]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-248h] BYREF

  v2 = (const ITEMIDLIST *)*a1;
  pv[0] = 0;
  sub_18002D2B0(dword_180706F80, 1u);
  if ( sub_18005B70C((__int64)*a1) )
  {
    memset(pszPath, 0, 0x208uLL);
    sub_18049BB88(v5, *(_QWORD *)(a2 + 192), *a1, pszPath);
    if ( pszPath[0] )
    {
      SHRemoveLocalizedName(pszPath);
      DeleteFileW(pszPath);
    }
    return 1LL;
  }
  else
  {
    v7 = 0;
    v8 = (unsigned __int16 **)(a2 + 32);
    while ( 1 )
    {
      if ( *v8 )
      {
        v9 = sub_180092F10(*v8, *a1, 0);
        if ( v9 )
          break;
      }
      ++v7;
      ++v8;
      if ( v7 >= 0x14 )
        goto LABEL_11;
    }
    v2 = (const ITEMIDLIST *)v9;
    pv[0] = byte_18066E6A0[4 * v7];
LABEL_11:
    v10 = IStream_Write(*(IStream **)a2, pv, 1u);
    *(_DWORD *)(a2 + 24) = v10;
    if ( v10 >= 0 )
    {
      v10 = IStream_WritePidl(*(IStream **)a2, v2);
      *(_DWORD *)(a2 + 24) = v10;
      if ( v10 >= 0 )
      {
        v10 = sub_18049A344(*(_QWORD *)(a2 + 16), a1, *(_QWORD *)(a2 + 8));
        *(_DWORD *)(a2 + 24) = v10;
      }
    }
    return v10 >= 0;
  }
}
