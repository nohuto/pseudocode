/*
 * XREFs of ?GetDropDownStatus@CAutoComplete@@UAGJPAKPAPAG@Z @ 0x69BA0E30
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?_GetItem@CAutoComplete@@IAEHHPAGHH@Z @ 0x69BA1EA7 (-_GetItem@CAutoComplete@@IAEHHPAGHH@Z.c)
 */

int __stdcall CAutoComplete::GetDropDownStatus(CAutoComplete *this, unsigned int *a2, unsigned __int16 **a3)
{
  HWND v3; // eax
  int v4; // eax
  unsigned __int16 *v5; // eax
  int v6; // eax
  SIZE_T v8; // [esp-4h] [ebp-105Ch]
  LPARAM v9; // [esp+0h] [ebp-1058h]
  unsigned int v10; // [esp+0h] [ebp-1058h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-1054h]
  WCHAR String[2084]; // [esp+Ch] [ebp-104Ch] BYREF

  if ( *((_DWORD *)this + 291) && IsWindowVisible(*((HWND *)this + 291)) )
  {
    if ( a2 )
      *a2 = 1;
    if ( a3 )
    {
      *a3 = 0;
      v3 = (HWND)*((_DWORD *)this + 292);
      if ( v3 )
      {
        v4 = SendMessageW(v3, 0x100Cu, 0x2FFFFFFFFuLL, v9);
        if ( v4 != -1 )
        {
          CAutoComplete::_GetItem((CAutoComplete *)((char *)this - 8), v4, String, 2084, 0);
          LODWORD(v8) = 2 * lstrlenW(String) + 2;
          v5 = (unsigned __int16 *)CoTaskMemAlloc(v8);
          *a3 = v5;
          if ( v5 )
          {
            v6 = lstrlenW(String);
            StringCchCopyW(v6 + 1, (char *)*a3, String, v10, v11);
          }
        }
      }
    }
  }
  else
  {
    if ( a2 )
      *a2 = 0;
    if ( a3 )
      *a3 = 0;
  }
  return 0;
}
