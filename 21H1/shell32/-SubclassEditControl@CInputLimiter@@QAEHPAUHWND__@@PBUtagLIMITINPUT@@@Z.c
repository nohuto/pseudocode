/*
 * XREFs of ?SubclassEditControl@CInputLimiter@@QAEHPAUHWND__@@PBUtagLIMITINPUT@@@Z @ 0x69ADE7EE
 * Callers:
 *     _SHLimitInputEditWithFlags@8 @ 0x69ADEDC0 (_SHLimitInputEditWithFlags@8.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SetWindowSubclass@16 @ 0x69951857 (_SetWindowSubclass@16.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

BOOL __thiscall CInputLimiter::SubclassEditControl(SUBCLASSPROC pfnSubclass, HWND hWnd, const struct tagLIMITINPUT *a3)
{
  int v4; // ecx
  int v5; // eax
  int v6; // ebx
  unsigned int StringW; // eax
  HANDLE v8; // eax
  HANDLE ProcessHeap; // eax
  WCHAR *v10; // eax
  int v11; // ebx
  HANDLE v12; // eax
  char *v13; // eax
  int v14; // ecx
  int v15; // eax
  int v16; // ebx
  HANDLE v17; // eax
  char *v18; // eax
  int v19; // eax
  int v20; // ebx
  HANDLE v21; // eax
  char *v22; // eax
  int v23; // eax
  HWND Parent; // eax
  int v25; // eax
  int v26; // eax
  void *v28; // ecx
  _BYTE v29[12]; // [esp-4h] [ebp-1Ch]
  void *v30; // [esp-4h] [ebp-1Ch]
  DWORD_PTR v31; // [esp+8h] [ebp-10h] BYREF

  if ( !IsWindow(hWnd) )
    return 0;
  *((_DWORD *)pfnSubclass + 11) = hWnd;
  v4 = *((_DWORD *)a3 + 1);
  *((_DWORD *)pfnSubclass + 1) = v4;
  if ( (v4 & 1) != 0 )
  {
    v5 = *((_DWORD *)a3 + 2);
    *((_DWORD *)pfnSubclass + 2) = v5;
    if ( (v5 & 0x60) == 0x60 )
      return 0;
  }
  if ( (v4 & 8) != 0 )
    *((_DWORD *)pfnSubclass + 3) = *((_DWORD *)a3 + 3);
  if ( (v4 & 2) != 0 )
  {
    if ( (*((_BYTE *)pfnSubclass + 8) & 2) != 0 )
    {
      *((_DWORD *)pfnSubclass + 4) = *((_DWORD *)a3 + 4);
    }
    else if ( *((_DWORD *)a3 + 4) == -1 )
    {
      *((_DWORD *)pfnSubclass + 4) = -1;
      *((_DWORD *)pfnSubclass + 14) |= 2u;
    }
    else
    {
      if ( (*((_DWORD *)a3 + 4) & 0xFFFF0000) == 0 )
      {
        if ( !*((_DWORD *)pfnSubclass + 3) )
          return 0;
        v6 = 64;
        for ( *(_DWORD *)v29 = 128; ; *(_DWORD *)v29 = (unsigned __int64)(unsigned int)v6 >> 31 != 0 ? -1 : 2 * v6 )
        {
          ProcessHeap = GetProcessHeap();
          v10 = (WCHAR *)HeapAlloc(ProcessHeap, 8u, *(SIZE_T *)v29);
          if ( !v10 )
            break;
          *((_DWORD *)pfnSubclass + 4) = v10;
          StringW = LoadStringW(*((HINSTANCE *)pfnSubclass + 3), *((_DWORD *)a3 + 4), v10, v6);
          if ( !StringW )
            return 0;
          if ( StringW < v6 - 1 )
            goto LABEL_24;
          if ( *((_DWORD *)pfnSubclass + 4) )
          {
            v30 = (void *)*((_DWORD *)pfnSubclass + 4);
            v8 = GetProcessHeap();
            HeapFree(v8, 0, v30);
          }
          v6 *= 2;
        }
        goto LABEL_58;
      }
      v11 = lstrlenW(*((LPCWSTR *)a3 + 4));
      *(_DWORD *)v29 = (unsigned __int64)(unsigned int)(v11 + 1) >> 31 != 0 ? -1 : 2 * (v11 + 1);
      v12 = GetProcessHeap();
      v13 = (char *)HeapAlloc(v12, 8u, *(SIZE_T *)v29);
      if ( !v13 )
        goto LABEL_58;
      *((_DWORD *)pfnSubclass + 4) = v13;
      StringCchCopyW(
        v11 + 1,
        v13,
        *((unsigned __int16 **)a3 + 4),
        *(unsigned int *)&v29[4],
        *(const unsigned __int16 **)&v29[8]);
    }
  }
LABEL_24:
  if ( (*((_BYTE *)pfnSubclass + 8) & 0x10) == 0 && (*((_BYTE *)pfnSubclass + 4) & 0x30) == 0 )
    return 0;
  v14 = *((_DWORD *)pfnSubclass + 1);
  if ( (v14 & 0x10) != 0 )
  {
    v15 = *((_DWORD *)a3 + 5);
    if ( v15 == -1 )
    {
      *((_DWORD *)pfnSubclass + 5) = -1;
      *((_DWORD *)pfnSubclass + 14) |= 0x10u;
    }
    else if ( (v15 & 0xFFFF0000) != 0 )
    {
      v16 = lstrlenW(*((LPCWSTR *)a3 + 5));
      *(_DWORD *)v29 = (unsigned __int64)(unsigned int)(v16 + 1) >> 31 != 0 ? -1 : 2 * (v16 + 1);
      v17 = GetProcessHeap();
      v18 = (char *)HeapAlloc(v17, 8u, *(SIZE_T *)v29);
      if ( !v18 )
        goto LABEL_58;
      *((_DWORD *)pfnSubclass + 5) = v18;
      StringCchCopyW(
        v16 + 1,
        v18,
        *((unsigned __int16 **)a3 + 5),
        *(unsigned int *)&v29[4],
        *(const unsigned __int16 **)&v29[8]);
      v14 = *((_DWORD *)pfnSubclass + 1);
    }
    else
    {
      if ( !*((_DWORD *)pfnSubclass + 3) )
        return 0;
      *((_DWORD *)pfnSubclass + 5) = v15;
    }
  }
  if ( (v14 & 0x20) != 0 )
  {
    v19 = *((_DWORD *)a3 + 6);
    if ( v19 == -1 )
    {
      *((_DWORD *)pfnSubclass + 6) = -1;
      *((_DWORD *)pfnSubclass + 14) |= 0x20u;
      goto LABEL_42;
    }
    if ( (v19 & 0xFFFF0000) == 0 )
    {
      if ( *((_DWORD *)pfnSubclass + 3) )
      {
        *((_DWORD *)pfnSubclass + 6) = v19;
        goto LABEL_42;
      }
      return 0;
    }
    v20 = lstrlenW(*((LPCWSTR *)a3 + 6));
    *(_DWORD *)v29 = (unsigned __int64)(unsigned int)(v20 + 1) >> 31 != 0 ? -1 : 2 * (v20 + 1);
    v21 = GetProcessHeap();
    v22 = (char *)HeapAlloc(v21, 8u, *(SIZE_T *)v29);
    if ( v22 )
    {
      *((_DWORD *)pfnSubclass + 6) = v22;
      StringCchCopyW(
        v20 + 1,
        v22,
        *((unsigned __int16 **)a3 + 6),
        *(unsigned int *)&v29[4],
        *(const unsigned __int16 **)&v29[8]);
      v14 = *((_DWORD *)pfnSubclass + 1);
      goto LABEL_42;
    }
LABEL_58:
    std::bad_alloc::bad_alloc((std::bad_alloc *)((char *)&v31 + 4));
    _CxxThrowException(v28, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
LABEL_42:
  if ( (v14 & 0x40) != 0 )
  {
    v23 = *((_DWORD *)a3 + 7);
    *((_DWORD *)pfnSubclass + 7) = v23;
    if ( v23 == -1 )
      *((_DWORD *)pfnSubclass + 14) |= 0x40u;
  }
  if ( (v14 & 0x80u) == 0 )
    Parent = GetParent(*((HWND *)pfnSubclass + 11));
  else
    Parent = (HWND)*((_DWORD *)a3 + 8);
  *((_DWORD *)pfnSubclass + 8) = Parent;
  if ( *((_DWORD *)pfnSubclass + 14) && !IsWindow(Parent) )
    return 0;
  if ( (*((_DWORD *)pfnSubclass + 1) & 0x100) != 0 )
    v25 = *((_DWORD *)a3 + 9);
  else
    v25 = 10000;
  *((_DWORD *)pfnSubclass + 9) = v25;
  if ( (*((_DWORD *)pfnSubclass + 1) & 0x200) != 0 )
    v26 = *((_DWORD *)a3 + 10);
  else
    v26 = 500;
  *((_DWORD *)pfnSubclass + 10) = v26;
  return SetWindowSubclass(0, pfnSubclass, *(UINT_PTR *)&v29[4], v31);
}
