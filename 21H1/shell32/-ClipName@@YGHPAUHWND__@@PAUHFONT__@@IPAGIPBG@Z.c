/*
 * XREFs of ?ClipName@@YGHPAUHWND__@@PAUHFONT__@@IPAGIPBG@Z @ 0x69BD1741
 * Callers:
 *     ?_DisplayItemVertical@CTransferConfirmation@@AAEJIPAUHWND__@@PAUtagPOINT@@PAUtagSIZE@@@Z @ 0x69BD3B07 (-_DisplayItemVertical@CTransferConfirmation@@AAEJIPAUHWND__@@PAUtagPOINT@@PAUtagSIZE@@@Z.c)
 *     ?_FormatDescriptionText@CTransferConfirmation@@AAEJPAUHWND__@@@Z @ 0x69BD40BC (-_FormatDescriptionText@CTransferConfirmation@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge ClipName@<eax>(
        void *a1@<edx>,
        HWND a2@<ecx>,
        unsigned int a3@<edi>,
        HWND a4,
        char *a5,
        unsigned int a6,
        unsigned __int16 *a7,
        unsigned int a8,
        const unsigned __int16 *a9)
{
  int v9; // ebx
  HDC DC; // edi
  HGDIOBJ v12; // esi
  const unsigned __int16 *v15; // [esp+0h] [ebp-1Ch]
  tagSIZE sz; // [esp+10h] [ebp-Ch] BYREF

  v9 = 0;
  if ( a7 )
  {
    *(_WORD *)a5 = 0;
    DC = GetDC(a2);
    v12 = SelectObject(DC, a1);
    StringCchCopyW(260, a5, a7, a3, v15);
    sz.cx = 0;
    sz.cy = 0;
    v9 = 1;
    GetTextExtentPointW(DC, L"\"", 1, &sz);
    PathCompactPathW(DC, (LPWSTR)a5, (UINT)a4 - 2 * sz.cx);
    SelectObject(DC, v12);
    ReleaseDC(a2, DC);
  }
  return v9;
}
