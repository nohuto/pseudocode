/*
 * XREFs of sub_180507E50 @ 0x180507E50
 * Callers:
 *     sub_180507C00 @ 0x180507C00 (sub_180507C00.c)
 * Callees:
 *     sub_18005D4DC @ 0x18005D4DC (sub_18005D4DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805073F4 @ 0x1805073F4 (sub_1805073F4.c)
 *     sub_180507758 @ 0x180507758 (sub_180507758.c)
 *     sub_1805077D0 @ 0x1805077D0 (sub_1805077D0.c)
 */

__int64 __fastcall sub_180507E50(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  int v11; // ecx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // [rsp+20h] [rbp-38h] BYREF

  if ( a3 > 0x46 )
  {
    if ( a3 != 71 )
    {
      switch ( a3 )
      {
        case 0x81u:
          return 0LL;
        case 0x82u:
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 48LL))(*(_QWORD *)(a1 + 40));
          RemovePropW(*(HWND *)(a1 + 8), L"NonRudeHWND");
          return 0LL;
        case 0x31Eu:
          sub_180507758(a1);
          return 0LL;
      }
      goto LABEL_26;
    }
LABEL_8:
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 24LL))(*(_QWORD *)(a1 + 40));
    return 0LL;
  }
  switch ( a3 )
  {
    case 0x46u:
      if ( (*(int (__fastcall **)(_QWORD, __int64, __int64 *))(**(_QWORD **)(a1 + 40) + 32LL))(
             *(_QWORD *)(a1 + 40),
             a2,
             &v15) >= 0 )
      {
        v12 = v15;
        *(_DWORD *)(a5 + 32) &= ~4u;
        *(_DWORD *)(a5 + 32) |= 0x200u;
        *(_QWORD *)(a5 + 8) = v12;
      }
      v13 = 70LL;
      return SHDefWindowProc(a2, v13, a4, a5);
    case 6u:
      goto LABEL_8;
    case 0x10u:
      DestroyWindow(*(HWND *)(a1 + 8));
      return 0LL;
    case 0x14u:
      v11 = *(_DWORD *)(a1 + 48);
      if ( v11 )
      {
        if ( v11 != 1 )
          return 1LL;
      }
      else
      {
        *(_DWORD *)(a1 + 48) = 2;
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 24) + 24LL))(
        *(_QWORD *)(a1 + 24),
        *(_QWORD *)(a1 + 8),
        a4);
      return 1LL;
    case 0x18u:
    case 0x1Cu:
      goto LABEL_8;
  }
LABEL_26:
  if ( (int)sub_18005D4DC((UINT *)&v15) < 0 || (_DWORD)v15 != a3 )
  {
    v13 = a3;
    return SHDefWindowProc(a2, v13, a4, a5);
  }
  v14 = *(_QWORD *)(a5 + 16);
  if ( *(_DWORD *)(a5 + 8) == 21 )
    goto LABEL_35;
  if ( *(_DWORD *)(a5 + 8) != 26 )
  {
    if ( *(_DWORD *)(a5 + 8) == 1099 )
      sub_1805073F4((_QWORD *)a1, 255);
    return 0LL;
  }
  if ( v14 == 4161 || (unsigned __int64)(v14 - 20) <= 1 || v14 == 4163 )
LABEL_35:
    sub_1805077D0(a1);
  return 0LL;
}
