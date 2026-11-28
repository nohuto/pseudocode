/*
 * XREFs of sub_1800181F8 @ 0x1800181F8
 * Callers:
 *     sub_1800BC0D0 @ 0x1800BC0D0 (sub_1800BC0D0.c)
 *     sub_180254F58 @ 0x180254F58 (sub_180254F58.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     SHGetItemFromDataObject @ 0x18004A5D0 (SHGetItemFromDataObject.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800181F8(__int64 a1)
{
  __int64 v2; // rdi
  HRESULT v3; // eax
  int v4; // ebx
  __int64 *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rdx
  void *ppv; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v11[8]; // [rsp+48h] [rbp-20h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v2 = a1 + 112;
  if ( *(_QWORD *)(a1 + 112) )
    return 0LL;
  if ( *(_QWORD *)(a1 + 128) )
  {
    ppv = 0LL;
    sub_180018090((__int64 *)&ppv);
    v3 = SHGetItemFromDataObject(*(IDataObject **)(a1 + 128), DOGIF_DEFAULT, &riid, &ppv);
    v4 = v3;
    if ( v3 < 0 )
    {
      sub_1800D1940(retaddr, 1328LL, "shell\\shell32\\defcm.cpp", (unsigned int)v3);
      goto LABEL_6;
    }
    if ( !(*(unsigned int (__fastcall **)(void *, __int64, _BYTE *))(*(_QWORD *)ppv + 48LL))(ppv, 67584LL, v11) )
    {
      v4 = -2147020546;
      goto LABEL_6;
    }
    v4 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, __int64))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &unk_180620D70,
           &stru_180620DF0,
           v2);
    if ( v4 < 0 )
    {
LABEL_6:
      sub_180018090((__int64 *)&ppv);
      return (unsigned int)v4;
    }
    sub_180018090((__int64 *)&ppv);
    return 0LL;
  }
  v6 = *(__int64 **)(a1 + 152);
  if ( v6 )
  {
    v7 = *v6;
    v8 = *(_QWORD *)(a1 + 160);
    if ( *(_DWORD *)(a1 + 232) )
    {
      v4 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD, const IID *, _QWORD, __int64))(v7 + 80))(
             v6,
             v8,
             1LL,
             *(_QWORD *)(a1 + 224),
             &stru_180620DF0,
             0LL,
             v2);
      if ( v4 < 0 )
      {
        v9 = 1343LL;
LABEL_16:
        sub_1800D1940(retaddr, v9, "shell\\shell32\\defcm.cpp", (unsigned int)v4);
        return (unsigned int)v4;
      }
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(__int64 *, __int64, const IID *, __int64))(v7 + 64))(v6, v8, &stru_180620DF0, v2);
      if ( v4 < 0 )
      {
        v9 = 1347LL;
        goto LABEL_16;
      }
    }
    return 0LL;
  }
  return 2147500037LL;
}
