/*
 * XREFs of sub_18037EB70 @ 0x18037EB70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18004B508 @ 0x18004B508 (sub_18004B508.c)
 *     sub_18005DC28 @ 0x18005DC28 (sub_18005DC28.c)
 *     sub_1800BCBA0 @ 0x1800BCBA0 (sub_1800BCBA0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     SHELL32_751 @ 0x18023FE80 (SHELL32_751.c)
 *     sub_18024007C @ 0x18024007C (sub_18024007C.c)
 *     sub_18037ED9C @ 0x18037ED9C (sub_18037ED9C.c)
 *     sub_18037EE48 @ 0x18037EE48 (sub_18037EE48.c)
 *     sub_18037F350 @ 0x18037F350 (sub_18037F350.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18037EB70(__int64 a1, __int64 a2, __int64 a3, void *a4, int *a5)
{
  int v5; // ebx
  int v8; // edi
  HMENU v9; // r15
  __int64 v10; // rdx
  int v11; // ebx
  int v12; // eax
  IUnknown *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  int v17; // [rsp+20h] [rbp-E0h]
  HWND phwnd; // [rsp+48h] [rbp-B8h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-B0h] BYREF
  IID v20; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v21[148]; // [rsp+70h] [rbp-90h] BYREF

  v5 = (int)a4;
  ppvOut = a4;
  v8 = 0;
  if ( (*(_BYTE *)(a1 + 40) & 1) == 0 )
  {
    v9 = sub_1800BCBA0(hInstance, 0xD0u);
    if ( v9 )
    {
      phwnd = 0LL;
      IUnknown_GetWindow(*(IUnknown **)(a1 + 24), &phwnd);
      v11 = sub_18024007C(v9, v10, v5, SHIDWORD(ppvOut), v17, phwnd);
      DestroyMenu(v9);
      if ( v11 != 1 )
        *a5 = 0;
    }
  }
  if ( *a5 )
  {
    v12 = sub_18037ED9C(a1 + 44, &v20);
    v13 = *(IUnknown **)(a1 + 24);
    if ( v12 )
    {
      if ( (int)SHELL32_751(&v20, 2u, *(IUnknown **)(a1 + 24), a2) >= 0 )
        v8 = 1;
    }
    else
    {
      ppvOut = 0LL;
      if ( IUnknown_QueryService(v13, &stru_180655C88, &stru_18061F440, &ppvOut) < 0 )
      {
        memset(v21, 0, sizeof(v21));
        if ( (int)sub_18005DC28((PCWSTR)(a1 + 44), (__int64)v21, v14, (LPITEMIDLIST *)&phwnd) >= 0 )
        {
          sub_18004B508((LPCITEMIDLIST)phwnd, 0LL, (__int64)&stru_18061F440, &ppvOut);
          CoTaskMemFree(phwnd);
        }
      }
      if ( ppvOut )
      {
        phwnd = 0LL;
        if ( (unsigned int)sub_18037EE48(a1, a2, &phwnd, v21) )
          sub_18037F350(v15, ppvOut, phwnd, v21);
        CoTaskMemFree(phwnd);
        v8 = 0;
      }
      sub_1800056F0((__int64 *)&ppvOut);
    }
    *a5 = v8;
  }
  sub_180034C40((__int64 *)(a1 + 568));
  return 0LL;
}
