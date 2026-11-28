/*
 * XREFs of ?StartAsyncPathParse@CShellUrl@@UAGJPAUHWND__@@PBGKPAUICancelMethodCalls@@@Z @ 0x69B454F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CShellUrl@@QAE@XZ @ 0x698E4493 (--0CShellUrl@@QAE@XZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??_GCAsyncParseInitData@@QAEPAXI@Z @ 0x69B4425F (--_GCAsyncParseInitData@@QAEPAXI@Z.c)
 *     ?Clone@CShellUrl@@QAEJPAV1@@Z @ 0x69B44386 (-Clone@CShellUrl@@QAEJPAV1@@Z.c)
 */

unsigned int __stdcall CShellUrl::StartAsyncPathParse(
        CShellUrl *this,
        HWND a2,
        PCWSTR pszSrch,
        unsigned int a4,
        IUnknown *punk)
{
  HANDLE ProcessHeap; // eax
  CAsyncParseInitData *v6; // edi
  unsigned int v7; // esi
  HANDLE v8; // eax
  CShellUrl *v9; // eax
  CShellUrl *v10; // eax
  unsigned int v11; // ecx
  PWSTR v12; // eax
  signed int LastError; // eax
  bool v14; // sf
  void *v16; // ecx
  SIZE_T v17; // [esp-4h] [ebp-1Ch]
  SIZE_T v18; // [esp-4h] [ebp-1Ch]
  _BYTE v19[16]; // [esp+8h] [ebp-10h] BYREF

  LODWORD(v17) = 16;
  ProcessHeap = GetProcessHeap();
  v6 = (CAsyncParseInitData *)HeapAlloc(ProcessHeap, 8u, v17);
  if ( !v6
    || (LODWORD(v18) = 68, v7 = -2147024882, v8 = GetProcessHeap(), (v9 = (CShellUrl *)HeapAlloc(v8, 8u, v18)) == 0) )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v19);
    _CxxThrowException(v16, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v10 = CShellUrl::CShellUrl(v9);
  *((_DWORD *)v6 + 2) = v10;
  if ( !v10 )
    goto LABEL_10;
  if ( CShellUrl::Clone(v10, this) < 0 )
    goto LABEL_10;
  IUnknown_Set((IUnknown **)(*((_DWORD *)v6 + 2) + 64), punk);
  *((_DWORD *)v6 + 3) = a4;
  *(_DWORD *)v6 = a2;
  v12 = StrDupW(pszSrch);
  *((_DWORD *)v6 + 1) = v12;
  if ( !v12 )
    goto LABEL_10;
  v7 = 0;
  if ( !SHQueueUserWorkItem(CShellUrl::_StartAsyncParse, v6, 0, 0, 0, 0, 24) )
  {
    LastError = GetLastError();
    v7 = LastError;
    v14 = LastError < 0;
    if ( LastError > 0 )
    {
      v7 = (unsigned __int16)LastError | 0x80070000;
      v14 = 1;
    }
    if ( v14 )
LABEL_10:
      CAsyncParseInitData::`scalar deleting destructor'(v6, v11);
  }
  return v7;
}
