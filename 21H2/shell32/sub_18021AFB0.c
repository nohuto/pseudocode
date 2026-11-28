/*
 * XREFs of sub_18021AFB0 @ 0x18021AFB0
 * Callers:
 *     sub_1802111C0 @ 0x1802111C0 (sub_1802111C0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1800769C8 @ 0x1800769C8 (sub_1800769C8.c)
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020B664 @ 0x18020B664 (sub_18020B664.c)
 *     sub_1802239A4 @ 0x1802239A4 (sub_1802239A4.c)
 *     sub_1802278D0 @ 0x1802278D0 (sub_1802278D0.c)
 *     sub_18045B1B4 @ 0x18045B1B4 (sub_18045B1B4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18021AFB0(IUnknown *punkSite, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 *v8; // rsi
  struct IUnknownVtbl *lpVtbl; // rcx
  __int64 result; // rax
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // r10
  IUnknown *v12; // rcx
  struct IUnknownVtbl *v13; // rcx
  __int64 v14; // rcx
  __int64 v15[2]; // [rsp+60h] [rbp-39h] BYREF
  __int128 v16; // [rsp+70h] [rbp-29h] BYREF
  int v17; // [rsp+80h] [rbp-19h]
  IUnknown *punk; // [rsp+90h] [rbp-9h] BYREF
  __int64 v19; // [rsp+98h] [rbp-1h] BYREF
  __int64 v20; // [rsp+A0h] [rbp+7h] BYREF
  tagRECT Rect; // [rsp+A8h] [rbp+Fh] BYREF

  v8 = (__int64 *)&punkSite[127];
  lpVtbl = punkSite[127].lpVtbl;
  if ( lpVtbl )
  {
    (*((void (__fastcall **)(struct IUnknownVtbl *))lpVtbl->QueryInterface + 8))(lpVtbl);
    sub_180034C40(v8);
  }
  result = sub_1800769C8((__int64)punkSite[163].lpVtbl);
  if ( (result & 0x400000) == 0 )
  {
    result = (__int64)punkSite[90].lpVtbl;
    if ( result )
    {
      if ( *(_WORD *)result )
      {
        result = sub_1802278D0(0LL, &unk_180634958, &punk);
        if ( (int)result >= 0 )
        {
          if ( IUnknown_SetSite(punk, punkSite) >= 0 )
          {
            v15[0] = 0LL;
            sub_18020B664((LPCITEMIDLIST)punkSite[90].lpVtbl, punkSite[67].lpVtbl, a3, v15);
            GetClientRect((HWND)punkSite[80].lpVtbl, &Rect);
            QueryInterface = punk->lpVtbl[1].QueryInterface;
            v16 = *(_OWORD *)a3;
            v17 = *(_DWORD *)(a3 + 16);
            if ( ((int (__fastcall *)(IUnknown *, _QWORD, __int128 *, _QWORD, int, __int64, _QWORD, int, _DWORD, unsigned __int64, __int64))QueryInterface)(
                   punk,
                   0LL,
                   &v16,
                   0LL,
                   1,
                   a2,
                   *a4,
                   Rect.bottom - Rect.top,
                   0,
                   (unsigned __int64)&punkSite[31] & -(__int64)(punkSite != 0LL),
                   v15[0]) >= 0 )
            {
              v12 = punk;
              *v8 = (__int64)punk;
              ((void (__fastcall *)(IUnknown *))v12->lpVtbl->AddRef)(v12);
              if ( (unsigned int)sub_1800B2248((__int64)&punkSite[146], a3) )
              {
                v13 = punkSite[151].lpVtbl;
                if ( v13
                  && (*((int (__fastcall **)(struct IUnknownVtbl *, __int64 *))v13->QueryInterface + 3))(v13, &v19) >= 0
                  && (_DWORD)v19 )
                {
                  ((void (__fastcall *)(IUnknown *, _QWORD, struct IUnknownVtbl *))punk->lpVtbl[1].Release)(
                    punk,
                    0LL,
                    punkSite[151].lpVtbl);
                }
                else
                {
                  ((void (__fastcall *)(IUnknown *))punk->lpVtbl[2].Release)(punk);
                }
              }
              else
              {
                v20 = 0LL;
                if ( (*(__int64 (__fastcall **)(struct IUnknownVtbl *, void *, __int64 *))punkSite[154].lpVtbl->QueryInterface)(
                       punkSite[154].lpVtbl,
                       &unk_180650570,
                       &v20) >= 0 )
                {
                  v19 = 0LL;
                  if ( (int)sub_18045B1B4(
                              (unsigned __int64)&punkSite[43] & -(__int64)(punkSite != 0LL),
                              punkSite[79].lpVtbl,
                              &punkSite[43],
                              &v19) >= 0 )
                  {
                    *(_OWORD *)((char *)&punkSite[148].lpVtbl + 4) = *(_OWORD *)a3;
                    HIDWORD(punkSite[150].lpVtbl) = *(_DWORD *)(a3 + 16);
                    sub_1802239A4(v14, 1LL, a3);
                    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v20 + 24LL))(v20, a3, v19);
                  }
                  if ( v19 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
                }
                if ( v20 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
              }
            }
            sub_180034C18(v15);
          }
          return ((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
      }
    }
  }
  return result;
}
