/*
 * XREFs of sub_180536200 @ 0x180536200
 * Callers:
 *     sub_1805363C0 @ 0x1805363C0 (sub_1805363C0.c)
 *     sub_180536830 @ 0x180536830 (sub_180536830.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180536200(_DWORD *a1, HMENU a2, UINT a3, unsigned int a4, unsigned int a5, int a6)
{
  unsigned int v6; // ebx
  UINT v7; // r15d
  __int64 v10; // rsi
  int v11; // r14d
  int v12; // eax
  int v13; // ecx
  unsigned int v14; // eax
  int v15; // ebp
  int MenuItemCount; // r12d
  WCHAR String[64]; // [rsp+50h] [rbp-D8h] BYREF

  v6 = a4;
  v7 = a3;
  a1[15] = a4;
  if ( InsertMenuW(a2, a3, 0x400u, 0LL, L"{44075D61-2050-4DF4-BC5D-CBA88A84E75B}") )
  {
    v10 = 0LL;
    v11 = 1;
    if ( !a1[14] )
      goto LABEL_16;
    do
    {
      if ( v6 >= a5 )
        break;
      v12 = (*(__int64 (__fastcall **)(_DWORD *, _QWORD, HMENU, _QWORD, unsigned int, unsigned int, int))(*(_QWORD *)a1 + 64LL))(
              a1,
              (unsigned int)v10,
              a2,
              v7,
              v6,
              a5,
              a6);
      if ( v12 < 0 )
      {
        if ( (_DWORD)v10 )
        {
          a1[v10 + 16] = a1[(unsigned int)(v10 - 1) + 16];
        }
        else
        {
          a1[v10 + 16] = 0;
          ++v6;
        }
      }
      else
      {
        v11 = 0;
        v13 = (__int16)v12 + 1;
        v14 = v6 + (__int16)v12 - a1[15];
        v6 += v13;
        a1[v10 + 16] = v14;
        v15 = 0;
        MenuItemCount = GetMenuItemCount(a2);
        if ( MenuItemCount > 0 )
        {
          while ( !GetMenuStringW(a2, (v7 + v15) % MenuItemCount, String, 60, 0x400u)
               || lstrcmpW(String, L"{44075D61-2050-4DF4-BC5D-CBA88A84E75B}") )
          {
            if ( ++v15 >= MenuItemCount )
              goto LABEL_14;
          }
          v7 = (v7 + v15) % MenuItemCount;
          v11 = 1;
        }
      }
LABEL_14:
      v10 = (unsigned int)(v10 + 1);
    }
    while ( (unsigned int)v10 < a1[14] );
    if ( v11 )
LABEL_16:
      DeleteMenu(a2, v7, 0x400u);
  }
  return v6 - a1[15];
}
