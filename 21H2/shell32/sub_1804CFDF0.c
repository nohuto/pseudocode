/*
 * XREFs of sub_1804CFDF0 @ 0x1804CFDF0
 * Callers:
 *     sub_1804D0900 @ 0x1804D0900 (sub_1804D0900.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804D0758 @ 0x1804D0758 (sub_1804D0758.c)
 *     sub_1804D078C @ 0x1804D078C (sub_1804D078C.c)
 */

BOOL __fastcall sub_1804CFDF0(__int64 a1)
{
  int v2; // ebx
  HWND v3; // rcx
  void (__fastcall *v4)(__int64, _QWORD); // rbx
  DWORD SysColor; // eax
  void (__fastcall *v6)(__int64, _QWORD); // rbx
  DWORD v7; // eax
  __int64 v9; // [rsp+20h] [rbp-E0h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-D8h] BYREF
  _DWORD pvParam[128]; // [rsp+40h] [rbp-C0h] BYREF

  v2 = -2147467259;
  if ( *(_QWORD *)(a1 + 112) )
  {
    if ( *(_DWORD *)(a1 + 68) )
    {
      v2 = sub_1804D0758(a1);
      if ( v2 >= 0 )
      {
        v3 = *(HWND *)(a1 + 48);
        if ( v3 )
        {
          Rect = 0LL;
          GetClientRect(v3, &Rect);
          v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, tagRECT *))(**(_QWORD **)(a1 + 112) + 24LL))(
                 *(_QWORD *)(a1 + 112),
                 *(_QWORD *)(a1 + 48),
                 &Rect);
          if ( v2 >= 0 )
          {
            if ( (***(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 112))(
                   *(_QWORD *)(a1 + 112),
                   &unk_180670638,
                   &v9) >= 0 )
            {
              v4 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 24LL);
              SysColor = GetSysColor(5);
              v4(v9, SysColor);
              v6 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 40LL);
              v7 = GetSysColor(8);
              v6(v9, v7);
              memset(&pvParam[1], 0, 0x1F4uLL);
              pvParam[0] = 504;
              if ( SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0) )
                (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v9 + 32LL))(v9, &pvParam[102]);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
            }
            v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 112) + 40LL))(*(_QWORD *)(a1 + 112));
          }
        }
        else
        {
          v2 = -2147467259;
        }
        sub_1804D078C(a1);
      }
    }
  }
  return PostMessageW(*(HWND *)(a1 + 24), 0x415u, *(unsigned int *)(a1 + 104), v2);
}
