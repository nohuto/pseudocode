/*
 * XREFs of sub_18050BA44 @ 0x18050BA44
 * Callers:
 *     sub_18050AE40 @ 0x18050AE40 (sub_18050AE40.c)
 * Callees:
 *     sub_1804F9744 @ 0x1804F9744 (sub_1804F9744.c)
 *     sub_1804FF2A8 @ 0x1804FF2A8 (sub_1804FF2A8.c)
 *     sub_1804FF630 @ 0x1804FF630 (sub_1804FF630.c)
 *     sub_1804FF7BC @ 0x1804FF7BC (sub_1804FF7BC.c)
 *     sub_18050BFE8 @ 0x18050BFE8 (sub_18050BFE8.c)
 *     sub_18050C4F4 @ 0x18050C4F4 (sub_18050C4F4.c)
 *     sub_18050CB08 @ 0x18050CB08 (sub_18050CB08.c)
 *     sub_18050CC5C @ 0x18050CC5C (sub_18050CC5C.c)
 */

__int64 __fastcall sub_18050BA44(IUnknown *punkSite, HWND wParam, __int64 a3, __int64 a4, const WCHAR *a5)
{
  __int64 v5; // rbx
  unsigned int v7; // r14d
  struct IUnknownVtbl *v10; // rcx
  struct IUnknownVtbl *v11; // rcx
  HWND Parent; // rax
  struct IUnknownVtbl *v13; // rcx
  struct IUnknownVtbl *lpVtbl; // rcx
  _DWORD v16[10]; // [rsp+30h] [rbp-28h] BYREF
  int v17; // [rsp+70h] [rbp+18h] BYREF

  v5 = 0LL;
  v7 = a3;
  switch ( (_DWORD)a3 )
  {
    case 2:
      if ( punkSite[696].lpVtbl )
        sub_18050BFE8();
      break;
    case 0x15:
      goto LABEL_22;
    case 0x1A:
      lpVtbl = punkSite[696].lpVtbl;
      if ( lpVtbl )
        sub_1804FF7BC((__int64)lpVtbl, (__int64)wParam, a5);
      goto LABEL_22;
    case 0x4E:
      v13 = punkSite[696].lpVtbl;
      if ( v13 )
        sub_1804FF630((__int64)v13, wParam, a4, (__int64)a5);
      return (int)sub_18050CC5C(punkSite, a5);
    case 0x7E:
      goto LABEL_22;
    case 0x110:
      sub_18050CB08(punkSite);
      sub_18050C4F4(punkSite);
      return 1LL;
    case 0x111:
      v10 = punkSite[696].lpVtbl;
      if ( v10 )
      {
        sub_1804FF2A8((__int64)v10, wParam, a3, a4);
        v11 = punkSite[696].lpVtbl;
        v17 = 0;
        v16[0] = 0;
        if ( (int)sub_1804F9744((__int64)v11, (IPropertyBag *)&punkSite[6], &v17, v16) >= 0 && (v17 || v16[0]) )
        {
          Parent = GetParent(wParam);
          SendMessageW(Parent, 0x468u, (WPARAM)wParam, 0LL);
        }
      }
      break;
    case 0x30F:
    case 0x311:
LABEL_22:
      v5 = 1LL;
      SHPropagateMessage(wParam, v7, a4, a5, 1);
      return v5;
    default:
      return v5;
  }
  return v5;
}
