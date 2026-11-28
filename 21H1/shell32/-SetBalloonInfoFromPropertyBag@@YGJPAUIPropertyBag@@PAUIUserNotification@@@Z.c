/*
 * XREFs of ?SetBalloonInfoFromPropertyBag@@YGJPAUIPropertyBag@@PAUIUserNotification@@@Z @ 0x69B5CD6B
 * Callers:
 *     ?CreateUserNotificationFromPropertyBag@@YGJPAUIPropertyBag@@PAPAUIUserNotification@@@Z @ 0x69B5C230 (-CreateUserNotificationFromPropertyBag@@YGJPAUIPropertyBag@@PAPAUIUserNotification@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __usercall SetBalloonInfoFromPropertyBag@<eax>(int a1@<edx>, IPropertyBag *a2@<ecx>, unsigned int a3@<edi>)
{
  HRESULT Str; // esi
  unsigned __int16 *v5; // eax
  unsigned __int16 *v6; // edi
  unsigned __int16 *v7; // eax
  unsigned __int16 *v8; // edi
  unsigned int v11; // [esp-4h] [ebp-A18h]
  const unsigned __int16 *v12; // [esp+0h] [ebp-A14h]
  const unsigned __int16 *v13; // [esp+0h] [ebp-A14h]
  DWORD v15; // [esp+Ch] [ebp-A08h] BYREF
  char v16[1024]; // [esp+10h] [ebp-A04h] BYREF
  WCHAR value[512]; // [esp+410h] [ebp-604h] BYREF
  unsigned int v18[128]; // [esp+810h] [ebp-204h] BYREF

  Str = PSPropertyBag_ReadStr(a2, L"Title", value, 512);
  if ( Str >= 0 )
  {
    v5 = (unsigned __int16 *)BrandingFormatString(value);
    v6 = v5;
    if ( v5 )
    {
      StringCchCopyW(256, (char *)v18, v5, a3, v12);
      GlobalFree(v6);
      Str = PSPropertyBag_ReadStr(a2, L"Text", value, 512);
      if ( Str >= 0 )
      {
        v7 = (unsigned __int16 *)BrandingFormatString(value);
        v8 = v7;
        if ( v7 )
        {
          StringCchCopyW(512, v16, v7, v11, v13);
          GlobalFree(v8);
          v15 = 0;
          Str = PSPropertyBag_ReadDWORD(a2, L"TypeFlags", &v15);
          if ( Str >= 0 )
            return (*(int (__thiscall **)(_DWORD, int, unsigned int *, char *, DWORD))(*(_DWORD *)a1 + 12))(
                     *(_DWORD *)(*(_DWORD *)a1 + 12),
                     a1,
                     v18,
                     v16,
                     v15);
        }
      }
    }
  }
  return Str;
}
