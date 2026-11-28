/*
 * XREFs of sub_18055982C @ 0x18055982C
 * Callers:
 *     sub_1805583C0 @ 0x1805583C0 (sub_1805583C0.c)
 *     sub_1805586A0 @ 0x1805586A0 (sub_1805586A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180558234 @ 0x180558234 (sub_180558234.c)
 */

__int64 __fastcall sub_18055982C(__int64 *a1, __int64 *a2, const RECT *a3, unsigned int a4)
{
  int v5; // r14d
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rcx
  LONG WindowLongW; // edi
  LONG v13; // eax
  bool v14; // zf
  int v15; // edi
  LONG right; // r9d
  LONG left; // r11d
  int v18; // r8d
  int v19; // edx
  int v20; // edx
  LONG v21; // ecx
  LONG v22; // eax
  int v23; // r8d
  int v24; // r10d
  LONG bottom; // r8d
  LONG top; // ecx
  __int64 v27; // rax
  int v28; // eax
  int v29; // r14d
  int v30; // esi
  UINT v31; // edi
  char v32; // cl
  int v33; // eax
  int v35; // [rsp+40h] [rbp-39h]
  int v36; // [rsp+44h] [rbp-35h]
  tagRECT v37; // [rsp+50h] [rbp-29h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-19h] BYREF
  tagRECT rcDst; // [rsp+70h] [rbp-9h] BYREF
  _DWORD v40[2]; // [rsp+80h] [rbp+7h] BYREF
  int v41[2]; // [rsp+88h] [rbp+Fh] BYREF
  int v42; // [rsp+90h] [rbp+17h]
  int v43; // [rsp+94h] [rbp+1Bh]

  v5 = a4 & 1;
  v36 = GetSystemMetrics(40) != 0;
  v35 = GetWindowLongW((HWND)a1[6], -20) & 0x400000;
  v9 = 0x4000000;
  if ( (a4 & 0x4000000) != 0 || (v9 = 0x2000000, (a4 & 0x2000000) != 0) )
    *((_DWORD *)a1 + 51) = v9;
  if ( (a4 & 0xE0000000) != 0 )
  {
    v10 = (a4 >> 29) - 1;
    if ( (unsigned int)v10 < 4 )
      *((_DWORD *)a1 + 50) = dword_180676A38[v10];
  }
  if ( v5 )
    SetForegroundWindow((HWND)a1[6]);
  v11 = a1[9];
  a1[21] = *a2;
  Rect = 0LL;
  if ( v11 )
    (*(void (__fastcall **)(__int64, _QWORD, tagRECT *))(*(_QWORD *)v11 + 64LL))(v11, 0LL, &Rect);
  WindowLongW = GetWindowLongW((HWND)a1[6], -16);
  v13 = GetWindowLongW((HWND)a1[6], -20);
  v14 = *((_DWORD *)a1 + 64) == 0;
  v37 = Rect;
  if ( v14 )
    AdjustWindowRectEx(&Rect, WindowLongW, 0, v13);
  v40[0] = (Rect.right + v37.left - v37.right - Rect.left) / 2;
  v40[1] = (Rect.bottom + v37.top - v37.bottom - Rect.top) / 2;
  if ( !a3 )
  {
    SetRectEmpty(&rcDst);
    v24 = *((_DWORD *)a1 + 50);
    bottom = Rect.bottom;
    right = Rect.right;
    left = Rect.left;
    v15 = v35;
LABEL_37:
    top = *((_DWORD *)a1 + 43);
    v22 = *((_DWORD *)a1 + 42);
    goto LABEL_38;
  }
  CopyRect(&rcDst, a3);
  v15 = v35;
  right = Rect.right;
  left = Rect.left;
  if ( v35 == v36 || (a4 & 0x4000000) != 0 || (a1[25] & 0xFFFFFFFD) == 0 )
  {
    v22 = rcDst.right;
    v21 = rcDst.left;
  }
  else
  {
    v18 = rcDst.right - rcDst.left;
    v19 = Rect.right - Rect.left;
    if ( Rect.right - Rect.left <= rcDst.right - rcDst.left )
    {
      v23 = v18 - v19;
      v21 = v23 + rcDst.left;
      v22 = v23 + rcDst.right;
    }
    else
    {
      v20 = v19 - v18;
      v21 = rcDst.left - v20;
      v22 = rcDst.right - v20;
    }
    rcDst.right = v22;
    rcDst.left = v21;
    *(_DWORD *)a2 = v21;
  }
  v24 = *((_DWORD *)a1 + 50);
  bottom = Rect.bottom;
  if ( !v24 )
  {
    v22 = v21 - right;
    goto LABEL_35;
  }
  if ( v24 != 1 )
  {
    if ( v24 != 2 )
    {
      if ( v24 == 3 )
      {
        if ( (*((_DWORD *)a1 + 51) & 0x4000000) != 0 )
        {
          v22 -= right;
          v37.left = v22;
        }
        else
        {
          v22 = v21;
          v37.left = v21;
        }
        top = rcDst.bottom;
        goto LABEL_39;
      }
      goto LABEL_37;
    }
LABEL_35:
    top = rcDst.top;
LABEL_38:
    v37.left = v22;
    goto LABEL_39;
  }
  if ( (*((_DWORD *)a1 + 51) & 0x4000000) != 0 )
  {
    v22 -= right;
    v37.left = v22;
  }
  else
  {
    v22 = v21;
    v37.left = v21;
  }
  top = rcDst.top - Rect.bottom;
LABEL_39:
  v37.top = top;
  v37.right = right + v22 - left;
  v27 = *a1;
  v37.bottom = bottom + top - Rect.top;
  (*(void (__fastcall **)(__int64 *, tagRECT *, tagRECT *, int *, _DWORD *, int))(v27 + 128))(
    a1,
    &v37,
    &rcDst,
    v41,
    v40,
    v24);
  v28 = *((_DWORD *)a1 + 50);
  v29 = 16 * ((v5 ^ 1) + 32);
  if ( v15 == v36 )
  {
    v30 = *((_DWORD *)a1 + 50);
  }
  else if ( v28 )
  {
    v30 = 0;
    if ( v28 != 2 )
      v30 = *((_DWORD *)a1 + 50);
  }
  else
  {
    v30 = 2;
  }
  if ( !*((_DWORD *)a1 + 54) && (*((_BYTE *)a1 + 252) & 2) != 0 )
    ++v42;
  v31 = v29;
  if ( (a4 & 0x40) == 0
    && !(unsigned int)IUnknown_QueryServiceExec(a1[8], &SID_SMenuBandChild, &stru_18061A678, 19LL, 0, 0LL, 0LL) )
  {
    v31 = v29 | 4;
  }
  v32 = 4;
  if ( v43 - v41[1] <= 600 )
    v32 = a4;
  sub_180558234((HWND)a1[6], v41, v31, v30, v32 & 4);
  v33 = *((_DWORD *)a1 + 63);
  if ( a3 )
  {
    *((_DWORD *)a1 + 63) = v33 | 1;
    CopyRect((LPRECT)((char *)a1 + 236), a3);
  }
  else
  {
    *((_DWORD *)a1 + 63) = v33 & 0xFFFFFFFE;
  }
  return 0LL;
}
