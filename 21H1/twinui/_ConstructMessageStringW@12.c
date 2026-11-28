/*
 * XREFs of _ConstructMessageStringW@12 @ 0x103CEC71
 * Callers:
 *     _ConstructStringFromCurrentDll @ 0x103CDFA9 (_ConstructStringFromCurrentDll.c)
 *     _ShellConstructMessageStringW @ 0x103CED4A (_ShellConstructMessageStringW.c)
 * Callees:
 *     _ResourceCStrToStrW@8 @ 0x103CECBD (_ResourceCStrToStrW@8.c)
 */

int __fastcall ConstructMessageStringW(HINSTANCE a1, const WCHAR *a2, va_list *Arguments)
{
  _WORD *v3; // esi
  WCHAR Buffer[2]; // [esp+8h] [ebp-4h] BYREF

  *(_DWORD *)Buffer = 0;
  v3 = (_WORD *)ResourceCStrToStrW(a1, a2);
  if ( v3 )
  {
    if ( *v3 )
    {
      FormatMessageW(0x500u, v3, 0, 0, Buffer, 0, Arguments);
    }
    else
    {
      *(_DWORD *)Buffer = v3;
      v3 = 0;
    }
    LocalFree(v3);
  }
  return *(_DWORD *)Buffer;
}
