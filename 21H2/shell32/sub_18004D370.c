/*
 * XREFs of sub_18004D370 @ 0x18004D370
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18004D488 @ 0x18004D488 (sub_18004D488.c)
 *     sub_18004F2D0 @ 0x18004F2D0 (sub_18004F2D0.c)
 *     ?ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z @ 0x1800BFC9C (-ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z.c)
 *     sub_1800C2658 @ 0x1800C2658 (sub_1800C2658.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18044F3DC @ 0x18044F3DC (sub_18044F3DC.c)
 *     sub_1804544B4 @ 0x1804544B4 (sub_1804544B4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18004D370(__int64 a1, char a2, __int64 a3)
{
  BOOL v6; // ebx
  __int64 v7; // rdx
  unsigned int v8; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v12; // rbx
  void (__fastcall *v13)(__int64, _QWORD); // rdi
  unsigned int v14; // eax
  BOOL pfRet; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-20h] BYREF

  if ( *(_DWORD *)(a1 + 824) )
  {
    memset(&propvarIn, 0, sizeof(propvarIn));
    (*(void (__fastcall **)(__int64, __int64, void *, PROPVARIANT *, __int64 *))(*(_QWORD *)a3 + 24LL))(
      a3,
      1LL,
      &unk_180626460,
      &propvarIn,
      &v16);
    PropVariantToBoolean(&propvarIn, &pfRet);
    v6 = !pfRet;
    PropVariantClear(&propvarIn);
    if ( v6 )
    {
      v7 = *(_QWORD *)(a1 + 976);
      if ( v7
        && ((unsigned int)sub_18004F2D0(a3, v7)
         || (*(int (__fastcall **)(__int64, _QWORD, BOOL *))(*(_QWORD *)a3 + 48LL))(a3, *(_QWORD *)(a1 + 976), &pfRet) >= 0
         && !pfRet) )
      {
        sub_1804544B4(a1 - 96, a3, *(_QWORD *)(a1 + 984));
        sub_180035558((__int64 *)(a1 + 976));
        CoTaskMemFree(*(LPVOID *)(a1 + 984));
        *(_QWORD *)(a1 + 984) = 0LL;
      }
      v8 = sub_18004D488(a1 - 96, a3);
      v10 = v8;
      if ( v8 != -1 )
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 816) + 408LL))(
          *(_QWORD *)(a1 + 816),
          v8,
          v8);
      if ( (a2 & 2) != 0 )
      {
        v16 = 0LL;
        if ( (int)sub_1800C2658(a1 - 96, &v16, v9, v10) >= 0 )
        {
          v12 = v16;
          v13 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 168LL);
          v14 = sub_18044F3DC(*(_QWORD *)(a1 + 800), a3);
          v13(v12, v14);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 240LL))(v16);
        }
        sub_1800056F0(&v16);
      }
    }
  }
  else
  {
    ungetwc_text_mode_nolock(a1 - 96, *(unsigned int *)(a1 + 832), 2LL);
  }
  return 0LL;
}
