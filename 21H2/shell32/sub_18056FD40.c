/*
 * XREFs of sub_18056FD40 @ 0x18056FD40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18056F930 @ 0x18056F930 (sub_18056F930.c)
 */

HRESULT __fastcall sub_18056FD40(__int64 a1)
{
  IUnknown **v1; // r14
  HRESULT result; // eax
  HKEY v4; // rax
  volatile signed __int32 *v5; // rsi
  __int64 v6; // rax
  int right; // eax
  HWND v8; // rcx
  unsigned int v9; // eax
  IUnknown *v10; // rdi
  HWND v11; // rcx
  ULONG (__stdcall *AddRef)(IUnknown *); // rbx
  LONG WindowLongW; // eax
  IUnknown *v14; // rcx
  __int64 v15; // [rsp+30h] [rbp-30h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-20h] BYREF
  _DWORD v18[2]; // [rsp+50h] [rbp-10h] BYREF

  v1 = (IUnknown **)(a1 + 176);
  result = CoCreateInstance(&stru_180625DC0, 0LL, 1u, &stru_180636C88, (LPVOID *)(a1 + 176));
  if ( result >= 0 )
  {
    v4 = (HKEY)sub_1800B8AC0(0x18uLL);
    phkResult = v4;
    v5 = (volatile signed __int32 *)v4;
    if ( v4 )
    {
      *((_DWORD *)v4 + 4) = 1;
      *(_QWORD *)v4 = off_1805CFA78;
      *((_QWORD *)v4 + 1) = a1 - 376;
      v6 = *(_QWORD *)(a1 + 40);
      if ( v6 )
        ++*(_DWORD *)(v6 + 64);
    }
    else
    {
      v5 = 0LL;
    }
    if ( v5 )
    {
      ((void (__fastcall *)(IUnknown *, volatile signed __int32 *, __int64, __int64, int))(*v1)->lpVtbl[1].QueryInterface)(
        *v1,
        v5,
        1LL,
        0xFFFFFFFFLL,
        *(_DWORD *)(a1 + 48) & 0x40000 | 0x10000004);
      IUnknown_SetSite(*v1, *(IUnknown **)(*(_QWORD *)(a1 + 40) + 8LL));
      RegOpenKeyExW(*(HKEY *)(a1 + 128), 0LL, 0, 0x2001Fu, &phkResult);
      if ( ((int (__fastcall *)(IUnknown *, _QWORD, _QWORD, HKEY, int))(*v1)->lpVtbl[1].Release)(
             *v1,
             *(_QWORD *)(a1 - 160),
             *(_QWORD *)(a1 - 168),
             phkResult,
             1065032) >= 0 )
      {
        if ( ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))(*v1)->lpVtbl->QueryInterface)(
               *v1,
               &unk_180632870,
               &v15) >= 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 128LL))(v15, *(_QWORD *)(a1 + 24));
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        GetWindowRect(*(HWND *)(a1 - 136), &Rect);
        right = Rect.right;
        v8 = *(HWND *)(a1 - 136);
        if ( Rect.right > Rect.left + *(_DWORD *)(a1 + 96) )
          right = Rect.left + *(_DWORD *)(a1 + 96);
        Rect.right = right;
        v9 = SendMessageW(v8, 0x43Au, 0LL, 0LL);
        v10 = *v1;
        Rect.top = Rect.bottom - HIWORD(v9);
        v18[1] = Rect.top;
        v11 = *(HWND *)(a1 - 136);
        v18[0] = Rect.right;
        AddRef = v10->lpVtbl[4].AddRef;
        WindowLongW = GetWindowLongW(v11, -20);
        ((void (__fastcall *)(IUnknown *, _QWORD, _DWORD *, tagRECT *, int))AddRef)(
          v10,
          *(_QWORD *)(a1 - 136),
          v18,
          &Rect,
          ~(WindowLongW << 7) & 0x20000000 | 0x40000000);
      }
      sub_18056F930(v5);
    }
    result = IUnknown_SetSite(*v1, 0LL);
    v14 = *v1;
    *v1 = 0LL;
    if ( v14 )
      return ((__int64 (__fastcall *)(IUnknown *))v14->lpVtbl->Release)(v14);
  }
  return result;
}
