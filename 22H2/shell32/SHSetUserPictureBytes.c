/*
 * XREFs of SHSetUserPictureBytes @ 0x18052D2BC
 * Callers:
 *     ?NetSetUserPicture@@YAJPEBG00@Z @ 0x1802D0A78 (-NetSetUserPicture@@YAJPEBG00@Z.c)
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x180078E50 (-SHCoInitialize@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x18052BB74 (-_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     SHCreateUserPictureFromPictureBytes @ 0x18052CA48 (SHCreateUserPictureFromPictureBytes.c)
 */

__int64 __fastcall SHSetUserPictureBytes(unsigned __int16 *a1, char *a2, const void *a3, unsigned int a4, char *a5)
{
  int AccountProps; // ebx
  HRESULT v10; // r12d
  int v11; // eax
  void *v12; // rdi
  void *pv; // [rsp+30h] [rbp-20h] BYREF
  PROPVARIANT ppropvar; // [rsp+38h] [rbp-18h] BYREF
  UINT cb; // [rsp+80h] [rbp+30h] BYREF

  AccountProps = -2147024809;
  if ( a1 )
  {
    v10 = SHCoInitialize();
    pv = 0LL;
    cb = 0;
    v11 = SHCreateUserPictureFromPictureBytes(a2, a3, a4, a5, &pv, &cb);
    v12 = pv;
    AccountProps = v11;
    if ( v11 >= 0 )
    {
      AccountProps = _GetAccountProps(a1, (struct IPropertyStore **)&pv);
      if ( AccountProps >= 0 )
      {
        memset(&ppropvar, 0, sizeof(ppropvar));
        if ( v12 )
        {
          AccountProps = InitPropVariantFromBuffer(v12, cb, &ppropvar);
          ppropvar.vt = 65;
        }
        if ( AccountProps >= 0 )
        {
          AccountProps = (*(__int64 (__fastcall **)(void *, __int128 *, PROPVARIANT *))(*(_QWORD *)pv + 48LL))(
                           pv,
                           &PKEY_SAM_UserPicture,
                           &ppropvar);
          if ( AccountProps >= 0 )
            AccountProps = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)pv + 56LL))(pv);
          PropVariantClear(&ppropvar);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)pv + 16LL))(pv);
      }
    }
    LocalFree(v12);
    if ( !v10 )
      CoUninitialize();
  }
  return (unsigned int)AccountProps;
}
