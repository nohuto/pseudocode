/*
 * XREFs of _SHSetUserPictureBytes@20 @ 0x69CB0446
 * Callers:
 *     ?NetSetUserPicture@@YGJPBG00@Z @ 0x69AD8A5E (-NetSetUserPicture@@YGJPBG00@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     ?_GetAccountProps@@YGJPBGPAPAUIPropertyStore@@@Z @ 0x69CAF305 (-_GetAccountProps@@YGJPBGPAPAUIPropertyStore@@@Z.c)
 *     _SHCreateUserPictureFromPictureBytes@24 @ 0x69CAFDDC (_SHCreateUserPictureFromPictureBytes@24.c)
 */

int __fastcall SHSetUserPictureBytes(const WCHAR *a1, WCHAR *a2, const void *a3, int a4, unsigned __int16 *a5)
{
  int AccountProps; // ebx
  PROPVARIANT ppropvar; // [esp+Ch] [ebp-20h] BYREF
  HRESULT v10; // [esp+1Ch] [ebp-10h]
  UINT cb; // [esp+20h] [ebp-Ch] BYREF
  void *v12; // [esp+24h] [ebp-8h] BYREF
  void *pv; // [esp+28h] [ebp-4h] BYREF

  AccountProps = -2147024809;
  if ( a1 )
  {
    pv = 0;
    cb = 0;
    v10 = SHCoInitialize();
    AccountProps = SHCreateUserPictureFromPictureBytes(a3, a2, (void **)0x80070057, (unsigned int)a2, a4, a5, &pv, &cb);
    if ( AccountProps >= 0 )
    {
      AccountProps = _GetAccountProps(a1, &v12);
      if ( AccountProps >= 0 )
      {
        memset(&ppropvar, 0, sizeof(ppropvar));
        if ( pv )
        {
          AccountProps = InitPropVariantFromBuffer(pv, cb, &ppropvar);
          ppropvar.vt = 65;
        }
        if ( AccountProps >= 0 )
        {
          AccountProps = (*(int (__thiscall **)(_DWORD, void *, int *, PROPVARIANT *))(*(_DWORD *)v12 + 24))(
                           *(_DWORD *)(*(_DWORD *)v12 + 24),
                           v12,
                           PKEY_SAM_UserPicture,
                           &ppropvar);
          if ( AccountProps >= 0 )
            AccountProps = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 28))(
                             *(_DWORD *)(*(_DWORD *)v12 + 28),
                             v12);
          PropVariantClear(&ppropvar);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
      }
    }
    LocalFree(pv);
    if ( !v10 )
      CoUninitialize();
  }
  return AccountProps;
}
