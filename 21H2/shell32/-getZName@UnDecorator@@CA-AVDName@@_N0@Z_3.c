/*
 * XREFs of ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_3 @ 0x180380F6C
 * Callers:
 *     sub_180380360 @ 0x180380360 (sub_180380360.c)
 *     sub_180380940 @ 0x180380940 (sub_180380940.c)
 * Callees:
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     sub_18007A610 @ 0x18007A610 (sub_18007A610.c)
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18038012C @ 0x18038012C (sub_18038012C.c)
 *     sub_180380178 @ 0x180380178 (sub_180380178.c)
 *     sub_180381790 @ 0x180381790 (sub_180381790.c)
 *     sub_1803E8ECC @ 0x1803E8ECC (sub_1803E8ECC.c)
 *     sub_180530CF4 @ 0x180530CF4 (sub_180530CF4.c)
 */

HRESULT __fastcall UnDecorator::getZName(__int64 a1, int a2)
{
  __int64 v4; // r8
  HWND v5; // rsi
  BOOL v6; // r14d
  struct DirectUI::Element *Parent; // rax
  struct DirectUI::Element *v8; // rbx
  __int64 v9; // rax
  __int64 *v10; // rax
  __int64 *v11; // rbx
  BOOL v12; // r14d
  __int64 v13; // rcx
  int v14; // r9d
  _QWORD *v15; // rax
  WPARAM v16; // rbx
  unsigned __int16 v17; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  int v22[2]; // [rsp+40h] [rbp-19h] BYREF
  int v23[4]; // [rsp+50h] [rbp-9h] BYREF
  void *ppv[2]; // [rsp+60h] [rbp+7h] BYREF
  __int128 v25; // [rsp+70h] [rbp+17h] BYREF

  IUnknown_SetSite(*(IUnknown **)(a1 + 248), *(IUnknown **)(a1 + 216));
  if ( !*(_DWORD *)(a1 + 232) )
    a2 = sub_18008A1F8(*(IShellFolder **)(a1 + 248), *(_WORD **)(a1 + 256), v4, 0x20000000);
  v5 = 0LL;
  v6 = 1;
  Parent = DirectUI::Element::GetParent((DirectUI::Element *)a1);
  v8 = Parent;
  if ( Parent )
  {
    v9 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Parent + 280LL))(Parent);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 80LL))(v9, qword_1807056D0) )
    {
      v5 = (HWND)*((_QWORD *)v8 + 33);
      v6 = *((_QWORD *)v8 + 37) != a1;
    }
  }
  if ( a2 )
  {
    if ( !v6
      || (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, const IID *, void **))(**(_QWORD **)(a1 + 248) + 40LL))(
           *(_QWORD *)(a1 + 248),
           *(_QWORD *)(a1 + 256),
           0LL,
           &stru_18061F0F8,
           ppv) < 0 )
    {
      return IUnknown_SetSite(*(IUnknown **)(a1 + 248), 0LL);
    }
    v15 = sub_1800B8AC0(0x30uLL);
    *(_QWORD *)v22 = v15;
    v16 = (WPARAM)v15;
    if ( v15 )
    {
      *v15 = 0LL;
      v15[1] = 0LL;
    }
    else
    {
      v16 = 0LL;
    }
    if ( v16 )
    {
      v17 = StrToID(L"ActionButton");
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v17);
      v19 = a1;
      if ( Descendent )
        v19 = (__int64)Descendent;
      if ( (int)sub_180530CF4(v19, v16 + 16) >= 0 )
      {
        sub_1800593E8((_QWORD *)v16, (__int64)ppv[0]);
        v20 = *(_QWORD *)(a1 + 264);
        if ( !v20 )
          v20 = *(_QWORD *)(a1 + 216);
        sub_1800593E8((_QWORD *)(v16 + 8), v20);
        *(_DWORD *)(v16 + 32) = 0;
        *(_DWORD *)(v16 + 36) = 0;
        *(_QWORD *)(v16 + 40) = a1;
        if ( v5 )
        {
          if ( PostMessageW(v5, 0x401u, v16, 0LL) )
            goto LABEL_35;
        }
        else
        {
          sub_1803E8ECC(*(_QWORD *)v16, *(IUnknown **)(v16 + 8), (LPCRECT)(v16 + 16), 0, 0);
        }
      }
      sub_180380178((__int64 *)v16);
    }
LABEL_35:
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
    return IUnknown_SetSite(*(IUnknown **)(a1 + 248), 0LL);
  }
  v10 = (__int64 *)sub_1800B8AC0(0x18uLL);
  *(_QWORD *)v22 = v10;
  v11 = v10;
  if ( v10 )
  {
    *v10 = 0LL;
    v10[2] = 0LL;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v12 = 0;
    if ( (int)sub_180530CF4(a1, &v25) < 0 )
      goto LABEL_18;
    sub_18007A610(a1, (__int64 *)v22);
    v13 = *(_QWORD *)(a1 + 216);
    *(_OWORD *)v23 = v25;
    if ( (int)sub_180381790(v13, v22[0], (int)v23, v14, ppv) < 0 )
      goto LABEL_18;
    sub_1800593E8(v11, *(_QWORD *)(a1 + 248));
    sub_1800593E8(v11 + 2, (__int64)ppv[0]);
    if ( (int)sub_18004BD04(*(unsigned __int16 **)(a1 + 256), v11 + 1) >= 0 )
    {
      if ( v5 )
        v12 = PostMessageW(v5, 0x402u, (WPARAM)v11, 0LL);
      else
        ColorAdjustLuma(0, v11[2], *v11);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
    if ( !v12 )
LABEL_18:
      sub_18038012C(v11);
  }
  return IUnknown_SetSite(*(IUnknown **)(a1 + 248), 0LL);
}
