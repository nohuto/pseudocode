/*
 * XREFs of sub_18055A610 @ 0x18055A610
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004E270 @ 0x18004E270 (sub_18004E270.c)
 *     sub_18004F594 @ 0x18004F594 (sub_18004F594.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     _Tss_create @ 0x18055A420 (_Tss_create.c)
 *     sub_18055AE84 @ 0x18055AE84 (sub_18055AE84.c)
 *     sub_18055AF8C @ 0x18055AF8C (sub_18055AF8C.c)
 */

__int64 __fastcall sub_18055A610(_QWORD *a1, HWND a2, __int64 a3, __int64 a4, unsigned int a5)
{
  __int64 (__fastcall ***v7)(_QWORD, void *, __int64 *); // rcx
  __int64 result; // rax
  HWND Ancestor; // rax
  __int64 v12; // rcx
  HWND v13; // rdi
  HWND v14; // rax
  __int64 v15; // rcx
  int Instance; // ebx
  IUnknown *v17; // rdx
  _DWORD *v18; // rdi
  __int64 v19; // r14
  int v20; // eax
  int v21; // eax
  __int64 v22; // rcx
  HWND hWnd; // [rsp+30h] [rbp-41h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-39h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-31h] BYREF
  __int64 v26; // [rsp+48h] [rbp-29h] BYREF
  __int64 v27; // [rsp+50h] [rbp-21h] BYREF
  MSG Msg; // [rsp+58h] [rbp-19h] BYREF

  v7 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))a1[5];
  if ( !v7 )
    return 2147942487LL;
  result = (**v7)(v7, &unk_180632890, &v26);
  if ( (int)result >= 0 )
  {
    Ancestor = GetAncestor(a2, 2u);
    v12 = a1[5];
    v13 = Ancestor;
    hWnd = 0LL;
    if ( !v12
      || ((*(void (__fastcall **)(__int64, _QWORD, HWND *, _QWORD))(*(_QWORD *)v12 + 64LL))(v12, 0LL, &hWnd, 0LL), !hWnd) )
    {
      v14 = (HWND)sub_18055AF8C(a2);
      v15 = a1[5];
      hWnd = v14;
      if ( v15 )
        (*(void (__fastcall **)(__int64, _QWORD, HWND, _QWORD))(*(_QWORD *)v15 + 56LL))(v15, 0LL, v14, 0LL);
    }
    SetForegroundWindow(v13);
    Instance = CoCreateInstance(&stru_180637C30, 0LL, 1u, &stru_1806328A0, (LPVOID *)&punk);
    if ( Instance >= 0 )
    {
      Instance = CoCreateInstance(&stru_180636DA8, 0LL, 1u, &stru_180636C98, &ppv);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(IUnknown *, LPVOID))punk->lpVtbl[1].Release)(punk, ppv);
        if ( Instance >= 0 )
        {
          Instance = (**(__int64 (__fastcall ***)(_QWORD, IID *, __int64 *))a1[5])(a1[5], &stru_1806344D0, &v27);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, v27);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
          }
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      v17 = (IUnknown *)a1[7];
      if ( v17 )
        IUnknown_SetSite(punk, v17);
      if ( Instance >= 0 )
      {
        v18 = sub_18004E270();
        v19 = *((_QWORD *)sub_18004E270() + 69);
        Instance = Tss_create(hWnd, v26);
        if ( Instance >= 0 )
        {
          v20 = v18[130];
          if ( (v20 & 0x20) != 0 )
          {
            v18[130] = v20 & 0xFFFFFFDF;
            sub_18004F594((__int64)v18, 0LL, 1);
          }
          ((void (__fastcall *)(IUnknown *, __int64, __int64, _QWORD))punk->lpVtbl[2].Release)(punk, a3, a4, a5);
          v18[130] |= 0x20u;
          while ( GetMessageW(&Msg, 0LL, 0, 0) )
          {
            v21 = (*(__int64 (__fastcall **)(__int64, MSG *))(*(_QWORD *)v26 + 24LL))(v26, &Msg);
            if ( v21 == -2147467259 )
            {
              PostMessageW(Msg.hwnd, Msg.message, Msg.wParam, Msg.lParam);
              break;
            }
            if ( v21 )
            {
              TranslateMessage(&Msg);
              DispatchMessageW(&Msg);
            }
          }
          Instance = 0;
          sub_18055AE84(hWnd);
          v18[130] &= ~0x20u;
          sub_18004F594((__int64)v18, v19, 1);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
      v22 = a1[4];
      if ( v22 )
        IUnknown_Exec(v22, &stru_18061A678, 0x10000000LL, 0LL, 0LL, 0LL);
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    return (unsigned int)Instance;
  }
  return result;
}
