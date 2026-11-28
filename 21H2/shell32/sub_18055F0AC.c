/*
 * XREFs of sub_18055F0AC @ 0x18055F0AC
 * Callers:
 *     sub_180055270 @ 0x180055270 (sub_180055270.c)
 * Callees:
 *     sub_18004DAF0 @ 0x18004DAF0 (sub_18004DAF0.c)
 *     sub_18004E270 @ 0x18004E270 (sub_18004E270.c)
 *     sub_18004F594 @ 0x18004F594 (sub_18004F594.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18055D1C4 @ 0x18055D1C4 (sub_18055D1C4.c)
 *     sub_18055D248 @ 0x18055D248 (sub_18055D248.c)
 *     sub_18055DDE8 @ 0x18055DDE8 (sub_18055DDE8.c)
 *     sub_18055E2D8 @ 0x18055E2D8 (sub_18055E2D8.c)
 */

char __fastcall sub_18055F0AC(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rdi
  __int64 Parent; // rax
  __int64 v6; // rcx
  HWND v7; // rdi
  HWND v8; // rsi
  int v9; // ecx
  __int64 v10; // rcx
  HWND v11; // rax
  HWND v12; // r14
  int v13; // edx
  __int64 v14; // rcx
  unsigned int v15; // edx

  v4 = sub_18004E270();
  LOWORD(Parent) = *(_WORD *)(a2 + 16);
  if ( (_WORD)Parent )
  {
    if ( (_WORD)Parent == 1 || (_WORD)Parent == 2 && *(_QWORD *)(a1 + 272) )
    {
      v11 = (HWND)sub_18055D1C4(*(_QWORD *)(a1 + 272));
      v12 = v11;
      if ( v11 && !(unsigned int)sub_18055D248(v11) && (*(_DWORD *)(a1 + 336) & 0x1000) == 0 )
        SetWindowPos(v12, (HWND)0xFFFFFFFFFFFFFFFELL, 0, 0, 0, 0, 0x13u);
      sub_18004F594((__int64)v4, a1, 1);
      sub_18004DAF0(a1 + 40, (HWND)&stru_18061A678, 0x17u, 1u, 0LL, 0LL);
      Parent = v4[69];
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 272) + 64LL) == Parent )
        *((_DWORD *)v4 + 130) |= 0x10u;
      if ( (*(_BYTE *)(a1 + 336) & 2) != 0 )
        LOBYTE(Parent) = sub_18055DDE8((__int64)v4);
      v4[67] = a1;
    }
  }
  else
  {
    if ( v4[67] == a1 )
      v4[67] = 0LL;
    v6 = *(_QWORD *)(a1 + 272);
    if ( v6 )
    {
      if ( *(_QWORD *)(v6 + 64) == v4[69] )
      {
        *((_DWORD *)v4 + 130) &= ~0x10u;
        v6 = *(_QWORD *)(a1 + 272);
      }
      v7 = *(HWND *)(a2 + 24);
      Parent = sub_18055D1C4(v6);
      v8 = (HWND)Parent;
      if ( v7 != (HWND)Parent )
      {
        do
        {
          if ( !v7 )
            break;
          Parent = (__int64)GetParent(v7);
          v7 = (HWND)Parent;
        }
        while ( (HWND)Parent != v8 );
        if ( v8 != v7 )
        {
          v9 = *(_DWORD *)(a1 + 336);
          LOBYTE(Parent) = v9 & 2;
          if ( (v9 & 0x1002) == 2 )
          {
            if ( (v9 & 0x10) != 0 )
            {
              v10 = *(_QWORD *)(a1 + 312);
              if ( *(_QWORD *)(a1 + 320) )
                v10 = *(_QWORD *)(a1 + 320);
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 72LL))(v10, 1LL);
            }
            LOBYTE(Parent) = sub_18055E2D8(a1, 1u);
          }
        }
      }
    }
  }
  v13 = *(_DWORD *)(a1 + 336);
  if ( (v13 & 0x10000) == 0 )
  {
    v14 = *(_QWORD *)(a1 + 200);
    if ( v14 )
    {
      v15 = v13 & 0xFFFF7FFF;
      if ( *(_WORD *)(a2 + 16) )
        v15 = *(_DWORD *)(a1 + 336) | 0x8000;
      *(_DWORD *)(a1 + 336) = v15;
      LOBYTE(Parent) = RedrawWindow(*(HWND *)(v14 + 16), 0LL, 0LL, 5u);
    }
  }
  return Parent;
}
