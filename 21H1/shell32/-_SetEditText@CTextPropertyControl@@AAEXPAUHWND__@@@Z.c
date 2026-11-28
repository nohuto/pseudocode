/*
 * XREFs of ?_SetEditText@CTextPropertyControl@@AAEXPAUHWND__@@@Z @ 0x698BF18C
 * Callers:
 *     ?v_SetValue@CTextPropertyControl@@EAEJPAUIUnknown@@@Z @ 0x698BF150 (-v_SetValue@CTextPropertyControl@@EAEJPAUIUnknown@@@Z.c)
 *     ?v_Cancel@CTextPropertyControl@@EAEXXZ @ 0x69B0F5F0 (-v_Cancel@CTextPropertyControl@@EAEXXZ.c)
 *     ?v_CreateActiveWindow@CTextPropertyControl@@EAEPAUHWND__@@PAU2@PBUtagRECT@@@Z @ 0x69B0F800 (-v_CreateActiveWindow@CTextPropertyControl@@EAEPAUHWND__@@PAU2@PBUtagRECT@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ConvertToCRLF@CTextPropertyControl@@AAEJPBGPAPAG@Z @ 0x69B0E1DE (-_ConvertToCRLF@CTextPropertyControl@@AAEJPBGPAPAG@Z.c)
 */

void __thiscall CTextPropertyControl::_SetEditText(const PROPVARIANT *this, HWND hWnd)
{
  CTextPropertyControl *v3; // ecx
  LPARAM v4; // [esp+0h] [ebp-14h]
  LPCWSTR lpString; // [esp+8h] [ebp-Ch] BYREF
  PWSTR ppszOut; // [esp+Ch] [ebp-8h] BYREF

  if ( hWnd )
  {
    if ( (this[13].vt & 0x3000) != 0 || PropVariantToStringAlloc(this + 13, &ppszOut) < 0 )
    {
      SetWindowTextW(hWnd, &pszSubIdList);
    }
    else
    {
      if ( this[14].decVal.Hi32 )
      {
        if ( CTextPropertyControl::_ConvertToCRLF(v3, ppszOut, (unsigned __int16 **)&lpString) >= 0 )
        {
          SetWindowTextW(hWnd, lpString);
          CoTaskMemFree((LPVOID)lpString);
        }
      }
      else
      {
        SetWindowTextW(hWnd, ppszOut);
      }
      CoTaskMemFree(ppszOut);
    }
    SendMessageW(hWnd, 0xB1u, 0xFFFFFFFF00000000uLL, v4);
  }
}
