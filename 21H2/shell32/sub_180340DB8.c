/*
 * XREFs of sub_180340DB8 @ 0x180340DB8
 * Callers:
 *     sub_18033F900 @ 0x18033F900 (sub_18033F900.c)
 *     sub_18033FA80 @ 0x18033FA80 (sub_18033FA80.c)
 * Callees:
 *     sub_180064F90 @ 0x180064F90 (sub_180064F90.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180340848 @ 0x180340848 (sub_180340848.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180340DB8(__int64 a1, __int64 a2, int a3)
{
  int Instance_0; // ebx
  HWND v7; // r15
  UINT v9; // [rsp+40h] [rbp-40h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-38h] BYREF
  HMENU hMenu; // [rsp+50h] [rbp-30h]
  int v12; // [rsp+58h] [rbp-28h]
  int v13; // [rsp+5Ch] [rbp-24h]
  int v14; // [rsp+60h] [rbp-20h]
  __int64 v15; // [rsp+68h] [rbp-18h]
  IUnknown *punk; // [rsp+70h] [rbp-10h] BYREF

  if ( *(_DWORD *)(a1 + 112) )
  {
    punk = 0LL;
    Instance_0 = SHCoCreateInstance_0(0LL, (const CLSID *)(a1 + 88), 0LL, &stru_180637E98, (void **)&punk);
    if ( Instance_0 >= 0 )
    {
      v12 = 0;
      v13 = 1;
      v14 = 0x7FFF;
      v15 = 0LL;
      hMenu = CreatePopupMenu();
      if ( hMenu || (Instance_0 = sub_1800B4744(), Instance_0 >= 0) )
      {
        sub_180064F90(*(IUnknown **)(a1 + 8), &phwnd);
        v7 = phwnd;
        IUnknown_SetSite(punk, *(IUnknown **)(a1 + 8));
        Instance_0 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, HWND, __int64, int))punk->lpVtbl[1].QueryInterface)(
                       punk,
                       0LL,
                       v7,
                       a2,
                       1);
        if ( Instance_0 >= 0 )
        {
          Instance_0 = sub_180340848(a1, hMenu, (__int64)v7, (__int64)punk, a2, 256LL, &v9);
          if ( Instance_0 >= 0 )
          {
            if ( a3 )
              Instance_0 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, HWND, __int64, int, _QWORD, _QWORD))punk->lpVtbl[1].QueryInterface)(
                             punk,
                             0LL,
                             v7,
                             a2,
                             2,
                             v9 - 1,
                             0LL);
          }
        }
        DestroyMenu(hMenu);
        IUnknown_SetSite(punk, 0LL);
      }
    }
    if ( punk )
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)Instance_0;
}
