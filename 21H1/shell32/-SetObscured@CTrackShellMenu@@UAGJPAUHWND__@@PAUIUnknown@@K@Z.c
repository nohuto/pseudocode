/*
 * XREFs of ?SetObscured@CTrackShellMenu@@UAGJPAUHWND__@@PAUIUnknown@@K@Z @ 0x69CD3520
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CShellMenuCallbackWrapper@@QAE@PAUHWND__@@PAUIShellMenuCallback@@@Z @ 0x69CD2BB1 (--0CShellMenuCallbackWrapper@@QAE@PAUHWND__@@PAUIShellMenuCallback@@@Z.c)
 *     ?Release@CShellMenuCallbackWrapper@@UAGKXZ @ 0x69CD3400 (-Release@CShellMenuCallbackWrapper@@UAGKXZ.c)
 */

int __stdcall CTrackShellMenu::SetObscured(CTrackShellMenu *this, HWND a2, struct IUnknown *a3, unsigned int a4)
{
  int v5; // edi
  void *v6; // edi
  HANDLE ProcessHeap; // eax
  void *v8; // eax
  CShellMenuCallbackWrapper *v9; // eax
  int *v10; // esi
  int v11; // ecx
  int (__thiscall *v12)(_DWORD, _DWORD, unsigned int *, HWND *, _DWORD); // ecx
  int (__thiscall *v13)(_DWORD, _DWORD, unsigned int, HWND, unsigned int); // ecx
  void *v14; // ecx
  size_t v15; // [esp-4h] [ebp-84h]
  _BYTE v16[12]; // [esp+10h] [ebp-70h] BYREF
  void *lpMem; // [esp+1Ch] [ebp-64h]
  unsigned int v18; // [esp+20h] [ebp-60h] BYREF
  void *v19; // [esp+24h] [ebp-5Ch] BYREF
  void *v20; // [esp+28h] [ebp-58h] BYREF
  HWND hWnd; // [esp+2Ch] [ebp-54h] BYREF
  struct IShellMenuCallback *v22; // [esp+30h] [ebp-50h] BYREF
  unsigned int v23[12]; // [esp+34h] [ebp-4Ch] BYREF
  _BYTE v24[4]; // [esp+64h] [ebp-1Ch] BYREF
  int v25; // [esp+68h] [ebp-18h] BYREF
  _DWORD v26[4]; // [esp+6Ch] [ebp-14h] BYREF
  int v27; // [esp+7Ch] [ebp-4h]

  hWnd = a2;
  if ( !*((_DWORD *)this + 5) )
    return -2147024882;
  if ( a3
    && ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, char *))a3->QueryInterface)(
         a3->QueryInterface,
         a3,
         &_GUID_ee1f7637_e138_11d1_8379_00c04fd918d0,
         (char *)this + 16) >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, _DWORD, void **, int *, _BYTE *, _DWORD *))(**((_DWORD **)this + 4) + 16))(
           *(_DWORD *)(**((_DWORD **)this + 4) + 16),
           *((_DWORD *)this + 4),
           &v20,
           &v25,
           v24,
           v26);
    if ( v5 >= 0 )
    {
      v22 = 0;
      v6 = v20;
      if ( v20 )
      {
        LODWORD(v15) = 48;
        memset(v23, 0, v15);
        if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int, GUID *, struct IShellMenuCallback **))(*(_DWORD *)v6 + 12))(
               *(_DWORD *)(*(_DWORD *)v6 + 12),
               v6,
               v23,
               7,
               &IID_IShellMenuCallback,
               &v22) == 1 )
        {
          v22 = (struct IShellMenuCallback *)v20;
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v20 + 4))(*(_DWORD *)(*(_DWORD *)v20 + 4), v20);
        }
      }
      v26[0] &= 0xDFFFFEFF;
      LODWORD(v15) = 40;
      ProcessHeap = GetProcessHeap();
      v8 = HeapAlloc(ProcessHeap, 8u, v15);
      if ( !v8 )
      {
        std::bad_alloc::bad_alloc((std::bad_alloc *)v16);
        _CxxThrowException(v14, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
      }
      lpMem = v8;
      v27 = 0;
      v9 = CShellMenuCallbackWrapper::CShellMenuCallbackWrapper((CShellMenuCallbackWrapper *)v8, hWnd, v22);
      v27 = -1;
      v10 = (int *)*((_DWORD *)this + 5);
      v26[0] |= 0x10000004u;
      v11 = *v10;
      lpMem = v9;
      v5 = (*(int (__thiscall **)(_DWORD, int *, CShellMenuCallbackWrapper *, int, int, _DWORD))(v11 + 12))(
             *(_DWORD *)(v11 + 12),
             v10,
             v9,
             v25,
             -1,
             v26[0]);
      if ( v5 >= 0 )
      {
        v12 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, HWND *, _DWORD))(**((_DWORD **)this + 4) + 32);
        v5 = v12(v12, *((_DWORD *)this + 4), &v18, &hWnd, 0);
        if ( v5 >= 0 )
        {
          v13 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, HWND, unsigned int))(**((_DWORD **)this + 5) + 28);
          v5 = v13(v13, *((_DWORD *)this + 5), v18, hWnd, a4 | 1);
        }
      }
      if ( v20 )
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
      if ( v22 )
        ((void (__thiscall *)(ULONG (__stdcall *)(IShellMenuCallback *), struct IShellMenuCallback *))v22->lpVtbl->Release)(
          v22->lpVtbl->Release,
          v22);
      if ( lpMem )
        CShellMenuCallbackWrapper::Release((CShellMenuCallbackWrapper *)lpMem);
    }
  }
  else
  {
    v5 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 5))(
           ***((_DWORD ***)this + 5),
           *((_DWORD *)this + 5),
           &_GUID_6f51c646_0efe_4370_882a_c1f61cb27c3b,
           &v19);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, void *, HWND, unsigned int))(*(_DWORD *)v19 + 52))(
             *(_DWORD *)(*(_DWORD *)v19 + 52),
             v19,
             hWnd,
             a4);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
    }
  }
  return v5;
}
