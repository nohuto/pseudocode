/*
 * XREFs of sub_18004E0B0 @ 0x18004E0B0
 * Callers:
 *     sub_18004DF20 @ 0x18004DF20 (sub_18004DF20.c)
 * Callees:
 *     sub_18004E270 @ 0x18004E270 (sub_18004E270.c)
 *     sub_18004E2E0 @ 0x18004E2E0 (sub_18004E2E0.c)
 *     sub_18004EA24 @ 0x18004EA24 (sub_18004EA24.c)
 *     sub_18004F594 @ 0x18004F594 (sub_18004F594.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18055DE1C @ 0x18055DE1C (sub_18055DE1C.c)
 */

__int64 __fastcall sub_18004E0B0(__int64 a1, int a2)
{
  __int64 v4; // rdi
  __int64 v6; // rbp
  unsigned int v7; // eax
  unsigned int v8; // r14d
  HWND v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // eax
  int v15; // eax
  __int64 v16; // rax
  HWND v17; // rcx

  v4 = sub_18004E270();
  if ( ((*(_DWORD *)(a1 + 320) >> 17) & 1) == (a2 != 0) )
    return 0LL;
  if ( a2 )
  {
    v6 = a1 - 16;
    v7 = sub_18004EA24(a1 - 16, 1LL, 0LL, 0LL);
    *(_DWORD *)(a1 + 320) &= ~0x40000u;
    *(_DWORD *)(a1 + 320) |= 0x20000u;
    v8 = v7;
    sub_18004E2E0(a1 - 16);
    if ( (*(_BYTE *)(a1 + 320) & 1) != 0 )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 256) + 64LL) = v6;
      sub_18004F594(v4, a1 - 16, 1LL);
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 256) + 64LL) == *(_QWORD *)(v4 + 552) )
        *(_DWORD *)(v4 + 520) |= 0x10u;
      v9 = *(HWND *)(a1 + 240);
      if ( v9 && (*(_DWORD *)(a1 + 320) & 0x10000) != 0 )
        SetForegroundWindow(v9);
      v10 = *(_DWORD *)(a1 + 288);
      if ( (v10 & 0x20000) != 0 )
      {
        LockSetForegroundWindow(1u);
      }
      else if ( (v10 & 0x20) != 0 )
      {
        sub_18055DE1C(v4, 1LL, 1LL);
        *(_QWORD *)(v4 + 536) = v6;
      }
      if ( (*(_DWORD *)(a1 + 288) & 0x40000) != 0 )
        *(_DWORD *)(v4 + 520) |= 0x80u;
      if ( !*(_QWORD *)(*(_QWORD *)(a1 + 256) + 16LL) )
        SHCoCreateInstance_0(0LL, &stru_18061A780, 0LL, &stru_18061A790, (void **)(*(_QWORD *)(a1 + 256) + 16LL));
    }
  }
  else
  {
    v14 = *(_DWORD *)(a1 + 320) & 0xFFFDFFFF;
    *(_DWORD *)(a1 + 320) = v14;
    if ( (v14 & 1) != 0 )
    {
      v15 = *(_DWORD *)(a1 + 288);
      if ( (v15 & 0x20000) != 0 )
      {
        LockSetForegroundWindow(2u);
      }
      else if ( (v15 & 0x20) != 0 )
      {
        sub_18055DE1C(v4, 0LL, 1LL);
        *(_QWORD *)(v4 + 536) = a1 - 16;
      }
    }
    if ( (*(_DWORD *)(a1 + 320) & 0x2000001) != 0 )
    {
      v16 = *(_QWORD *)(a1 + 256);
      if ( v16 )
      {
        *(_DWORD *)(v16 + 72) &= ~2u;
        *(_DWORD *)(*(_QWORD *)(a1 + 256) + 72LL) &= ~1u;
        *(_BYTE *)(*(_QWORD *)(a1 + 256) + 8LL) = 0;
      }
    }
    v8 = sub_18004EA24(a1 - 16, 3LL, 0LL, 0LL);
  }
  v11 = *(_QWORD *)(a1 + 192);
  if ( v11 )
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 64LL))(
      v11,
      (*(_DWORD *)(a1 + 320) >> 17) & 1,
      (*(_DWORD *)(a1 + 320) >> 19) & 1);
  v12 = *(_QWORD *)(a1 + 184);
  if ( v12 )
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 64LL))(
      v12,
      (*(_DWORD *)(a1 + 320) >> 17) & 1,
      (*(_DWORD *)(a1 + 320) >> 19) & 1);
  v13 = *(_DWORD *)(a1 + 320);
  if ( (v13 & 0x1000000) != 0 )
  {
    v17 = *(HWND *)(a1 + 256);
    if ( v17 )
      v17 = (HWND)*((_QWORD *)v17 + 4);
    if ( v17 || *(_QWORD *)(a1 + 184) )
    {
      if ( !v17 )
        v17 = *(HWND *)(*(_QWORD *)(a1 + 184) + 16LL);
      PostMessageW(v17, Msg, *(int *)(a1 + 132), 65537LL);
      v13 = *(_DWORD *)(a1 + 320);
    }
    v13 &= ~0x1000000u;
  }
  *(_DWORD *)(a1 + 320) = v13 & 0xFFF7FFFF;
  return v8;
}
