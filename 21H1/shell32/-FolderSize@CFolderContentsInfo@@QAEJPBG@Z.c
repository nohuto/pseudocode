/*
 * XREFs of ?FolderSize@CFolderContentsInfo@@QAEJPBG@Z @ 0x69C499AC
 * Callers:
 *     ?SizeThreadProc@CFolderContentsInfo@@QAEXXZ @ 0x69B751DF (-SizeThreadProc@CFolderContentsInfo@@QAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CFolderSizeTreeWalkerCB@@QAE@PAVCFolderContentsInfo@@@Z @ 0x69C498CC (--0CFolderSizeTreeWalkerCB@@QAE@PAVCFolderContentsInfo@@@Z.c)
 */

HRESULT __thiscall CFolderContentsInfo::FolderSize(CFolderContentsInfo *this, const unsigned __int16 *a2)
{
  HRESULT v3; // edi
  HANDLE ProcessHeap; // eax
  CFolderSizeTreeWalkerCB *v5; // eax
  CFolderSizeTreeWalkerCB *v6; // ebx
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-2Ch]
  _BYTE v10[12]; // [esp+Ch] [ebp-1Ch] BYREF
  HRESULT v11; // [esp+18h] [ebp-10h]
  const unsigned __int16 *v12; // [esp+1Ch] [ebp-Ch]
  LPVOID ppv; // [esp+20h] [ebp-8h] BYREF

  v12 = a2;
  LODWORD(v9) = 48;
  v11 = SHCoInitialize();
  v3 = -2147467259;
  ProcessHeap = GetProcessHeap();
  v5 = (CFolderSizeTreeWalkerCB *)HeapAlloc(ProcessHeap, 8u, v9);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CFolderSizeTreeWalkerCB::CFolderSizeTreeWalkerCB(v5, this);
  if ( v6 )
  {
    v3 = CoCreateInstance(&CLSID_CShellTreeWalker, 0, 1u, &_GUID_95ce8410_7027_11d1_b879_006008059382, &ppv);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, LPVOID, int, const unsigned __int16 *, _DWORD, _DWORD, CFolderSizeTreeWalkerCB *))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             8,
             v12,
             0,
             0,
             v6);
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    (*(void (__thiscall **)(_DWORD, CFolderSizeTreeWalkerCB *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  if ( !v11 )
    CoUninitialize();
  return v3;
}
