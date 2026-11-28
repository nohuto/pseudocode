/*
 * XREFs of _SHLimitInputEditChars@12 @ 0x69ADEC71
 * Callers:
 *     ?_InitVolumeLabelEdit@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A31285 (-_InitVolumeLabelEdit@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 *     _SHLimitInputEdit@8 @ 0x69ADEBD0 (_SHLimitInputEdit@8.c)
 * Callees:
 *     _ShellConstructMessageStringW @ 0x698BEC27 (_ShellConstructMessageStringW.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     _SHLimitInputEditWithFlags@8 @ 0x69ADEDC0 (_SHLimitInputEditWithFlags@8.c)
 */

int __fastcall SHLimitInputEditChars(HWND a1, const WCHAR *a2, const WCHAR *a3)
{
  const WCHAR *v3; // esi
  const WCHAR *v4; // edi
  int v5; // eax
  HANDLE ProcessHeap; // eax
  void *v7; // eax
  _WORD *v8; // ebx
  int v9; // esi
  void *v10; // edi
  void *v11; // esi
  HANDLE v12; // eax
  int v13; // edi
  void *v15; // ecx
  SIZE_T v16; // [esp-4h] [ebp-50h]
  _DWORD v17[2]; // [esp+8h] [ebp-44h] BYREF
  int v18; // [esp+10h] [ebp-3Ch]
  HINSTANCE v19; // [esp+14h] [ebp-38h]
  const WCHAR *v20; // [esp+18h] [ebp-34h]
  int v21; // [esp+1Ch] [ebp-30h]
  int v22; // [esp+20h] [ebp-2Ch]
  int v23; // [esp+24h] [ebp-28h]
  int v24; // [esp+28h] [ebp-24h]
  int v25; // [esp+2Ch] [ebp-20h]
  int v26; // [esp+30h] [ebp-1Ch]
  char v27[12]; // [esp+34h] [ebp-18h] BYREF
  HWND hWnd; // [esp+40h] [ebp-Ch]
  LPVOID lpMem; // [esp+44h] [ebp-8h]
  int v30; // [esp+48h] [ebp-4h]

  hWnd = a1;
  v3 = a3;
  v4 = a2;
  v21 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v17[0] = 44;
  v17[1] = 43;
  v18 = 512;
  v19 = g_hinst;
  if ( a2 )
  {
    v20 = a2;
  }
  else
  {
    v20 = a3;
    v18 = 513;
  }
  if ( a3 )
    v4 = a3;
  v5 = lstrlenW(v4);
  LODWORD(v16) = (unsigned __int64)(unsigned int)(2 * v5 + 1) >> 31 != 0 ? -1 : 2 * (2 * v5 + 1);
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, v16);
  lpMem = v7;
  if ( !v7 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v27);
    _CxxThrowException(v15, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v30 = 0;
  v8 = v7;
  if ( lstrlenW(v4) > 0 )
  {
    v9 = v30;
    do
    {
      *v8 = v4[v9];
      v8[1] = 32;
      v8 += 2;
      ++v9;
    }
    while ( v9 < lstrlenW(v4) );
    v3 = a3;
  }
  v10 = lpMem;
  *v8 = 0;
  v11 = (void *)ShellConstructMessageStringW((int)g_hinst, 12687 - (v3 != 0), v10);
  v12 = GetProcessHeap();
  HeapFree(v12, 0, v10);
  v22 = (int)v11;
  if ( !v11 )
    v22 = 4109;
  v13 = SHLimitInputEditWithFlags(hWnd, (struct tagLIMITINPUT *)v17);
  if ( v11 )
    LocalFree(v11);
  return v13;
}
