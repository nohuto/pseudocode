/*
 * XREFs of sub_18032BBD0 @ 0x18032BBD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E5574 @ 0x1801E5574 (sub_1801E5574.c)
 *     sub_1802AF584 @ 0x1802AF584 (sub_1802AF584.c)
 *     sub_18032C108 @ 0x18032C108 (sub_18032C108.c)
 *     sub_18032E4F8 @ 0x18032E4F8 (sub_18032E4F8.c)
 *     sub_180330890 @ 0x180330890 (sub_180330890.c)
 *     sub_180337228 @ 0x180337228 (sub_180337228.c)
 *     sub_18033BB58 @ 0x18033BB58 (sub_18033BB58.c)
 *     sub_18033BBE0 @ 0x18033BBE0 (sub_18033BBE0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18032BBD0(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        DPI_AWARENESS_CONTEXT dpiContext,
        __int64 a6,
        __int64 a7,
        _QWORD *a8)
{
  unsigned __int64 v9; // r13
  int v10; // ebx
  HWND v11; // rax
  HWND HWND; // rdi
  int v13; // r14d
  int v14; // esi
  DirectUI::Element *v15; // rbx
  unsigned __int16 v16; // ax
  int Descendent; // eax
  __int64 v18; // rdx
  __int64 *v19; // rcx
  __int64 v21; // [rsp+50h] [rbp-61h]
  DPI_AWARENESS_CONTEXT v25; // [rsp+98h] [rbp-19h]
  IUnknown *punk; // [rsp+A0h] [rbp-11h] BYREF

  *a8 = 0LL;
  v25 = SetThreadDpiAwarenessContext(dpiContext);
  v9 = a1 - 48;
  sub_18032E4F8(a1 - 48);
  v10 = sub_180330890(a1 - 48);
  if ( v10 >= 0 )
  {
    if ( *(_QWORD *)(v9 + 248)
      || (v11 = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)(a1 - 48)),
          v10 = sub_18033BB58(v11, v9 + 248),
          v10 >= 0) )
    {
      v10 = sub_1801E5574(a1 + 96, 0xAuLL);
      if ( v10 >= 0 )
      {
        punk = 0LL;
        HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)(a1 - 48));
        v13 = *(_DWORD *)(a1 + 172);
        *(_DWORD *)(a1 + 172) = v13 + 1;
        v14 = *(_DWORD *)(a1 + 168);
        *(_DWORD *)(a1 + 168) = v14 + 1;
        v15 = *(DirectUI::Element **)(a1 + 184);
        v16 = StrToID(L"eltTileArea");
        Descendent = (unsigned int)DirectUI::Element::FindDescendent(v15, v16);
        v10 = sub_18033BBE0(
                Descendent,
                a2,
                v14,
                v13,
                a3,
                a4,
                a6,
                (a1 + 56) & -(__int64)(a1 != 48),
                (a1 + 64) & ((unsigned __int128)-(__int128)v9 >> 64),
                (__int64)HWND,
                v21,
                (void **)&punk);
        if ( v10 >= 0 )
        {
          v10 = 0;
          v18 = *(_QWORD *)(a1 + 104);
          if ( v18 != *(_QWORD *)(a1 + 120) || (v10 = sub_1801E5574(a1 + 96, v18 + 1), v10 >= 0) )
          {
            v19 = (__int64 *)(*(_QWORD *)(a1 + 96) + 8 * (*(_QWORD *)(a1 + 104))++);
            if ( v19 )
              sub_1802AF584(v19, (__int64 *)&punk);
          }
          if ( v10 >= 0 )
          {
            sub_180337228(a1 - 48);
            v10 = sub_18032C108(*(_QWORD *)(a1 + 200));
            if ( v10 >= 0 )
            {
              v10 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD *))punk->lpVtbl->QueryInterface)(punk, a7, a8);
              if ( v10 >= 0 )
                IUnknown_SetSite(punk, (IUnknown *)(a1 & -(__int64)(a1 != 48)));
            }
          }
        }
        sub_1800056F0((__int64 *)&punk);
      }
    }
  }
  SetThreadDpiAwarenessContext(v25);
  return (unsigned int)v10;
}
