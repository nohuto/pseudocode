/*
 * XREFs of ?_GetMFURank@CExtensionListItem@@AAEJPAN@Z @ 0x103DCB05
 * Callers:
 *     ?RefreshUsageData@CExtensionListItem@@UAGJXZ @ 0x103DC260 (-RefreshUsageData@CExtensionListItem@@UAGJXZ.c)
 *     ?_EnsurePropertyStore@CExtensionListItem@@AAEJXZ @ 0x103DC781 (-_EnsurePropertyStore@CExtensionListItem@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?UAGetLoggerIDByContractID@@YGJPBGPAU_GUID@@@Z @ 0x103DC5A4 (-UAGetLoggerIDByContractID@@YGJPBGPAU_GUID@@@Z.c)
 *     ?UAQueryEntry@@YGJPBU_GUID@@PBGPAUtagUEMINFO@@@Z @ 0x103DC61C (-UAQueryEntry@@YGJPBU_GUID@@PBGPAUtagUEMINFO@@@Z.c)
 */

int __thiscall CExtensionListItem::_GetMFURank(CExtensionListItem *this, double *a2)
{
  int v3; // esi
  const unsigned __int16 *StringRawBuffer; // eax
  int v5; // eax
  PCWSTR v6; // eax
  const unsigned __int16 *v8; // [esp+0h] [ebp-54h]
  struct tagUEMINFO *v9; // [esp+4h] [ebp-50h]
  HSTRING string; // [esp+10h] [ebp-44h] BYREF
  HSTRING v11; // [esp+14h] [ebp-40h] BYREF
  _BYTE v12[16]; // [esp+18h] [ebp-3Ch] BYREF
  _BYTE v13[36]; // [esp+28h] [ebp-2Ch] BYREF

  string = 0;
  *a2 = 0.0;
  v3 = (*(int (__thiscall **)(_DWORD, _DWORD, HSTRING *))(**((_DWORD **)this + 5) + 28))(
         *(_DWORD *)(**((_DWORD **)this + 5) + 28),
         *((_DWORD *)this + 5),
         &string);
  if ( v3 >= 0 )
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
    if ( UAGetLoggerIDByContractID(StringRawBuffer, (int)v12) >= 0 )
    {
      v5 = *((_DWORD *)this + 5);
      v11 = 0;
      v3 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v5 + 36))(
             *(_DWORD *)(*(_DWORD *)v5 + 36),
             v5,
             &v11);
      if ( v3 >= 0 )
      {
        *(_DWORD *)v13 = 36;
        memset(&v13[4], 0, 0x20u);
        *(_DWORD *)&v13[4] = 16;
        v6 = WindowsGetStringRawBuffer(v11, 0);
        if ( (int)UAQueryEntry((int)v6, (int)v12, (const struct _GUID *)v13, v8, v9) >= 0 )
          *a2 = *(float *)&v13[8];
      }
      if ( v11 )
        WindowsDeleteString(v11);
    }
  }
  if ( string )
    WindowsDeleteString(string);
  return v3;
}
