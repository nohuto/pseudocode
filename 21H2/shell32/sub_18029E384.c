/*
 * XREFs of sub_18029E384 @ 0x18029E384
 * Callers:
 *     sub_18029E838 @ 0x18029E838 (sub_18029E838.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18029E384(unsigned __int16 *Src, __int64 a2, _QWORD *a3, __int64 a4, void **ppv)
{
  int v7; // ebx
  char v8; // si
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-30h] BYREF
  IShellFolder *psf; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-18h] BYREF
  int v14; // [rsp+50h] [rbp-10h] BYREF

  *a3 = 0LL;
  psf = 0LL;
  *ppv = 0LL;
  v7 = STORAGE_SHGetDesktopFolderWorker(&psf);
  if ( v7 >= 0 )
  {
    v8 = 0;
    do
    {
      if ( !Src || !*Src )
        break;
      if ( v8 )
        goto LABEL_21;
      v7 = sub_18004BD04(Src, (__int64 *)&pidl);
      if ( v7 < 0 )
        goto LABEL_25;
      if ( SHBindToObject(psf, pidl, 0LL, &stru_180617850, ppv) >= 0 )
      {
        v7 = (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*ppv)(*ppv, &unk_1806348B8, &v12);
        if ( v7 < 0 )
          goto LABEL_13;
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 32LL))(v12, &v14) < 0 || (v8 = 1, v14 == 1) )
          v8 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        if ( !v8 )
        {
LABEL_13:
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppv + 16LL))(*ppv);
          *ppv = 0LL;
        }
      }
      Src = (unsigned __int16 *)((char *)Src + *Src);
      if ( !v8 )
      {
        if ( Src )
        {
          if ( *Src )
          {
            v7 = SHBindToObject(psf, pidl, 0LL, &stru_18061F0F8, (void **)&punk);
            if ( v7 >= 0 )
            {
              IUnknown_Set((IUnknown **)&psf, punk);
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
            }
          }
        }
      }
      CoTaskMemFree((LPVOID)pidl);
    }
    while ( v7 >= 0 );
    if ( v8 )
    {
LABEL_21:
      v7 = sub_1800358A8((char *)Src, a3);
      if ( v7 < 0 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppv + 16LL))(*ppv);
        *ppv = 0LL;
      }
      goto LABEL_25;
    }
    if ( v7 >= 0 )
      v7 = -2147467262;
LABEL_25:
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
  }
  return (unsigned int)v7;
}
