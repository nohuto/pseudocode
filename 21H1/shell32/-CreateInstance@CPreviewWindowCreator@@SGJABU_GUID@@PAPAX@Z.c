/*
 * XREFs of ?CreateInstance@CPreviewWindowCreator@@SGJABU_GUID@@PAPAX@Z @ 0x69B91AC8
 * Callers:
 *     _CPreviewWindowCreator_CreateInstance@12 @ 0x69B92450 (_CPreviewWindowCreator_CreateInstance@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CPreviewWindowCreator@@UAGKXZ @ 0x69B91FB0 (-Release@CPreviewWindowCreator@@UAGKXZ.c)
 */

unsigned __int32 __fastcall CPreviewWindowCreator::CreateInstance(const IID *a1, void **a2)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v5; // eax
  _DWORD *v6; // edi
  HWND Window; // eax
  HWND v8; // eax
  unsigned __int32 v9; // esi
  signed int LastError; // eax
  bool v11; // sf
  void *v13; // ecx
  SIZE_T v14; // [esp-4h] [ebp-54h]
  _BYTE v15[12]; // [esp+10h] [ebp-40h] BYREF
  WNDCLASSEXW v16; // [esp+1Ch] [ebp-34h] BYREF

  LODWORD(v14) = 16;
  *a2 = 0;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, v14);
  v6 = v5;
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v15);
    _CxxThrowException(v13, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v5 = &CPreviewWindowCreator::`vftable';
  v5[2] = 0;
  v16.cbClsExtra = 0;
  v16.cbWndExtra = 0;
  memset(&v16.hIcon, 0, 16);
  v16.hIconSm = 0;
  v16.hInstance = g_hinst;
  v16.lpfnWndProc = (WNDPROC)DefWindowProcW;
  v5[1] = 1;
  v16.cbSize = 48;
  v16.style = 0x4000;
  v16.lpszClassName = L"Shell Preview Extension Temporary Parent";
  RegisterClassExW(&v16);
  Window = CreateWindowExW(4u, L"Shell Preview Extension Temporary Parent", 0, 0, 0, 0, 0, 0, 0, 0, g_hinst, 0);
  v6[3] = Window;
  if ( !Window )
    goto LABEL_5;
  v16.cbSize = 48;
  v16.cbClsExtra = 0;
  v16.cbWndExtra = 0;
  v16.hIcon = 0;
  v16.hCursor = 0;
  v16.lpszMenuName = 0;
  v16.hIconSm = 0;
  v16.hInstance = g_hinst;
  v16.lpfnWndProc = (WNDPROC)DefWindowProcW;
  v16.style = 0x4000;
  v16.lpszClassName = L"Shell Preview Extension Host Previewer";
  v16.hbrBackground = (HBRUSH)6;
  RegisterClassExW(&v16);
  v8 = CreateWindowExW(
         4u,
         L"Shell Preview Extension Host Previewer",
         0,
         0x52000000u,
         0,
         0,
         0,
         0,
         (HWND)v6[3],
         0,
         g_hinst,
         0);
  v6[2] = v8;
  if ( v8 )
  {
    v9 = QISearch(v6, &stru_6981DC18, a1, a2);
  }
  else
  {
LABEL_5:
    LastError = GetLastError();
    v9 = LastError;
    v11 = LastError < 0;
    if ( LastError > 0 )
    {
      v9 = (unsigned __int16)LastError | 0x80070000;
      v11 = 1;
    }
    if ( !v11 )
      v9 = -2147467259;
  }
  CPreviewWindowCreator::Release((CPreviewWindowCreator *)v6);
  return v9;
}
