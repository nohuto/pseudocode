/*
 * XREFs of sub_18010441C @ 0x18010441C
 * Callers:
 *     sub_180103FB0 @ 0x180103FB0 (sub_180103FB0.c)
 * Callees:
 *     SHGetPropertyStoreForWindow @ 0x1800450C0 (SHGetPropertyStoreForWindow.c)
 *     sub_1800B38F4 @ 0x1800B38F4 (sub_1800B38F4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_18010441C(LPDROPTARGET pDropTarget, HWND hwnd)
{
  HRESULT result; // eax
  unsigned int v5; // ebx
  int v6; // edi
  unsigned int v7; // r14d
  _QWORD *v8; // r15
  __int64 v9; // rsi
  _WORD *v10; // rcx
  void *ppv; // [rsp+20h] [rbp-50h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-48h] BYREF
  void *Src[5]; // [rsp+40h] [rbp-30h]

  result = OleInitialize(0LL);
  v5 = 0;
  HIDWORD(pDropTarget[7].lpVtbl) = result;
  if ( result >= 0 )
  {
    RegisterDragDrop(hwnd, pDropTarget);
    Src[0] = 0LL;
    Src[1] = L"shell:::{2559a1f3-21d7-11d4-bdaf-00c04f60b9f0}";
    Src[2] = L"shell32.dll,-160";
    Src[3] = L"@explorer.exe,-722";
    Src[4] = L"Microsoft.Windows.Shell.RunDialog";
    result = SHGetPropertyStoreForWindow(hwnd, &stru_18061F1D8, &ppv);
    v6 = result;
    if ( result >= 0 )
    {
      v7 = 0;
      v8 = &off_1806FF7B8;
      v9 = 0LL;
      do
      {
        if ( v7 >= 5 )
          break;
        v10 = Src[v9];
        memset(&pvar, 0, sizeof(pvar));
        if ( v10 )
          v6 = sub_1800B38F4(v10, (__int64)&pvar);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 *(_UNKNOWN **)((char *)&off_1806FF7B8 + v9 * 8),
                 &pvar);
          PropVariantClear(&pvar);
        }
        ++v7;
        ++v9;
      }
      while ( v6 >= 0 );
      if ( v6 < 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        do
        {
          (*(void (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(ppv, *v8, &pvar);
          ++v5;
          ++v8;
        }
        while ( v5 < 5 );
      }
      return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return result;
}
