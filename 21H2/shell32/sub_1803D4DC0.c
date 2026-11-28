/*
 * XREFs of sub_1803D4DC0 @ 0x1803D4DC0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDataObject @ 0x18000CB90 (SHCreateDataObject.c)
 *     sub_1800BE934 @ 0x1800BE934 (sub_1800BE934.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803D5688 @ 0x1803D5688 (sub_1803D5688.c)
 */

__int64 __fastcall sub_1803D4DC0(__int64 a1, __int64 a2, UINT a3, LPCITEMIDLIST *a4, IID *riid, __int64 a6, void **ppv)
{
  int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rax
  const CLSID *v11; // rdx
  LPVOID v12; // rcx
  ITEMIDLIST *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  int v17; // eax
  ITEMIDLIST *v19; // [rsp+40h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-30h] BYREF
  LPVOID v21; // [rsp+50h] [rbp-28h] BYREF
  void *v22; // [rsp+58h] [rbp-20h] BYREF
  int v23; // [rsp+60h] [rbp-18h] BYREF

  v8 = -2147467263;
  v9 = *(_QWORD *)&riid->Data1 - 270LL;
  if ( *(_QWORD *)&riid->Data1 == 270LL )
    v9 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
  if ( v9 )
  {
    if ( a3 != 1 )
      return (unsigned int)v8;
    v10 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IShellLinkW.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IShellLinkW.Data1 )
      v10 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IShellLinkW.Data4;
    if ( v10 )
    {
      v14 = *(_QWORD *)&riid->Data1 - 136420LL;
      if ( *(_QWORD *)&riid->Data1 == 136420LL )
        v14 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
      if ( !v14 )
        goto LABEL_32;
      v15 = *(_QWORD *)&riid->Data1 - 136436LL;
      if ( *(_QWORD *)&riid->Data1 == 136436LL )
        v15 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
      if ( !v15 )
        goto LABEL_32;
      v16 = *(_QWORD *)&riid->Data1 - 0x11D0EC17BCFCE0A0LL;
      if ( *(_QWORD *)&riid->Data1 == 0x11D0EC17BCFCE0A0LL )
        v16 = *(_QWORD *)riid->Data4 - 0x19270FC9A000108DLL;
      if ( !v16 )
      {
LABEL_32:
        v8 = sub_1803D5688(a1, *a4, &stru_18061F0F8, &v19, &v21);
        if ( v8 < 0 )
          return (unsigned int)v8;
        v8 = (*(__int64 (__fastcall **)(ITEMIDLIST *, __int64, __int64, LPVOID *, const IID *, __int64, LPVOID *))(*(_QWORD *)&v19->mkid.cb + 80LL))(
               v19,
               a2,
               1LL,
               &v21,
               &stru_18061F440,
               a6,
               &pv);
        if ( v8 >= 0 )
        {
          v8 = (**(__int64 (__fastcall ***)(LPVOID, IID *, void **))pv)(pv, riid, ppv);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
        (*(void (__fastcall **)(ITEMIDLIST *))(*(_QWORD *)&v19->mkid.cb + 16LL))(v19);
        v13 = (ITEMIDLIST *)v21;
LABEL_36:
        CoTaskMemFree(v13);
        return (unsigned int)v8;
      }
      v8 = sub_1803D5688(a1, *a4, &stru_18061F0F8, &pv, &v19);
      if ( v8 < 0 )
        return (unsigned int)v8;
      v17 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, ITEMIDLIST **, IID *, __int64, void **))(*(_QWORD *)pv + 80LL))(
              pv,
              a2,
              1LL,
              &v19,
              riid,
              a6,
              ppv);
      v12 = pv;
      v8 = v17;
    }
    else
    {
      v8 = sub_1803D5688(a1, *a4, &stru_18061F0F8, &v21, &v19);
      if ( v8 < 0 )
        return (unsigned int)v8;
      v23 = 0x20000000;
      v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, ITEMIDLIST **, int *))(*(_QWORD *)v21 + 72LL))(
             v21,
             1LL,
             &v19,
             &v23);
      if ( v8 >= 0 )
      {
        v8 = sub_1800BE934((IUnknown *)v21, v19, (LPITEMIDLIST *)&pv);
        if ( v8 >= 0 )
        {
          v11 = &CLSID_FolderShortcut;
          if ( (v23 & 0x20000000) == 0 )
            v11 = &stru_180625B80;
          v8 = SHCoCreateInstance_0(0LL, v11, 0LL, &stru_180620D80, &v22);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(void *, LPVOID))(*(_QWORD *)v22 + 40LL))(v22, pv);
            if ( v8 >= 0 )
              v8 = (**(__int64 (__fastcall ***)(void *, IID *, void **))v22)(v22, riid, ppv);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
          }
          CoTaskMemFree(pv);
        }
      }
      v12 = v21;
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
    v13 = v19;
    goto LABEL_36;
  }
  return (unsigned int)SHCreateDataObject(*(LPCITEMIDLIST *)(a1 + 64), a3, a4, 0LL, riid, ppv);
}
