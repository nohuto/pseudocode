/*
 * XREFs of ?_AddToolTips@CIconListControl@@AEAAJXZ @ 0x180311124
 * Callers:
 *     ?v_HasTooltip@CIconListControl@@EEAAHXZ @ 0x180314260 (-v_HasTooltip@CIconListControl@@EEAAHXZ.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x180040EFC (SHFusionCreateWindowEx.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x1800D64F8 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

__int64 __fastcall CIconListControl::_AddToolTips(HWND *this)
{
  HWND *v1; // r14
  HWND Window; // rax
  struct _DPA *v4; // rsi
  int v5; // edi
  PVOID Ptr; // rax
  HWND v7; // rcx
  int v8; // esi
  INT_PTR v9; // r15
  int v10; // ecx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  struct _DPA *v14; // rcx
  PVOID v15; // rax
  HWND v16; // rcx
  LPARAM lParam; // [rsp+68h] [rbp-19h] BYREF
  HWND v19; // [rsp+70h] [rbp-11h]
  HWND v20; // [rsp+78h] [rbp-9h]
  int v21; // [rsp+80h] [rbp-1h]
  int v22; // [rsp+84h] [rbp+3h]
  int v23; // [rsp+88h] [rbp+7h]
  int v24; // [rsp+8Ch] [rbp+Bh]
  __int64 v25; // [rsp+90h] [rbp+Fh]
  PVOID v26; // [rsp+98h] [rbp+17h]
  __int64 v27; // [rsp+A0h] [rbp+1Fh]
  __int64 v28; // [rsp+A8h] [rbp+27h]

  v1 = this + 42;
  SafeDestroyWindow(this + 42);
  Window = SHFusionCreateWindowEx(
             0x80028u,
             L"tooltips_class32",
             0LL,
             0x80000003,
             0,
             0,
             0,
             0,
             this[14],
             0LL,
             g_hinst,
             0LL);
  *v1 = Window;
  if ( Window )
  {
    v4 = (struct _DPA *)this[44];
    if ( v4 )
      v5 = *(_DWORD *)v4;
    else
      v5 = 0;
    if ( v5 == 1 )
    {
      memset_0(&lParam, 0, 0x48uLL);
      v20 = this[14];
      lParam = 0x11100000048LL;
      Ptr = g_pfn_DPA_GetPtr(v4, 0LL);
      v7 = *v1;
      v26 = Ptr;
      v19 = this[14];
      SendMessageW(v7, 0x432u, 0LL, (LPARAM)&lParam);
    }
    else
    {
      v8 = 0;
      if ( v5 > 0 )
      {
        v9 = 0LL;
        do
        {
          v10 = *((_DWORD *)this + 95);
          v11 = *((_DWORD *)this + 96);
          v25 = 0LL;
          v27 = 0LL;
          v28 = 0LL;
          v22 = 0;
          v24 = v11;
          v12 = v10 + *((_DWORD *)this + 97);
          lParam = 0x11000000048LL;
          v20 = (HWND)v9;
          v21 = v8 * v12;
          v13 = v10 + v8 * v12;
          v14 = (struct _DPA *)this[44];
          v23 = v13;
          v15 = g_pfn_DPA_GetPtr(v14, v9);
          v16 = *v1;
          v26 = v15;
          v19 = this[14];
          SendMessageW(v16, 0x432u, 0LL, (LPARAM)&lParam);
          ++v8;
          ++v9;
        }
        while ( v8 < v5 );
      }
    }
    SendMessageW(*v1, 0x401u, 1uLL, 0LL);
  }
  return 0LL;
}
