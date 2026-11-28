/*
 * XREFs of ?_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IAEHPBG@Z @ 0x69C3F64A
 * Callers:
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QAEHXZ @ 0x69B6B0CD (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QAEHXZ.c)
 *     ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QAEHPBG@Z @ 0x69C3EE35 (-ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QAEHPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@?$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@UAGKXZ @ 0x69B198E0 (-Release@-$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@U.c)
 */

BOOL __thiscall CFilePropSheetPage::_ApplyRecursiveFolderAttribsRetainElevatedHelper(
        CFilePropSheetPage *this,
        const unsigned __int16 *a2)
{
  HANDLE ProcessHeap; // eax
  volatile signed __int32 *v4; // ebx
  HRESULT v5; // edi
  void *v7; // ecx
  SIZE_T v8; // [esp-4h] [ebp-28h]
  char v9[12]; // [esp+Ch] [ebp-18h] BYREF
  const unsigned __int16 *v10; // [esp+18h] [ebp-Ch]
  LPVOID ppv; // [esp+1Ch] [ebp-8h] BYREF

  LODWORD(v8) = 12;
  v10 = a2;
  ProcessHeap = GetProcessHeap();
  v4 = (volatile signed __int32 *)HeapAlloc(ProcessHeap, 8u, v8);
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v9);
    _CxxThrowException(v7, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v4 = (volatile signed __int32)&CFolderAttribTreeWalker::`vftable';
  *((_DWORD *)v4 + 2) = this;
  *((_DWORD *)v4 + 1) = 1;
  v5 = CoCreateInstance(&CLSID_CShellTreeWalker, 0, 1u, &_GUID_95ce8410_7027_11d1_b879_006008059382, &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, LPVOID, int, const unsigned __int16 *, _DWORD, _DWORD, volatile signed __int32 *))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           8,
           v10,
           0,
           0,
           v4);
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>::Release(v4);
  return v5 >= 0;
}
