/*
 * XREFs of ?SyncText@HWNDFloat@@IAEXXZ @ 0x698D1FFC
 * Callers:
 *     ?OnPropertyChanged@HWNDFloat@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x698D1BF0 (-OnPropertyChanged@HWNDFloat@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?OnHosted@HWNDFloat@@MAEXPAVElement@DirectUI@@@Z @ 0x698D1D60 (-OnHosted@HWNDFloat@@MAEXPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __usercall HWNDFloat::SyncText(HWND *this@<ecx>, int a2@<edi>)
{
  int v3; // ebx
  HANDLE ProcessHeap; // eax
  WCHAR *v5; // eax
  unsigned __int16 *v6; // edi
  const unsigned __int16 *ContentString; // ecx
  int v8; // eax
  HANDLE v9; // eax
  SIZE_T v10; // [esp-Ch] [ebp-18h]
  struct DirectUI::Value *v11; // [esp+4h] [ebp-8h] BYREF

  if ( !DirectUI::Element::IsDestroyed((DirectUI::Element *)this) && ((_BYTE)this[50] & 8) != 0 )
  {
    HIDWORD(v10) = a2;
    v3 = GetWindowTextLengthW(this[34]) + 1;
    LODWORD(v10) = 2 * v3;
    ProcessHeap = GetProcessHeap();
    v5 = (WCHAR *)HeapAlloc(ProcessHeap, 0, v10);
    v6 = v5;
    if ( v5 )
    {
      GetWindowTextW(this[34], v5, v3);
      ContentString = DirectUI::Element::GetContentString((DirectUI::Element *)this, &v11);
      if ( !ContentString )
        ContentString = &pszSubIdList;
      v8 = wcscmp(v6, ContentString);
      if ( v8 )
        v8 = v8 < 0 ? -1 : 1;
      if ( v8 )
        SetWindowTextW(this[34], ContentString);
      DirectUI::Value::Release(v11);
      v9 = GetProcessHeap();
      HeapFree(v9, 0, v6);
    }
  }
}
