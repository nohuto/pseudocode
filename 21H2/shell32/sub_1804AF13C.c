/*
 * XREFs of sub_1804AF13C @ 0x1804AF13C
 * Callers:
 *     sub_1804AF960 @ 0x1804AF960 (sub_1804AF960.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     SHGetFileInfoW_0 @ 0x18009579C (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     ExtractIconW @ 0x1801D6510 (ExtractIconW.c)
 *     PickIconDlg @ 0x1801D92F0 (PickIconDlg.c)
 *     sub_18023CE6C @ 0x18023CE6C (sub_18023CE6C.c)
 *     sub_1804AF45C @ 0x1804AF45C (sub_1804AF45C.c)
 *     sub_1804B09D4 @ 0x1804B09D4 (sub_1804B09D4.c)
 */

__int64 __fastcall sub_1804AF13C(__int64 a1)
{
  _WORD *v1; // r14
  int iIcon; // eax
  __int64 v4; // r8
  UINT v5; // r9d
  const WCHAR *ExtensionW; // r15
  const WCHAR *v7; // rdi
  __int64 v8; // rcx
  HICON IconW; // rax
  HWND v10; // rbx
  HWND Parent; // rax
  int piIconIndex; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  SHFILEINFOW psfi; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v17[264]; // [rsp+310h] [rbp+210h] BYREF

  v1 = (_WORD *)(a1 + 596);
  psfi.szDisplayName[0] = 0;
  if ( *(_WORD *)(a1 + 596) && *(int *)(a1 + 40) >= 0 )
  {
    sub_180092E30(psfi.szDisplayName, 260LL, (__int64)v1);
    iIcon = *(_DWORD *)(a1 + 40);
LABEL_19:
    piIconIndex = iIcon;
    goto LABEL_20;
  }
  (*(void (__fastcall **)(_QWORD, WCHAR *, __int64, int *))(**(_QWORD **)(a1 + 8) + 128LL))(
    *(_QWORD *)(a1 + 8),
    psfi.szDisplayName,
    260LL,
    &piIconIndex);
  if ( (***(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 8))(*(_QWORD *)(a1 + 8), &unk_1806282E8, &v15) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, HLOCAL *))(*(_QWORD *)v15 + 32LL))(v15, 2684354567LL, &hMem) >= 0 )
    {
      sub_180092E30(psfi.szDisplayName, 260LL, (__int64)hMem + 268);
      LocalFree(hMem);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  if ( psfi.szDisplayName[0] == 46 )
  {
    sub_18023CE6C(psfi.szDisplayName, v17, v4, &piIconIndex);
    sub_180092E30(psfi.szDisplayName, 260LL, (__int64)v17);
    goto LABEL_20;
  }
  if ( psfi.szDisplayName[0] )
    goto LABEL_20;
  piIconIndex = 0;
  if ( (int)sub_1804AF45C(a1, psfi.szDisplayName, v4, 0LL, 0) < 0 )
    goto LABEL_20;
  if ( !*(_DWORD *)(a1 + 32) )
  {
LABEL_18:
    SHGetFileInfoW_0((LPCWSTR)(a1 + 76), 0, &psfi, v5, 0x1000u);
    iIcon = psfi.iIcon;
    goto LABEL_19;
  }
  ExtensionW = PathFindExtensionW(psfi.szDisplayName);
  v7 = L".cmd";
  while ( lstrcmpiW(ExtensionW, v7) )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    v7 += v8 + 1;
    if ( !*v7 )
      goto LABEL_18;
  }
LABEL_20:
  if ( !PickIconDlg(*(HWND *)(a1 + 16), psfi.szDisplayName, 0x104u, &piIconIndex) )
    return 0LL;
  IconW = ExtractIconW(hInstance, psfi.szDisplayName, piIconIndex);
  sub_1804B09D4(a1, IconW);
  *(_DWORD *)(a1 + 40) = piIconIndex;
  sub_180092E30(v1, 260LL, (__int64)psfi.szDisplayName);
  v10 = *(HWND *)(a1 + 16);
  Parent = GetParent(v10);
  SendMessageW(Parent, 0x468u, (WPARAM)v10, 0LL);
  return 1LL;
}
