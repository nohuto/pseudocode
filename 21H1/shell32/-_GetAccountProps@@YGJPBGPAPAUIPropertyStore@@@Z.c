/*
 * XREFs of ?_GetAccountProps@@YGJPBGPAPAUIPropertyStore@@@Z @ 0x69CAF305
 * Callers:
 *     ?SHIsAccountGuest@@YGHPBG@Z @ 0x69CAF20F (-SHIsAccountGuest@@YGHPBG@Z.c)
 *     _SHGetUserPictureBytes@28 @ 0x69CB00C1 (_SHGetUserPictureBytes@28.c)
 *     _SHSetUserPictureBytes@20 @ 0x69CB0446 (_SHSetUserPictureBytes@20.c)
 *     _SHUserGetPasswordHint@8 @ 0x69CB0550 (_SHUserGetPasswordHint@8.c)
 *     _SHUserSetPasswordHint@8 @ 0x69CB05D0 (_SHUserSetPasswordHint@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHParseUserName@20 @ 0x69CEBFB1 (_SHParseUserName@20.c)
 */

HRESULT __fastcall _GetAccountProps(const WCHAR *a1, _DWORD *a2)
{
  HRESULT v3; // edi
  LPVOID ppv; // [esp+8h] [ebp-40Ch] BYREF
  unsigned int v6[129]; // [esp+Ch] [ebp-408h] BYREF
  WCHAR String2[256]; // [esp+210h] [ebp-204h] BYREF

  *a2 = 0;
  v3 = SHParseUserName(a1, String2, (int)a1, (int)v6, (int)a1);
  if ( v3 >= 0 )
  {
    if ( String2[0] )
    {
      return -2147024894;
    }
    else
    {
      v3 = CoCreateInstance(&CLSID_LocalUserAccounts, 0, 1u, &_GUID_3c708557_c99d_4fa3_9231_56518418b4e4, &ppv);
      if ( v3 >= 0 )
      {
        v3 = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int *, _DWORD *))(*(_DWORD *)ppv + 36))(
               *(_DWORD *)(*(_DWORD *)ppv + 36),
               ppv,
               v6,
               a2);
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
    }
  }
  return v3;
}
