/*
 * XREFs of ?_CommonInit@CAutoComplete@@IAEJPAUHWND__@@PBG1@Z @ 0x698C1BB3
 * Callers:
 *     ?Init@CAutoComplete@@UAGJPAUHWND__@@PAUIUnknown@@PBG2@Z @ 0x698C1F60 (-Init@CAutoComplete@@UAGJPAUHWND__@@PAUIUnknown@@PBG2@Z.c)
 * Callees:
 *     ?_InitTabletTip@CAutoComplete@@IAEXPAUHWND__@@@Z @ 0x698C0CCE (-_InitTabletTip@CAutoComplete@@IAEXPAUHWND__@@@Z.c)
 *     ?Cleanup@CAutoComplete@@IAEXXZ @ 0x698C0D93 (-Cleanup@CAutoComplete@@IAEXXZ.c)
 *     ?_SeeWhatsEnabled@CAutoComplete@@IAEXXZ @ 0x698C1DBC (-_SeeWhatsEnabled@CAutoComplete@@IAEXXZ.c)
 *     _GetWindowSubclass@16 @ 0x698C1E9C (_GetWindowSubclass@16.c)
 *     ?_SetQuickCompleteStrings@CAutoComplete@@IAEHPBG0@Z @ 0x698C1EEA (-_SetQuickCompleteStrings@CAutoComplete@@IAEHPBG0@Z.c)
 *     _SetWindowSubclass@16 @ 0x69951857 (_SetWindowSubclass@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __userpurge CAutoComplete::_CommonInit@<eax>(
        CAutoComplete *this@<ecx>,
        int a2@<ebx>,
        HWND a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  int v6; // edi
  HANDLE ProcessHeap; // eax
  _DWORD *v8; // ecx
  unsigned int DialogBaseUnits; // eax
  int v10; // eax
  UINT v11; // eax
  HWND v12; // ecx
  HWND Parent; // ebx
  void *v15; // ecx
  HWND v16; // [esp-14h] [ebp-6Ch]
  WPARAM v17; // [esp-Ch] [ebp-64h]
  HWND v18; // [esp-8h] [ebp-60h]
  SIZE_T v19; // [esp-4h] [ebp-5Ch]
  UINT_PTR v20; // [esp-4h] [ebp-5Ch]
  LPARAM v21; // [esp-4h] [ebp-5Ch]
  UINT_PTR v22; // [esp-4h] [ebp-5Ch]
  DWORD_PTR v23; // [esp+4h] [ebp-54h] BYREF
  CAutoComplete *v24; // [esp+14h] [ebp-44h] BYREF
  WCHAR ClassName[30]; // [esp+18h] [ebp-40h] BYREF

  v6 = 0;
  if ( *((_DWORD *)this + 271) )
    return -2147467259;
  LODWORD(v19) = 24;
  ProcessHeap = GetProcessHeap();
  v8 = HeapAlloc(ProcessHeap, 8u, v19);
  if ( !v8 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)((char *)&v23 + 4));
    _CxxThrowException(v15, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  LODWORD(v20) = a2;
  *v8 = &CACJobManager::`vftable';
  v8[2] = a3;
  v8[1] = 1;
  *((_DWORD *)this + 9) = v8;
  *((_DWORD *)this + 271) = a3;
  DialogBaseUnits = GetDialogBaseUnits();
  v18 = (HWND)*((_DWORD *)this + 271);
  *((_DWORD *)this + 308) = 15 * HIWORD(DialogBaseUnits);
  *((_DWORD *)this + 289) ^= (IsWindowUnicode(v18) ^ *((_DWORD *)this + 289)) & 1;
  if ( (*((_BYTE *)this + 1156) & 1) != 0 )
  {
    v10 = SendMessageW((HWND)*((_DWORD *)this + 271), 0xD1u, 0LL, v20);
    HIDWORD(v17) = CAutoComplete::EditWordBreakProcW;
    LODWORD(v17) = 0;
    v16 = (HWND)*((_DWORD *)this + 271);
    *((_DWORD *)this + 291) = v10;
    SendMessageW(v16, 0xD0u, v17, v21);
  }
  *((_DWORD *)this + 303) = RegisterWindowMessageA("AC_SearchComplete");
  v11 = RegisterWindowMessageA("AC_ItemActivate");
  *((_DWORD *)this + 305) = v11;
  if ( *((_DWORD *)this + 303) && v11 )
  {
    CAutoComplete::_SetQuickCompleteStrings(this, a4, a5);
    _InterlockedIncrement((volatile signed __int32 *)this + 8);
    if ( GetWindowSubclass(v12, (SUBCLASSPROC)&v24, v20, (DWORD_PTR *)v23) )
      CAutoComplete::Cleanup(v24);
    SetWindowSubclass(0, (SUBCLASSPROC)this, v22, v23);
    CAutoComplete::_SeeWhatsEnabled(this);
    Parent = GetParent(*((HWND *)this + 271));
    if ( GetClassNameW(Parent, ClassName, 30)
      && (CompareStringW(0x7Fu, 1u, ClassName, -1, L"combobox", -1) == 2
       || CompareStringW(0x7Fu, 1u, ClassName, -1, L"comboboxex", -1) == 2) )
    {
      *((_DWORD *)this + 272) = Parent;
    }
  }
  else
  {
    v6 = -2147467259;
  }
  CAutoComplete::_InitTabletTip((LPVOID *)this, *((HWND *)this + 271));
  return v6;
}
