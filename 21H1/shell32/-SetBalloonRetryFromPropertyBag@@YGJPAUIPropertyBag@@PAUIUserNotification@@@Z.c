/*
 * XREFs of ?SetBalloonRetryFromPropertyBag@@YGJPAUIPropertyBag@@PAUIUserNotification@@@Z @ 0x69B5CE82
 * Callers:
 *     ?CreateUserNotificationFromPropertyBag@@YGJPAUIPropertyBag@@PAPAUIUserNotification@@@Z @ 0x69B5C230 (-CreateUserNotificationFromPropertyBag@@YGJPAUIPropertyBag@@PAPAUIUserNotification@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall SetBalloonRetryFromPropertyBag(IPropertyBag *a1, int a2)
{
  HRESULT result; // eax
  DWORD value; // [esp+8h] [ebp-10h] BYREF
  DWORD v6; // [esp+Ch] [ebp-Ch] BYREF
  DWORD v7; // [esp+10h] [ebp-8h] BYREF

  result = PSPropertyBag_ReadDWORD(a1, L"ShowTime", &value);
  if ( result >= 0 )
  {
    result = PSPropertyBag_ReadDWORD(a1, L"RetryInterval", &v6);
    if ( result >= 0 )
    {
      result = PSPropertyBag_ReadDWORD(a1, L"RetryCount", &v7);
      if ( result >= 0 )
        return (*(int (__thiscall **)(_DWORD, int, DWORD, DWORD, DWORD))(*(_DWORD *)a2 + 16))(
                 *(_DWORD *)(*(_DWORD *)a2 + 16),
                 a2,
                 value,
                 v6,
                 v7);
    }
  }
  return result;
}
